public class Produto {
    private String descr;
    private double valor;
    private int qtd;

    public String getDescr() {
        return descr;
    }

    public double getValor() {
        return valor;
    }

    public int getQtd() {
        return qtd;
    }

    public void setDescr(String descr) {
        this.descr = descr;
    }

    public void setValor(double valor) {
        this.valor = valor;
    }

    public void incQtd(int qtd) {
        this.qtd += qtd;
    }

    public void decQtd(int qtd) {
        this.qtd -= qtd;
    }
}