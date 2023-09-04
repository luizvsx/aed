
package gui;


import java.awt.BorderLayout;
import java.awt.Color;
import java.awt.EventQueue;
import java.awt.FlowLayout;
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
    private JButton moveUp, moveDown, moveLeft, moveRight;
    private JTextArea console;
    private JPanel[][] mapa;
    
    public minhaJanela(){
       
       setSize(1024, 720);
       setDefaultCloseOperation(EXIT_ON_CLOSE);
       setTitle("Minha janela");
       setLocationRelativeTo(null);
       setVisible(true);
       criaJanela();
     } 
    
    public void criaJanela(){
        painel1=new JPanel();
        painel2=new JPanel();
        painel2.setLayout(new BorderLayout());
        setLayout(new GridLayout(3,2));
        add(painel1);
        add(painel2);

        
// -- Definição painel 1
       painel1.setLayout(new GridLayout(15,15));
       mapa=new JPanel[15][15];
       for(int i=0;i<15;i++) 
           for(int j=0;j<15;j++) {
               mapa[i][j]=new JPanel();
               mapa[i][j].setBackground(new Color(0,0,255));
               mapa[i][j].setBorder(BorderFactory.createLineBorder(new Color(0,0,2)));
               painel1.add(mapa[i][j]);
               
           }

// -- Definição painel 2
       JPanel painelDosBotoes = new JPanel();
		painelDosBotoes.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
		painelDosBotoes.setLayout(new GridLayout(0, 2));
		// Botoes de comandos ---------
		JPanel comandos = new JPanel();
		comandos.setLayout(new GridLayout(4,4));
		comandos.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
		moveUp = new JButton("Se mover pra cima");
		moveUp.addActionListener(this);
		comandos.add(moveUp);
		moveDown = new JButton("Se mover para baixo");
		moveDown.addActionListener(this);
		comandos.add(moveDown);
		moveLeft = new JButton("Se mover para esquerda");
		moveLeft.addActionListener(this);
		comandos.add(moveLeft);
                moveRight = new JButton("Se mover para direita");
                moveRight.addActionListener(this);
                comandos.add(moveRight);
		painelDosBotoes.add(comandos);
    }

    @Override
    public void actionPerformed(ActionEvent e) {
        if (e.getSource()==moveUp){
            Agente.MoverParaCima();
            console.append("\n Agenda moveu uma casa para cima");
        }
        if (e.getSource()==moveDown){
            Agente.MoveParaBaixo();
            console.append("\n Agenda moveu uma casa para baixo");
        }
        if (e.getSource()==moveLeft){
            Agente.MoverParaEsquerda();
            console.append("\n Agenda moveu uma casa para esquerda");
        }
        if (e.getSource()==moveRight){
            Agente.MoverParaDireita();
            console.append("\n Agenda moveu uma casa para direita");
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