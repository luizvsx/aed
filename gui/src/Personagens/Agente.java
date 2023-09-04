package personagens;

import java.util.HashMap;
import java.util.Map;
import itens.*;

public class Agente extends Personagem {
	
	private int limiteDeItem;
	private Map<String, Item> mochila;
        
	
	public Agente(String nome, int vitalidade, int limiteDeItem) {
		super(nome, vitalidade);
		this.limiteDeItem = limiteDeItem;
		mochila = new HashMap();
	}
	
	private int calcularItem() {
		int ItemTotal = 0;
		for(Item item : mochila.values()) {
			ItemTotal += item.pegaQtd();
		}
		return ItemTotal;
	}
	
	public void inserirItem(Item item) {
		if (calcularItem() + item.pegaQtd() <= limiteDeItem) {
			mochila.put(item.pegaNome(), item);
		} else {
			System.out.println("\n# O " + pegaNome() + " nao pode carregar mais itens na mochila!\n");
		}
	}
	
	public Item removerItem(String nome) {
		Item item = mochila.get(nome);
		if (item != null)
			mochila.remove(nome);
		else
			System.out.println("\n# O item '" + nome + "' nao esta na mochila do heroi!\n");
		return item;
	}
	public boolean estaMorto(){
            if(pegaVitalidade() == 0){
                return true;
            }
            else{
                return false;
            }
        }
	
	public void imprimir() {
		System.out.println("#####################");
		System.out.println("# Dados do Agente");
		super.imprimir();
	}
	
	public int VitalidadeMax(){
            return pegaVitalidade();
        }
        
        public void MoverParaCima(){
            
            
            
        }
        public void MoverParaBaixo(){
            
            
            
        }
        public void MoverParaEsquerda(){
           
            
            
        }
        public void MoverParaDireita(){
           
            
            
        }
}
