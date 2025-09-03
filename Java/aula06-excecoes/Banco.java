public class Banco {
    private RepositorioContas contas;

    public Banco(RepositorioContas rep) {
        this.contas = rep;
    }

    public void cadastrar(ContaAbstrata conta) {
        contas.inserir(conta);
    }

    public void creditar(String numero, double valor) throws ContaNaoEncontradaException {
        (contas.procurar(numero)).creditar(valor);
    }

    public void debitar(String numero, double valor) throws ContaNaoEncontradaException, SaldoInsuficienteException {
        contas.procurar(numero).debitar(valor);
    }

    public double getSaldo(String numero) throws ContaNaoEncontradaException {
        return contas.procurar(numero).getSaldo();
    }

    public void transferir(String contaOrigem, String contaDestino, double valor) throws ContaNaoEncontradaException, SaldoInsuficienteException {
        if ((contas.procurar(contaOrigem) != null) && (contas.procurar(contaDestino) != null)) {
            debitar(contaOrigem, valor);
            creditar(contaDestino, valor);
        }
    }

    public void renderJuros(String numero, double taxa) throws ContaNaoPoupancaException, ContaNaoEncontradaException {
        ContaAbstrata c = contas.procurar(numero);

        if (c instanceof Poupanca)
            ((Poupanca) c).renderJuros(taxa);

        else {
            ContaNaoPoupancaException e;
            e = new ContaNaoPoupancaException(numero);
            throw e;
        }
    }

    public void renderBonus(String numero) throws ContaNaoEncontradaException, ContaNaoEspecialException {
        ContaAbstrata c = contas.procurar(numero);

        if (c instanceof ContaEspecial)
            ((ContaEspecial) c).renderBonus();
        else
            throw new ContaNaoEspecialException(numero);
    }
}