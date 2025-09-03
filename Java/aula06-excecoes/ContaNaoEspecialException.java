public class ContaNaoEspecialException extends Exception {
	public ContaNaoEspecialException(String numero) {
		super ("A CONTA " + numero + " NÃO É ESPECIAL.");
	}
}