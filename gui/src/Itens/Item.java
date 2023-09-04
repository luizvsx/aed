package itens;

public class Item {
	private String nome;
	private String descricao;
	private int qtd;
	
	public Item(String nome, String descricao, int peso) {
		this.nome = nome;
		this.descricao = descricao;
		this.qtd = qtd;
	}
	
	public String pegaNome() {
		return nome;
	}
	
	public String pegaDescricao() {
		return descricao;
	}
	
	public int pegaQtd() {
		return qtd;
	}
}