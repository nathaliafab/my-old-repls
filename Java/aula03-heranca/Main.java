class Main {
    public static void main(String[] args) {
        /*
        Poupanca poupanca;
        poupanca = new Poupanca("21.342-7");

        poupanca.creditar(500.87);
        poupanca.debitar(45.00);

        System.out.println(poupanca.getSaldo());

        Conta a; // a == null
        a = new Conta("123-4", 34.0);
        Conta b;
        b = a; // a e b referenciam o mesmo objeto

        b.creditar(100);
        System.out.println(a.getSaldo());

        Banco banco = new Banco();
        banco.cadastrar(a);
        banco.cadastrar(poupanca);

        banco.creditar("123-4", 100);
        System.out.println(banco.getSaldo("123-4"));

        banco.debitar("21.342-7", 100);
        System.out.println(banco.getSaldo("21.342-7"));
			
				banco.transferir("123-4", "21.342-7", 100);
        System.out.println(banco.getSaldo("123-4"));
        System.out.println(banco.getSaldo("21.342-7"));

        banco.creditar("conta_inexistente", 100);
        System.out.println(banco.getSaldo("conta_inexistente"));/		*/

        Conta conta;
        conta = new Poupanca("21.342-7");
        conta.creditar(500);
        // Precisa de casting pq Conta não tem o método renderJuros()
        // Note que casts NÃO fazem conversão de tipos, apenas os verificam dinamicamente
        ((Poupanca) conta).renderJuros(0.01);
        System.out.println(conta.getSaldo());

        Banco banco = new Banco();

        banco.cadastrar(new Conta("123-4"));
        banco.cadastrar(new Poupanca("567-8"));
        banco.creditar("123-4", 129.34);
        banco.transferir("123-4", "567-8", 9.34);

        System.out.println(banco.getSaldo("123-4"));
        System.out.println(banco.getSaldo("567-8"));

        banco.renderJuros("567-8", 0.01);
        System.out.println(banco.getSaldo("567-8"));

        banco.renderJuros("123-4", 0.01);
        System.out.print(banco.getSaldo("123-4"));

        ContaEspecial contae = new ContaEspecial("21.342-7");

        banco.cadastrar(contae);
        banco.creditar("21.342-7", 200);
        banco.renderBonus("21.342-7");

        System.out.println(banco.getSaldo("21.342-7"));
    }
}