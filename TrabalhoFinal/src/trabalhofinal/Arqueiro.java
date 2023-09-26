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
public class Arqueiro extends Personagem{
    private int vida;
    public Arqueiro(String nome,int xp, int yp, LinkedList<Personagem> ps, int vida){
        super(nome,xp, yp, ps);
        this.vida = vida;
    }
    
    public int getVida(){
        return this.vida;
    }
    
}
