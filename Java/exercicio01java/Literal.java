public class Literal extends Expressao {
	private int num;

	public Literal(int num){
		this.num = num;
	}

	@Override
	public String toString () {
		return "" + num;
	}
}