package trabalhofinal;

import javax.swing.*;
import java.awt.*;
import java.awt.event.ActionEvent;
import java.awt.event.ActionListener;
import java.awt.image.BufferedImage;
import java.io.File;
import java.io.IOException;
import java.util.LinkedList;
import javax.imageio.ImageIO;

public class JogoTabuleiro extends JFrame implements ActionListener {
    LinkedList<Personagem> ps = new LinkedList<>();
    private JButton jogar, sair, dificuldade, debug, acender;
    private JButton bAtacar, bSoltar, bPegar, bNorte, bSul, bOeste, bLeste;

    public JogoTabuleiro() {
        boasVindas();
        
        
    }
   private void boasVindas() {
        JFrame frame = new JFrame("Boas Vindas Ao Jogo De Tabuleiro");
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setSize(500, 100);
        frame.setResizable(false);
        frame.setLocationRelativeTo(null);
        
        // Criar botões
        jogar = new JButton("Jogar");
        debug = new JButton("Debug");
        dificuldade = new JButton("Dificuldade");
        sair = new JButton("Sair");

        // Adicione um ActionListener para cada botão
        jogar.addActionListener(this);
        debug.addActionListener(this);
        dificuldade.addActionListener(this);
        sair.addActionListener(this);

        JPanel panel = new JPanel();

        // Defina o layout do painel como FlowLayout
        panel.setLayout(new FlowLayout());

        // Adicione os botões ao painel
        panel.add(jogar);
        panel.add(debug);
        panel.add(dificuldade);
        panel.add(sair);

        // Adicione o painel ao conteúdo do JFrame
        frame.getContentPane().add(panel);

        // Torne o JFrame visível
        frame.setVisible(true);
        
        //inicar frame de botoes
        botoes();
    }
   private void botoes() {
    JPanel painelDosBotoes = new JPanel();
    painelDosBotoes.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
    painelDosBotoes.setLayout(new GridLayout(0, 2));
    
    // Botoes de comandos
    JPanel comandos = new JPanel();
    comandos.setLayout(new GridLayout(3, 0));
    comandos.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
    bAtacar = new JButton("Atacar");
    bAtacar.addActionListener(this);
    comandos.add(bAtacar);
    bPegar = new JButton("Pegar");
    bPegar.addActionListener(this);
    comandos.add(bPegar);
    bSoltar = new JButton("Soltar");
    bSoltar.addActionListener(this);
    comandos.add(bSoltar);

    // Botão "Acender L"
    acender = new JButton("Acender L");
    acender.addActionListener(this);
    comandos.add(acender);

    painelDosBotoes.add(comandos);

    // Botoes de movimento
    JPanel movimentos = new JPanel();
    movimentos.setLayout(new BorderLayout());
    movimentos.setBorder(BorderFactory.createLineBorder(new Color(0, 0, 0), 2));
    bNorte = new JButton("Norte");
    bNorte.addActionListener(this);
    movimentos.add(bNorte, BorderLayout.NORTH);
    bSul = new JButton("Sul");
    bSul.addActionListener(this);
    movimentos.add(bSul, BorderLayout.SOUTH);
    bLeste = new JButton("Leste");
    bLeste.addActionListener(this);
    movimentos.add(bLeste, BorderLayout.EAST);
    bOeste = new JButton("Oeste");
    bOeste.addActionListener(this);
    movimentos.add(bOeste, BorderLayout.WEST);

    painelDosBotoes.add(movimentos);

    // Adicione o painel de botões à janela principal
    getContentPane().add(painelDosBotoes);
    pack();
}

    private void bSul() {
        
       
    }
     private void bOeste() {
       
    }
      private void bNorte() {
       
    }
       private void bLeste() {
       
    }

    private void atirarFlecha() {
        // Implemente a lógica para atirar uma flecha aqui
    }

    private void acender() {
        // Implemente a lógica para acender a lanterna aqui
    }

    private void bPegar() {
        // Implemente a lógica para pegar um objetivo aqui
    }

    private void bSoltar() {
        // Implemente a lógica para soltar um objeto aqui
    }


    @Override
    public void actionPerformed(ActionEvent ae) {
        if (ae.getSource() == jogar) {
            // Coloque o código que deseja executar quando o botão "Jogar" for clicado aqui
            jogar();
        } else if (ae.getSource() == debug) {
            // Coloque o código para o botão "Debug" aqui
            System.out.println("Botão 'Debug' foi clicado!");
        } else if (ae.getSource() == dificuldade) {
            // Coloque o código para o botão "Dificuldade" aqui
            Dificuldade();
        } else if (ae.getSource() == sair) {
            // Coloque o código para o botão "Sair" aqui
            Sair();
        if (ae.getSource() == bPegar) {
            bPegar();
	} else if (ae.getSource() == bSoltar) {
            bSoltar();
	} else if (ae.getSource() == bNorte) {
            bNorte();
	} else if (ae.getSource() == bSul) {
            bSul();
	} else if (ae.getSource() == bLeste) {
            bLeste();
	} else if (ae.getSource() == bOeste) {
            bOeste();
	} else if (ae.getSource() == bAtacar) {
            atirarFlecha();
	} else if (ae.getSource() == acender) {
            acender();
	}
        }
    }
    public void jogar(){
        initGUI();
        
    }
    public void debug(){
        //implementar pra mostrar todo mapa
    }
    public void Dificuldade(){
        JPanel difi = new JPanel();
        difi.setVisible(true);
    }
   public void Sair(){
       //implementar para sair
       dispose();
   }
   
   
    
    
    private void createPersonagem() {
        Personagem wumpus = new Wumpus("wumpus", 10, 14, ps, 100);
        Personagem arqueiro = new Arqueiro("arqueiro", 0, 14, ps, 100);
    }

    private void initGUI() {
        
        JFrame frame = new JFrame();
        frame.setUndecorated(true);
        frame.setBounds(10, 10, 512, 512);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        frame.setLocationRelativeTo(null);

        JPanel boardPanel = new JPanel() {
            @Override
            public void paintComponent(Graphics g) {
                super.paintComponent(g);
                drawBoard(g);
                 // Exemplo de como desenhar o "Arqueiro" na posição (2, 3)
                drawCharacter(g, "images", 0, 7);   // Exemplo de como desenhar o "Wumpus" na posição (4, 5)
            }
        };

        frame.add(boardPanel);
        frame.setVisible(true);
    }

    // Método para desenhar o tabuleiro
    private static void drawBoard(Graphics g) {
        boolean white = true;
        for (int y = 0; y < 8; y++) {
            for (int x = 0; x < 8; x++) {
                if (white) {
                    g.setColor(Color.black);
                } else {
                    g.setColor(Color.WHITE);
                }
                g.fillRect(x * 64, y * 64, 64, 64);
                white = !white;
            }
            white = !white;
        }
    }

    // Método para desenhar um personagem na posição (x, y)
   private static void drawCharacter(Graphics g, String character, int x, int y) {
    try {
        String filePath = ("C:\\imagens\\" + character.toLowerCase() + ".png");
        File file = new File(filePath);

        if (file.exists()) {
            BufferedImage characterImage = ImageIO.read(file);
            g.drawImage(characterImage, x * 64, y * 64, 64, 64, null);
        } else {
            System.err.println("Arquivo não encontrado: " + filePath);
        }
    } catch (IOException e) {
        e.printStackTrace();
    }
}

    public static void main(String[] args) {
        EventQueue.invokeLater(new Runnable() {
            @Override
            public void run() {
                JogoTabuleiro jp = new JogoTabuleiro();
                jp.setVisible(true);
            }
        });
    }
}

  
