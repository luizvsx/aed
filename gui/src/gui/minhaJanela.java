
package gui;


import java.awt.BorderLayout;
import java.awt.Color;
import java.awt.EventQueue;
import java.awt.FlowLayout;
import java.awt.GridBagConstraints;
import java.awt.GridLayout;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import javax.swing.BorderFactory;
import javax.swing.JButton;
import javax.swing.JFrame;
import javax.swing.JPanel;
import javax.swing.JScrollPane;
import javax.swing.JTextArea;
import personagens.Agente;
import personagens.Personagem;
/**
 *
 * @author aluno
import personagens.Personagem;
import personagens.Wumpus;
import personagens.NovoWumpus;

 */
public class minhaJanela extends JFrame implements ActionListener {
    private JPanel painel1,painel2;
    private JButton bNorte, bSul, bLeste, bOeste, actLantern, ashe;
    private JTextArea console;
    private JPanel[][] mapa;
    
    public minhaJanela(){
       
       
       criarJanela();
       
     } 
    
    public void criarJanela(){
        setTitle("Wumpus 2");
        setSize(1024, 720);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLocationRelativeTo(null);
        setVisible(true);
        
        JPanel painel1=new JPanel();
        JPanel painel2 = new JPanel();
        add(painel1);
        add(painel2);
        setLayout(new GridLayout(2,0));
        painel1.setVisible(true);
        painel2.setVisible(true);
        
        
        painel2.setLayout(new GridLayout(1, 1));
       // painel da caixa de texto -----
       
        console = new JTextArea();
        console.setEditable(false);
        painel2.add(new JScrollPane(console));
        
// -- Definição painel do tabuleiro
       painel1.setLayout(new GridLayout(15,15));
       mapa=new JPanel[15][15];
       for(int i=0;i<15;i++) 
           for(int j=0;j<15;j++) {
               mapa[i][j]=new JPanel();
               mapa[i][j].setBackground(new Color(0,0,255));
               mapa[i][j].setBorder(BorderFactory.createLineBorder(new Color(0,0,2)));
               painel1.add(mapa[i][j]);
               
           }

// -- Definição painel dos botoes
       JPanel painelDosBotoes = new JPanel();
       add(painelDosBotoes);
		painelDosBotoes.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
		painelDosBotoes.setLayout(new GridLayout(2, 1));
		// Botoes de comandos ---------
		JPanel comandos = new JPanel();
		comandos.setLayout(new GridLayout(1,2));
		comandos.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
		painelDosBotoes.add(comandos);
                actLantern = new JButton("Acender Lanterna");
                actLantern.setBounds(90, 100, 100, 30);
                actLantern.addActionListener(this);
                comandos.add(actLantern);
                painelDosBotoes.add(comandos);
                ashe = new JButton("Lançar flecha");
                ashe.setBounds(90, 100, 100, 30);
                ashe.addActionListener(this);
                comandos.add(ashe);
                painelDosBotoes.add(comandos);
                
                // comando de movimento ---------
                JPanel movimentos = new JPanel();
		movimentos.setLayout(new BorderLayout());
		movimentos.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
		bNorte = new JButton("Norte");
		bNorte.addActionListener(this);
		movimentos.add(bNorte, BorderLayout.NORTH);
		bSul = new JButton("Sul");
		bSul.addActionListener(this);
		movimentos.add(bSul, BorderLayout.SOUTH);
		painelDosBotoes.add(movimentos);
		bLeste = new JButton("Leste");
		bLeste.addActionListener(this);
		movimentos.add(bLeste, BorderLayout.EAST);
		bOeste = new JButton("Oeste");
		bOeste.addActionListener(this);
		movimentos.add(bOeste, BorderLayout.WEST);
		// Adicao do painel de botes no painel principal da direita
		painel2.add(painelDosBotoes);
             
                //printWelcome();
    }
    

    @Override
    public void actionPerformed(ActionEvent ae) {
        if (ae.getSource() == actLantern) {
			console.append("AVISO: A funcao para acender lanterna precisa ser implementada\n");
		} else if (ae.getSource() == ashe) {
			console.append("AVISO: A funcao para atirar flecha ainda precisa ser implementada!\n");
		/*} else if (ae.getSource() == bNorte) {
			Command comando = new Command(CommandWord.GO, "north");
			goRoom(comando);
		} else if (ae.getSource() == bSul) {
			Command comando = new Command(CommandWord.GO, "south");
			goRoom(comando);
		} else if (ae.getSource() == bLeste) {
			Command comando = new Command(CommandWord.GO, "east");
			goRoom(comando);
		} else if (ae.getSource() == bOeste) {
			Command comando = new Command(CommandWord.GO, "west");
			goRoom(comando);
		} else if (ae.getSource() == bAtacar) {
			Command comando = new Command(CommandWord.ATTACK, painelSala.pegaInimigoSelecionado());
			attack(comando);*/
		}
    }
    
    public static void main(String[] args) {
         EventQueue.invokeLater(new Runnable() {
        
            @Override
            public void run() {
            	minhaJanela jp = new minhaJanela();
                jp.setVisible(true);
            }
        });
   }

}