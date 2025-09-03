/*
  - Classe: modelo para um conjunto de objetos
  - Objeto: valor em tempo de execução que possui um estado e um comportamento (possui atributos e métodos)
  Classe é um conceito, o objeto é uma instância deste conceito.
*/

 public class Main {
     public static void main(String[] args) {
         Horario h1 = new Horario(3, 45, 51);
         Horario h2 = new Horario(5, 0);
         System.out.println(h1); // o toString() é chamado sempre que precisamos transformar em string
         System.out.println(h2);

         Conta c1 = new Conta();
         c1.numero = "123456"; //Posso fazer isso somente porque o acesso é public
         c1.creditar(20); // Do valor 0 (padrão), incrementa-se 20
         c1.creditar(40); // De 20, incrementa-se 40
         c1.debitar(4);
         System.out.println("\nA conta " + c1.numero + " possui " + c1.getSaldo() + " reais.");

         Produto p1 = new Produto();
         p1.setDescr("Tomate");
         p1.setValor(15.5);
         p1.incQtd(3); // Do valor 0 (padrão), incrementa-se 3
         p1.decQtd(1);
         System.out.println("\nProduto: " + p1.getDescr() + "\nValor: " + p1.getValor() + "\nQuantidade: " + p1.getQtd());
     }
 }

 class Horario {
     int hora;
     int minuto;
     int segundo;

     // Construtor de classe (caso não, teria um construtor vazio)
     // Horario() {}
     // Então são usados valores padrão (int> 0, bool> false, ref> null)
     Horario(int hora, int minuto) {
         this(hora, minuto, 0);
     }

     Horario(int hora, int minuto, int segundo) {
         this.hora = hora;
         this.minuto = minuto;
         this.segundo = segundo;
     }

     public String toString() {
         return hora + ":" + minuto + ":" + segundo;
     }
 }