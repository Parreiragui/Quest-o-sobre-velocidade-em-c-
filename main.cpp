#include <iostream>
#include <string>
using namespace std;

class Carro {       
  private:             
    string marca;        
    string modelo;
    string cor;
    int velocidade = 0;  
  
  public:
	void acelerar(int adiciona){
    	velocidade += adiciona;
    }
  	
    void mostrarVelocidade(){
        cout << "Velocidade final: " << velocidade << endl;  
    }
};

int main() {
  Carro objeto; 
  int adiciona;
  
  cout<< "Qual velocidade você quer que seja adicionada?";
  cin>> adiciona;
  
  objeto.acelerar(adiciona);
  objeto.mostrarVelocidade();
  
  return 0;
}


