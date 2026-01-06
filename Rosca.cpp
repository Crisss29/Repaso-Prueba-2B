#include <iostream>
#include <string>
using namespace std;

string entregas[] = {
    "08:30//Ana//Rosca Tradicional//3//8.50",
    "08:50//Luis//Rosca Chocolate//2//10.00",
    "09:10//Ana//Rosca Rellena//1//12.75",
    "09:30//Pedro//Rosca Tradicional//4//8.50",
    "09:50//Luis//Rosca Mini//6//4.00",
    "10:10//Ana//Rosca Chocolate//2//10.00",
    "10:30//Pedro//Rosca Rellena//1//12.75",
    "10:50//Luis//Rosca Tradicional//3//8.50"
};

void separarCadena(float &totalGeneral,
                   float &totalAna,
                   float &totalLuis,
                   float &totalPedro,
                   string &horaMayor,
                   float &mayorSubtotal){
                   	
	int cantidad, posicion;
	string encargado, tipoRosca, hora;
	float precio, subtotal;
	
	for(int i=0;i<8;i++){
		string registro = entregas[i];
		
		posicion = registro.find("//");
		hora = registro.substr(0,posicion);
		registro.erase(0,posicion+2);
		
		posicion = registro.find("//");
		encargado = registro.substr(0,posicion);
		registro.erase(0,posicion+2);
		
		posicion = registro.find("//");
		tipoRosca = registro.substr(0,posicion);
		registro.erase(0,posicion+2);
		
		posicion = registro.find("//");
		cantidad = stoi(registro.substr(0,posicion));
		registro.erase(0,posicion+2);
		
		precio = stof(registro);
		
		subtotal = precio * cantidad;
				
		cout<<hora<<" | "<<encargado<<" | "<<tipoRosca<<" | $"<<subtotal<<endl;
		
		totalGeneral += subtotal;
		
		if(encargado == "Ana") totalAna += subtotal;
		        else if(encargado == "Luis") totalLuis += subtotal;
		        else if(encargado == "Pedro") totalPedro += subtotal;
		
		        if(subtotal > mayorSubtotal) {
		            mayorSubtotal = subtotal;
		            horaMayor = hora;
				}
		}

}

int main(){
	float totalGeneral = 0, totalAna = 0, totalLuis = 0, totalPedro = 0;
	float mayorSubtotal = 0;
	string horaMayor;
	
	separarCadena(totalGeneral, totalAna, totalLuis, totalPedro, horaMayor, mayorSubtotal);
	
	cout<<"\nTOTAL GENERAL: $"<<totalGeneral<< endl;
	
	cout<< "\nTOTAL POR ENCARGADO\n";
	cout<< "Ana:   $"<<totalAna<<endl;
	cout<< "Luis:  $"<<totalLuis<<endl;
	cout<< "Pedro: $" <<totalPedro<< endl;
	
	cout<< "\nMayor entrega: "<<horaMayor
	    <<" con $"<<mayorSubtotal<< endl;
}
