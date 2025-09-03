//COS 126 PRINCETON

1. What is wrong with the following C declarations?
 
        A.   struct point ( double x, y )
//pra se declarar uma struct, é preciso utilizar {}, além de ; no final. também é necessário ; no final da declaração de cada tipo de variável
        B.   struct point { double x, double y };
//falta ; depois do double y
        C.   struct point { double x; double y }
//falta ; depois do double y e depois da struct em si
        D.   struct point { double x; double y; };
//tudo certo
        E.   struct point { double x; double y; }
//falta ; depois da struct


 2. What is wrong with the following C declarations?
 
        A.   typedef struct { double x; double y } Point;
//falta ; depois do double y
        B.   typedef { double x; double y; } Point;
//falta identificar o tipo que está sendo definido
        C.   typedef struct { double x; double y; };
//falta informar o nome da estrutura
        D.   typedef struct { double x; double y; } Point;
//tudo certo


 3. What is the difference among the following three programs?

    (a)   #include <stdio.h>
          struct point { double x; double y; };
          int main(void) {
             struct point test;
             test.x = .25; test.y = .75;
             printf("[%f %f]\n", test.x, test.y);
             return 0;
          }

    (b)   #include <stdio.h>
          typedef struct { double x; double y; } Point;
          int main(void) {
             Point test;
             test.x = .25; test.y = .75;
             printf("[%f %f]\n", test.x, test.y);
             return 0;
          }

    (c)   #include <stdio.h>
          typedef struct { double x; double y; } Point;
          int main(void) {
             Point test = {.25, .75};
             printf("[%f %f]\n", test.x, test.y);
             return 0;
          }
//os três programas executam a mesma tarefa, mas usando formas diferents... no (a), o 'struct point' introduz um novo tipo chamado point, que pode ser usado no resto do programa como se fosse um 'int', 'char' etc. O (b) e (c) utilizaram um 'typedef struct', que introduz um novo tipo >sem nome< e cria um "sinônimo" pra ele, tornando mais limpa a tarefa de declarar novas variáveis desse tipo (ou seja, enquanto em (a) seria necessário utilizar 'struct point nome_da_variavel', em (b) e (c) é só escrever 'Point nome_da_variavel'). A diferença entre (b) e (c) está na forma de atribuir valores a x e y do 'Point test'; ambas funcionam, mas a última é feita de forma mais direta e limpa.