public class Curso {
    private String nome;
    private String codigo;

    // Construtor
    public Curso(String nome, String codigo) {
        this.nome = nome;
        this.codigo = codigo;
    }

    // gets e sets
    public String getNome() {
        return this.nome;
    }
    public void setNome(String nome) {
        this.nome = nome;
    }
    public String getCodigo() {
        return this.codigo;
    }
    public void setCodigo(String codigo) {
        this.codigo = codigo;
    }
}