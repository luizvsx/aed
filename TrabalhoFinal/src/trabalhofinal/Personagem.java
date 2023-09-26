/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package trabalhofinal;

import java.util.LinkedList;

/**
 *
 * @author Luiz
 */
public abstract class Personagem {
    
    private final String nome;
    private int xp;
    private int yp;
    LinkedList<Personagem> ps;
    private boolean visible;
    
    public Personagem(String nome, int xp, int yp, LinkedList<Personagem> ps){
        this.nome = nome;
        this.xp = xp;
        this.yp = yp;
        this.ps = ps;
        ps.add(this);
    }
    
    public String getNome(){
        return this.nome;
    }
    public void move(int xp, int yp){
        ps.stream().filter(p -> (p.xp ==xp && p.yp == yp)).forEachOrdered(p -> {
            p.kill();
        });
         this.xp=xp;
         this.yp=yp;
         
    }
    public void kill(){
        ps.remove(this);
    }
}
