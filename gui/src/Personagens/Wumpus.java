package Personagens;

public class Wumpus extends Personagem {
	private int nivel;

	public Wumpus(String nome,int vitalidade, int nivel ) {
		super(nome, vitalidade);
                this.nivel  = nivel;      
	}
        
        public boolean estaMorto(int vitalidade){
            if(vitalidade == 0){
                return true;
            }else{
                return false;
            }
        }
	public void mover(){
            //move 1 casa
            
        }
        public int pegaNivel(){
            return this.nivel;
        }
	
	public void imprimir() {
		System.out.println("#####################");
		System.out.println("# Dados do Vilao");
		super.imprimir();
	}
}
