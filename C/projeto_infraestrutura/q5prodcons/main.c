#include <stdlib.h>
#include <stdio.h>
#include <pthread.h>
#include <semaphore.h>

#define TAM 10

typedef struct elem
{
    int value;
    struct elem *prox;
} Elem;

typedef struct blockingQueue
{
    //“sizeBuffer” armazena o tamanho máximo que a fila pode ter
    //“statusBuffer” armazena o tamanho atual (nº de elementos) da fila
    unsigned sizeBuffer, statusBuffer;
    Elem *head, *last;
} BlockingQueue;

// Variáveis globais
sem_t mutex, empty, full;
BlockingQueue *queue = NULL;
int values[TAM] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
int i = 0;

// Declarando as funções...
BlockingQueue *newBlockingQueue(unsigned inSizeBuffer);
void *putBlockingQueue(void *args);
void *takeBlockingQueue(void *args);

int main(void)
{
    pthread_t prod_h, cons_h;

    queue = newBlockingQueue(4);

    sem_init(&mutex, 0, 1);
    sem_init(&empty, 0, queue->sizeBuffer);
    sem_init(&full, 0, 0);

    pthread_create(&prod_h, NULL, putBlockingQueue, queue);
    pthread_create(&cons_h, NULL, takeBlockingQueue, queue);

    pthread_join(prod_h, NULL);
    pthread_join(cons_h, NULL);

    return 0;
}

/*Função para criar a fila. Se conseguirmos alocar espaço para ela, a fila terá o tamanho desejado,
com tamanho atual 0, sem head, nem last (pois está vazia).*/
BlockingQueue *newBlockingQueue(unsigned int inSizeBuffer)
{
    printf("Criando fila.\n");
    BlockingQueue *filaTemp = (BlockingQueue *)malloc(sizeof(BlockingQueue));

    if (filaTemp != NULL)
    {
        queue = filaTemp;
        queue->sizeBuffer = inSizeBuffer;
        queue->statusBuffer = 0;
        queue->head = NULL;
        queue->last = NULL;
    }

    else
        exit(1);

    return queue;
}

/*Função para adicionar elementos na fila. Se o tamanho atual for igual ao tamanho da fila,
uma mensagem de fila cheia é printada. Quando o semáforo for decrementar (linhas 91 e 92), não
conseguirá, pois o valor é 0. Então, a thread é colocada para dormir até que o semáforo seja
incrementado. Uma vez que for incrementado, insere-se o elemento na fila.*/
void *putBlockingQueue(void *args)
{
    BlockingQueue *Q = (BlockingQueue *)args;
    int prod = 0;

    while (prod < TAM)
    {
        if (Q->statusBuffer == Q->sizeBuffer)
        {
            printf("Fila cheia.\n");
            // Põe pra dormir
        }

        sem_wait(&empty);
        sem_wait(&mutex);

        printf("Inserindo elemento na fila.\n");
        Elem *novoElemento = (Elem *)malloc(sizeof(Elem));
        novoElemento->value = values[i++];
        novoElemento->prox = NULL;

        if (Q->head == NULL)
        {
            Q->head = novoElemento;
            Q->last = novoElemento;
        }

        else
        {
            Q->last->prox = novoElemento;
            Q->last = novoElemento;
        }

        (Q->statusBuffer)++;
        prod++;

        sem_post(&mutex);
        sem_post(&full);
    }

    pthread_exit(0);
}

/*Função para retirar elementos na fila. Se o tamanho atual for igual a 0, uma mensagem de
fila vazia é printada. Quando o semáforo for decrementar (linhas 138 e 139), não
conseguirá, pois o valor é 0. Então, a thread é colocada para dormir até que o semáforo seja
incrementado. Uma vez que for incrementado, retira-se o elemento na fila.*/
void *takeBlockingQueue(void *args)
{
    BlockingQueue *Q = (BlockingQueue *)args;
    int cons = 0;

    while (cons < TAM)
    {
        if (Q->head == NULL || Q->statusBuffer == 0)
        {
            printf("Fila vazia.\n");
            // Põe pra dormir
        }

        sem_wait(&full);
        sem_wait(&mutex);

        printf("Retirando elemento da fila.\n");
        Elem *temp_node = Q->head;
        Q->head = Q->head->prox;
        free(temp_node);

        (Q->statusBuffer)--;
        cons++;

        sem_post(&mutex);
        sem_post(&empty);
    }

    pthread_exit(0);
}