// Information hiding: esconder de forma segura os dados e métodos de uma classe dentro da "cápsula" da classe, impedindo acesso de usuários não confiáveis.
// torna possível modificar a implementação com a segurança de que não afetará o código que utiliza a classe

// Através do encapsulamento, os atributos e a implementação dos métodos de uma certa classe não são visíveis ao usuário da classe
// Conhecendo-se apenas a interface de uma classe, podemos utilizar seus objetos sem conhecer detalhes de implementação

class Main {
    public static void main(String[] args) {
       ZoologicoVirtual.fazFuncionar();
    }
}