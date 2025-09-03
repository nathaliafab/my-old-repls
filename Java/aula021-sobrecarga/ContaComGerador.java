public class ContaComGerador {
    private int numero;
    private double saldo;
    private static int proximo = 0; //todas as instâncias compartilham (como se fosse uma variável global em C)

    public ContaComGerador() {
        this.numero = ContaComGerador.getProximo();
        this.saldo = 0.0;
    }

    private static int getProximo() {
        proximo = proximo + 1;
        return proximo;
    }
}

/* O método main é estático: é por onde inicia a execução
// métodos estáticos só acessam variáveis e outros métodos estáticos
// atributos e métodos de instância apenas através de objetos, como qualquer outro
private static int getProximo() {
    proximo = proximo + 1;
    this.saldo = 0.0; // NÃO PODE PQ saldo É ATRIBUTO E NÃO PODE SER ACESSADO POR MÉTODO ESTÁTICO!!!!!
    return proximo;
}*/