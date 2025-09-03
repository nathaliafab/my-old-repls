//EXCEÇÕES SÃO OBJETOS DE CLASSES DERIVADAS DA SUPERCLASSE EXCEPTION
//DEFINIMOS UMA SUBCLASSE DE EXCEPTION PARA DIFERENCIAR FALHAS E DETALHAR CADA UMA

//1. try: The try block contains a set of statements where an exception can occur.

//2. catch: The catch block is used to handle the uncertain condition of a try block. A try block is always followed by a catch block, which handles the exception that occurs in the associated try block.

//3. throw: The throw keyword is used to transfer control from the try block to the catch block.

//4. throws: The throws keyword is used for exception handling without try & catch block. It specifies the exceptions that a method can throw to the caller and does not handle itself.

//5. finally: It is executed after the catch block. We use it to put some common code (to be executed irrespective of whether an exception has occurred or not) when there are multiple catch blocks.

class Main {
    public static void main(String[] args) {
        RepositorioContasArray rep = new RepositorioContasArray();
        Banco b = new Banco(rep);

        Conta conta1 = new Conta("CONTA1", 500.5);
        ContaAbstrata conta2 = new Conta("CONTA2", 900);
        ContaAbstrata conta3 = new Poupanca("CONTA3");
        ContaAbstrata conta4 = new Poupanca("CONTA4");
        b.cadastrar(conta1);
        b.cadastrar(conta3);
        b.cadastrar(conta4);

        try {
            b.renderJuros("CONTA1", 10.0);
        } catch (
            ContaNaoEncontradaException e) {
            System.out.println(e.getMessage());
        } catch (ContaNaoPoupancaException e) {
            System.out.println(e.getMessage());
        }

        try {
            b.creditar("CONTA2", 100);
        } catch (
            ContaNaoEncontradaException e) {
            System.out.println(e.getMessage());
        }

        try {
            b.creditar("CONTA3", 50);
            b.renderBonus("CONTA3");
            System.out.println(b.getSaldo("CONTA3"));
        } catch (
            ContaNaoEncontradaException e) {
            System.out.println(e.getMessage());
        } catch (ContaNaoEspecialException e) {
            System.out.println(e.getMessage());
        }

        try {
            b.creditar("CONTA4", 100);
            b.renderJuros("CONTA4", 10.0);
            b.debitar("CONTA4", 1500);
        } catch (
            ContaNaoEncontradaException e) {
            System.out.println(e.getMessage());
        } catch (ContaNaoPoupancaException e) {
            System.out.println(e.getMessage());
        } catch (SaldoInsuficienteException e) {
            System.out.println(e.getMessage());
        }
    }
}