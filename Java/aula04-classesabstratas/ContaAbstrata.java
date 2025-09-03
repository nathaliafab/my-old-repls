// Possibilita herança de código (preservando comportamento)
public abstract class ContaAbstrata {
    private String numero;
    private double saldo;

    public ContaAbstrata(String numero) {
        this.numero = numero;
    }

    public ContaAbstrata(String numero, double saldo) {
        this.numero = numero;
        this.saldo = saldo;
    }

    public void creditar(double val) {
        this.saldo += val;
    }

    public abstract void debitar(double val); // A ser implementado nas subclasses

    public String getNumero() {
        return numero;
    }

    public double getSaldo() {
        return saldo;
    }
    // protected: semelhante ao private, mas pode ser acessado também nas subclasses
    protected void setSaldo(double saldo) {
        this.saldo = saldo;
    }
}