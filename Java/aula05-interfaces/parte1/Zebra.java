public class Zebra implements Animal {
	int listras;
	double peso;

	Zebra(int l, double p){
		listras = l;
		peso = p;
	}
	public void nasca(){
		System.out.println("Nasce mais uma zebra.");
	}
	public void passeie(){
		System.out.println("Galopa pelo campo.");
	}
	public void durma(){
		System.out.println("Dorme em pé.");
	}
	public double peso(){
		return peso;
	}
	public void contaListras(){
		System.out.println("Esta zebra tem " + listras + " listras.");
	}
}