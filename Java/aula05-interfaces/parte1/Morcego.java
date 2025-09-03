// A palavra chave implements obriga a escrever o código de todos os métodos na assinatura
// Todos os métodos da interface devem ser públicos
public class Morcego implements Animal {
	public void nasca(){
		System.out.println("Nasce um lindo morcego!");
	}
	public void passeie(){
		System.out.println("Voa de um lado para o outro.");
	}
	public void durma(){
		System.out.println("Dorme de cabeça para baixo.");
	}
	public double peso(){
		return 4.5;
	}
}