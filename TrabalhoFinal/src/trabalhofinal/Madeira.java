/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package trabalhofinal;

/**
 *
 * @author Luiz
 */
public class Madeira extends Item{
    private int qtdMadeira;
    public Madeira(int peso, int qtdMadeira){
        super(peso);
        this.qtdMadeira = qtdMadeira;
    }
    public int getQtdMadeira(){
        return this.qtdMadeira;
    }
    
    
}
