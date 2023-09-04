package personagens;



public abstract class Personagem {
	private String nome;
        private int vitalidade;

	
	public Personagem(String nome, int vitalidade) {
		this.nome = nome;
                this.vitalidade = vitalidade;
        }
	
        public void decremento() {
		if (vitalidade > 0)
			vitalidade = vitalidade - 50;
		if (vitalidade == 0)
			System.out.println("\n# " +  pegaNome() + " esta morto!\n");
	}
	
	public String pegaNome() {
		return this.nome;
	}
	
	public abstract int VitalidadeMax();
        
	public int pegaVitalidade(){
            return this.vitalidade;
        }
	
	
	
 	public void imprimir() {
		System.out.println("#####################");
		System.out.println("# Nome: " + nome);
		System.out.println("# vitalidade: " + vitalidade);
		System.out.println("#####################");
	}
}
