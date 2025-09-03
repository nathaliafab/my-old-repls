public class Conta extends ContaAbstrata {
    public Conta(String numero) {
        super(numero);
    }

    public Conta(String numero, double valor) {
        super(numero, valor);
    }

    public void debitar(double val) throws SaldoInsuficienteException{
			if(val > this.getSaldo())
				throw new SaldoInsuficienteException(this.getSaldo(), this.getNumero());
			else
        this.setSaldo((this.getSaldo() - val));
    }
}