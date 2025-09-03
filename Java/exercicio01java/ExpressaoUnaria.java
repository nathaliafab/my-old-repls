public class ExpressaoUnaria  extends Expressao{
	private String op;
	private Expressao l2;
	
	public ExpressaoUnaria(String op, Expressao l2){
		this.op = op;
		this.l2 = l2;
	}

	@Override
	public String toString () {
		return op + "(" + l2 + ")";
	}
}