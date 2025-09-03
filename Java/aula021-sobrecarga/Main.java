// Method Overload
// métodos com mesmo nome e diferentes listas de argumentos
// semelhante aos construtores (mesmo nome mas argumentos distintos)

// -----------------

// VARIÁVEIS E MÉTODOS ESTÁTICOS
// existem independentemente de um objeto
// todos os objetos compartilham uma mesma variável estática
// aceso através do nome da classe que os contém

public class Main {
    public static void main(String[] args) {
        // Java faz um gerenciamento automático de memória
        // ou seja, não precisamos desalocar (new/delete) :)
        Aluno a = new Aluno("Sergio Soares", "239.234.111-98", 32);
        System.out.println(a); // matrícula = 1

        a.setCpf("782.112.768-21");
        a.setIdade(20);
        a.setNome("Luiz Otavio");
        System.out.println(a); // matrícula = 1

        Aluno b = new Aluno("Carolina Duarte", "832.567.121-43", 18);
        System.out.println(b); // matrícula = 2
        System.out.println(a); // matrícula = 1
    }
}