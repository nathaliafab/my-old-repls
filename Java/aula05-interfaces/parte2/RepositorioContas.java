public interface RepositorioContas {
    void inserir(ContaAbstrata Conta);
    ContaAbstrata procurar(String numero);
    void remover(String numero);
    void atualizar(ContaAbstrata conta);
    boolean existe(String numero);
}