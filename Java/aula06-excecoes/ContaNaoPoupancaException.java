public class ContaNaoPoupancaException extends Exception {
	public ContaNaoPoupancaException(String numero) {
		super ("A CONTA " + numero + " NÃO É POUPANÇA.");
	}
}