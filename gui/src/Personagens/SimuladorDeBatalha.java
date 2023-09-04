package personagens;

public class SimuladorDeBatalha {

	/**
	 * @param args
	 */
	public static void main(String[] args) {
		// TODO Auto-generated method stub
		int round = 1;
		
		Agente Hans = new Agente("Agente1", 100, 6);
		Wumpus conhecido = new Wumpus("Conhecido", 1);
                Wumpus desconhecido = new Wumpus("Desconhecido", 2);
                
                
		
		while (!Hans.estaMorto() && !conhecido.estaMorto()) {
			System.out.println("\n*** Round: " + round + "***");
			Hans.imprimir();
			conhecido.imprimir();
			Hans.lutar(conhecido);
			++round;
		}
	}

}