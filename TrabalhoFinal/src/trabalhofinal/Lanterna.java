/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package trabalhofinal;

/**
 *
 * @author Luiz
 */
public class Lanterna extends Item{
    private int bateria;
    public Lanterna(int peso, int bateria){
        super(peso);
        this.bateria = bateria;
    }
    public int getBateria(){
        return this.bateria;
    }
    
    
}
