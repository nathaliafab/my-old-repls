public class ContaImposto extends ContaAbstrata {
    private static final double CPMF = 0.001;

    public ContaImposto(String numero) {
        super(numero);
    }

    public ContaImposto(String numero, double valor) {
        super(numero, valor);
    }

    public void debitar(double valor) {
        double imposto = valor * CPMF;
        double total = valor + imposto;
        super.setSaldo(this.getSaldo() - total);
    }
}