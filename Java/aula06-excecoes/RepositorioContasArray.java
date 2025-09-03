public class RepositorioContasArray implements RepositorioContas {
    private ContaAbstrata[] contas;
    private int indice;
    static int proximo = 0;

    public RepositorioContasArray() {
        contas = new ContaAbstrata[100];
        this.indice = 0;
    }

    public void inserir(ContaAbstrata conta) {
        contas[indice] = conta;
        this.indice = getProximo();
    }

    public ContaAbstrata procurar(String numero) throws ContaNaoEncontradaException {
        boolean achou = false;
        ContaAbstrata resposta = null;

        for (int i = 0;
            (!achou) && i < this.indice; i++) {
            if (contas[i] != null)
                if (contas[i].getNumero() == numero) {
                    achou = true;
                    resposta = contas[i];
                }
        }

        if (!achou)
            throw new ContaNaoEncontradaException();

        return resposta;
    }

    public void remover(String numero) throws ContaNaoEncontradaException {
        if (this.existe(numero)) {
            ContaAbstrata c = this.procurar(numero);
            c = null;
        } else
            throw new ContaNaoEncontradaException();
    }

    public void atualizar(ContaAbstrata conta) {
        System.out.println("IDK");
    }

    public boolean existe(String numero) {
        boolean achou = false;

        for (int i = 0;
            (!achou) && i < this.indice; i++) {
            if (contas[i].getNumero() == numero) {
                achou = true;
            }
        }
        return achou;
    }

    public static int getProximo() {
        proximo = proximo + 1;
        return proximo;
    }
}