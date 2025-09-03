public class Conta {
    public String numero;
    private double saldo;

    public void creditar(double valor) {
        saldo += valor;
    }

    public void debitar(double valor) {
        saldo -= valor;
    }

    public double getSaldo() {
        return saldo;
    }
}