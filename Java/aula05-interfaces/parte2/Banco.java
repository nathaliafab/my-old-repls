public class Banco {
    private RepositorioContas contas;

    public Banco(RepositorioContas rep) {
        this.contas = rep;
    }

    public void cadastrar(ContaAbstrata conta) {
        contas.inserir(conta);
    }

    public void creditar(String numero, double valor) {
        (contas.procurar(numero)).creditar(valor);
    }

    public void debitar(String numero, double valor) {
        contas.procurar(numero).debitar(valor);
    }

    public double getSaldo(String numero) {
        return contas.procurar(numero).getSaldo();
    }

    public void transferir(String contaOrigem, String contaDestino, double valor) {
        if ((contas.procurar(contaOrigem) != null) && (contas.procurar(contaDestino) != null)) {
            debitar(contaOrigem, valor);
            creditar(contaDestino, valor);
        }
    }

    public void renderJuros(String numero, double taxa) {
        ContaAbstrata c = contas.procurar(numero);

        if (c instanceof Poupanca)
            ((Poupanca) c).renderJuros(taxa);
        else
            throw new RuntimeException("CONTA " + numero + " NAO E POUPANCA.");
    }

    public void renderBonus(String numero) {
        ContaAbstrata c = contas.procurar(numero);

        if (c instanceof ContaEspecial)
            ((ContaEspecial) c).renderBonus();
        else
            throw new RuntimeException("CONTA " + numero + " NAO E CONTA ESPECIAL.");
    }
}