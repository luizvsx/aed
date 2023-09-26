/*
 * Click nbfs://nbhost/SystemFileSystem/Templates/Licenses/license-default.txt to change this license
 * Click nbfs://nbhost/SystemFileSystem/Templates/Classes/Class.java to edit this template
 */
package trabalhofinal;

/**
 *
 * @author Luiz
 */
public abstract class Item {
    private int peso;
    public Item(int peso){
        this.peso = peso;
    }
    public int getPeso(){
        return this.peso;
    }
    
}
