// alterar classes já existentes
// add propriedades ou comportamentos
// hierarquia de classes
// reuso de código
// operações da superclasse podem redefinidas na subclasse

// SUBCLASSE: comporta-se como objeto da superclasse
//						pode ser usado como objeto da superclasse

public class Poupanca extends Conta {
    // SUBCLASSE extends SUPERCLASSE
    // Herança simples: só herda 1 classe por vez
    public Poupanca(String numero) {
        super(numero); // Construtor da superclasse
    }

    public void renderJuros(double taxa) {
        // Atributos e métodos private não são acessados diretamente
        double juros = this.getSaldo() * taxa;
        this.creditar(juros);
    }
}