To change this license header, choose License Headers in Project Properties.
 * To change this template file, choose Tools | Templates
 * and open the template in the editor.
 */
package com.teste;

/**
 *
 * @author ricar
 */
public class Register {
    Memory A = new Memory(); //0. Acumulador
    Memory X = new Memory(); //1. Registrador de índice
    Memory L = new Memory(); //2. Registrador de ligação
    Memory B = new Memory(); //3. Registrador base
    Memory S = new Memory(); //4. Registrador de uso geral
    Memory T = new Memory(); //5. Registrador de uso geral
    Memory F = new Memory(); //6. Registrador de ponto flutuante
    Memory PC = new Memory(); //8. Contador de instruções
    Memory SW = new Memory(); //9. Palavra de status

    Register (){
        this.F.word = F.word + F.word;
    }

    String getA(){
        return A.word;
    }
    void setA(String bits){}

    String getX(){
        return X.word;
    }
    void setX(String bits){}

    String getL(){
        return L.word;
    }
    void setL(String bits){}

    String getB(){
        return B.word;
    }
    void setB(String bits){}

    String getS(){
        return S.word;
    }
    void setS(String bits){}

    String getT(){
        return T.word;
    }
    void setT(String bits){}

    String getF(){
        return F.word;
    }
    void setF(String bits){}

    String getPC(){
        return PC.word;
    }
    void setPC(String bits){}

    String getSW(){
        return SW.word;
    }
    void setSW(String bits){}
}
    
    
