package Personagens;

public class Wumpus {
	private int nivel;

	public Wumpus(int nivel ) {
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
		
	}
}
