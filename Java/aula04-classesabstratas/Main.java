class Main {
    public static void main(String[] args) {
        Conta conta;
        conta = new Poupanca("21.342-7");
        conta.creditar(500);
        ((Poupanca) conta).renderJuros(0.01);
        System.out.println("* Saldo da conta 21.342-7: " + conta.getSaldo());
			
        Banco banco = new Banco();
        banco.cadastrar(new Conta("12.345-9"));
        banco.cadastrar(new Poupanca("56.789-1"));
        banco.creditar("12.345-9", 129.34);
        banco.transferir("12.345-9", "56.789-1", 9.34);
        System.out.println("* Saldo da conta 12.345-9: " + banco.getSaldo("12.345-9"));
        System.out.println("* Saldo da conta 56.789-1: " + banco.getSaldo("56.789-1"));

        banco.renderJuros("56.789-1", 0.01);
        System.out.println("* Saldo da conta 56.789-1 (j): " + banco.getSaldo("56.789-1"));
        //banco.renderJuros("12.345-9", 0.01);
        //System.out.print(banco.getSaldo("12.345-9"));

        ContaEspecial contae = new ContaEspecial("21.342-7");
        banco.cadastrar(contae);
        banco.creditar("21.342-7", 200);
        banco.renderBonus("21.342-7");
        System.out.println("* Saldo da conta 21.342-7 (b): " + banco.getSaldo("21.342-7"));

        ContaImposto contai = new ContaImposto("33.124-9", 100);
        banco.cadastrar(contai);
        banco.creditar("33.124-9", 200);
        banco.debitar("33.124-9", 50);
        System.out.println("* Saldo da conta 33.124-9 (i): " + banco.getSaldo("33.124-9"));
    }
}