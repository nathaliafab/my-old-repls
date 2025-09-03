public class ExpressaoBinaria  extends Expressao{
	private Expressao l1;
	private String op;
	private Expressao l2;
	
	public ExpressaoBinaria(Expressao l1, String op, Expressao l2){
		this.l1 = l1;
		this.op = op;
		this.l2 = l2;
	}

	@Override
	public String toString () {
		return "(" + l1 + ")" + op + "(" + l2 + ")";
	}
}