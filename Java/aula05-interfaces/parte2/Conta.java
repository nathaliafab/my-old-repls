public class Conta extends ContaAbstrata {
    public Conta(String numero) {
        super(numero);
    }

    public Conta(String numero, double valor) {
        super(numero, valor);
    }

    public void debitar(double val) {
        this.setSaldo((this.getSaldo() - val));
    }
}