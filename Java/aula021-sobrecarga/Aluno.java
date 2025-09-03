public class Aluno {
    private String nome;
    private String cpf;
    private int idade;
    private int matricula;
    static int proximo = 0;

    // Construtor
    public Aluno(String nome, String cpf, int idade) {
        this.nome = nome;
        this.cpf = cpf;
        this.idade = idade;
        this.matricula = getProximo();
    }

    // gets e sets
    public String getNome() {
        return this.nome;
    }
    public void setNome(String nome) {
        this.nome = nome;
    }
    public String getCpf() {
        return this.cpf;
    }
    public void setCpf(String cpf) {
        this.cpf = cpf;
    }
    public int getIdade() {
        return this.idade;
    }
    public void setIdade(int idade) {
        this.idade = idade;
    }
    public static int getProximo() {
        proximo = proximo + 1;
        return proximo;
    }
    public String toString() {
        return ("Nome: " + nome + " | CPF: " + cpf + " | Idade: " + idade + " | Matricula: " + matricula);
    }
}