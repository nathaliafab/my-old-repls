public class Banco {
    private Conta[] contas;
    private int indice;
    static int proximo = 0;

    public Banco() {
        contas = new Conta[100];
        this.indice = 0;
    }

    public void cadastrar(Conta c) {
        contas[indice] = c;
        this.indice = getProximo();
    }

    public Conta procuraConta(String numero) {
        boolean achou = false;
        Conta resposta = null;

        for (int i = 0;
            (!achou) && i < this.indice; i++) {
            if (contas[i].getNumero() == numero) {
                achou = true;
                resposta = contas[i];
            }
        }

        if (!achou)
            throw new RuntimeException("CONTA " + numero + " NAO CADASTRADA.");

        return resposta;
    }

    public void creditar(String numero, double valor) {
        procuraConta(numero).creditar(valor);
    }

    public void debitar(String numero, double valor) {
        procuraConta(numero).debitar(valor);
    }

    public double getSaldo(String numero) {
        return procuraConta(numero).getSaldo();
    }

    public void transferir(String contaOrigem, String contaDestino, double valor) {
        if ((procuraConta(contaOrigem) != null) && (procuraConta(contaDestino) != null)) {
            debitar(contaOrigem, valor);
            creditar(contaDestino, valor);
        }
    }

    public void renderJuros(String numero, double taxa) {
        Conta c = procuraConta(numero);

        if (c instanceof Poupanca)
            ((Poupanca) c).renderJuros(taxa);
        else
            throw new RuntimeException("CONTA " + numero + " NAO E POUPANCA.");
    }

    public void renderBonus(String numero) {
        Conta c = procuraConta(numero);

        if (c instanceof ContaEspecial)
            ((ContaEspecial) c).renderBonus();
        else
            throw new RuntimeException("CONTA " + numero + " NAO E CONTA ESPECIAL.");
    }

    public static int getProximo() {
        proximo = proximo + 1;
        return proximo;
    }
}