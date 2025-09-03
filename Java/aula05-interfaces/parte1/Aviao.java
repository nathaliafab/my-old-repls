class Aviao implements Voador, TransportadorDePessoas{
	public void voa(){
		System.out.println("Liga as turbinas.");
	}
	public void aterrisa(){
		System.out.println("Pousa no chão.");
	}
	public void entraPessoas(){
		System.out.println("Procedimento de embarque.");
	}
	public void saiPessoas(){
		System.out.println("Procedimento de desembarque.");
	}
}