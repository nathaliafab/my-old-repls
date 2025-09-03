public class Conta {
    private String numero;
    private double saldo;

    public Conta(String numero) {
        this.numero = numero;
    }

    public Conta(String numero, double saldo) {
        this.numero = numero;
        this.saldo = saldo;
    }

    public void creditar(double val) {
        this.saldo += val;
    }

    public void debitar(double val) {
        this.saldo -= val;
    }

    public String getNumero() {
        return numero;
    }

    public double getSaldo() {
        return saldo;
    }
}