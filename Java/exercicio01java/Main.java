public class Main {
  public static void main (String[] args) {
    Expressao exp1, exp2, exp3, exp4;
    String resultado;
		
    exp1 = new Literal(53);
    exp2 = new Literal(98);
    exp3 = new ExpressaoBinaria(exp1,"+",exp2);
    exp4 = new ExpressaoBinaria(exp3,"*",exp1);
		
    resultado = exp4.toString();
		
    System.out.print("A expressão é: " + resultado);
//    System.out.print("e o seu resultado é: " + exp4.eval());
}
}