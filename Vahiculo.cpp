#include <iostream>
#include <string>
using namespace std; 
class Vehiculo{
	protected:
		string numeroPlaca;
		string color;
		string marca;
		float velocimetro;
	public:
		Vehiculo(string np, string c, string m, float v ){
			numeroPlaca= np;
			color = c;
			marca = m;
			velocimetro = v;
		}
		void mostrarDatos(){
			cout <<"\nEl numero de placa es: "<<numeroPlaca<<"\nEl color es: "<<color<<"\nLa marca es: "<<marca<<"\nVelocimetro: "<<velocimetro;
		}
		void cambiarVelocidad(int v){
			velocimetro = v;
		}
};
class Automovil : public Vehiculo{
	protected:
		int cantidadPuertas;
		int cantidadPasajeros;
	public:
		Automovil(string np, string c, string m, float v,int pts,int psj) : Vehiculo(np,c,m,v){
			cantidadPuertas = pts;
			cantidadPasajeros = psj;
		}
		void mostrarAutomovil(){
			mostrarDatos();
			cout<<"\nLa cantidad de puertas es de: "<<cantidadPuertas<<"\nLa cantidad de pasajeros es de: "<<cantidadPasajeros;
		}
		void subirPasajeros (int psj){
			if (psj + cantidadPasajeros <= cantidadPasajeros && psj>0){
				cantidadPasajeros = cantidadPasajeros + psj;
			}
		}
		void bajarPasajeros(int psj){
			if(cantidadPasajeros-psj>0){
				cantidadPasajeros = cantidadPasajeros - psj;
			}
		}
};
class Camion : public Vehiculo  {
	protected:
		float carga;
	public:
		Camion (string np, string c, string m, float v,float crg) : Vehiculo(np, c, m,v){
			carga = crg;
		}
		void subirCarga (float crg){
			if (crg + carga <= carga && crg>0){
				carga = carga + crg;
			}
		}
		void bajarCarga(int crg){
			if(carga-crg>0){
				carga = carga - crg;
			}
		}
		void mostrarCamion(){
			mostrarDatos();
			cout<<"\nLa cantidad de carga es: "<<carga;
		}
};
int main (){
	string placa, color, marca;
	float velocimetro;
	int puertas,pasajeros;
	float valor;
	int opcion;
	
	
	do{
		cout <<"\nCreacion de un vehiculo"<<endl;
		cout <<"\nIngrese el numero de placa del automovil: ";
		cin>>placa;
		cout <<"\nIngrese el color del automovil: ";
		cin>>color;
		cout <<"\nIngrese la marca del automovil: ";
		cin>>marca;
		cout <<"\nIngrese el velocimetro del automovl: ";
		cin>>velocimetro;
		cout <<"\nIngrese el numero de puertas del automovil: ";
		cin>>puertas;
		cout <<"\nIngrese el numero de pasajeros del automovil: ";
		cin>>pasajeros;
		Automovil auto1(placa,color,marca,velocimetro,puertas,pasajeros);
		cout<<"\n1. subir pasajeros ";
		cout<<"\n2. bajar pasajeros ";
		cout<<"\n3. mostrar automovil ";
		cout<<"\n4. salir ";
		cout<<"\nIngresa la opcion: "<<endl;
		cin>>opcion;
		
		switch (opcion){
			case 1:
				cout<<"\nIngrese la cantidad de pasajeros que subiran";
				cin>>valor;
				auto1.subirPasajeros(valor);
				break;
			case 2:
				cout<<"\nIngrese la cantidad de pasajeros que bajaran";
				cin>>valor;
				auto1.bajarPasajeros(valor);
				break;
			case 3:
				auto1.mostrarAutomovil();
				break;
			case 4:
				break;
			default:
				cout<<"\nOpcion no valida, intente nuevamente";
				
				
		}
	}while(opcion!=4);
	
	
	float carga;
	do{
		cout <<"\nCreacion de un camion"<<endl;
		cout <<"\nIngrese el numero de placa del camion: ";
		cin>>placa;
		cout <<"\nIngrese el color del camion: ";
		cin>>color;
		cout <<"\nIngrese la marca del camion: ";
		cin>>marca;
		cout <<"\nIngrese el velocimetro del camion: ";
		cin>>velocimetro;
		cout <<"\nIngrese la carga: ";
		cin>>carga;
		Camion cmn1(placa,color,marca,velocimetro,carga);
		cout<<"\n1. subira carga ";
		cout<<"\n2. carga que bajara ";
		cout<<"\n3. Mostrar camion ";
		cout<<"\n4. salir ";
		
		cout<<"\nIngresa la opcion: "<<endl;
		cin>>opcion;
		
		switch (opcion){
			case 1:
				cout<<"\nIngrese la que subira carga";
				cin>>valor;
				cmn1.subirCarga(valor);
				break;
			case 2:
				cout<<"\nIngrese la carga que bajara";
				cin>>valor;
				cmn1.bajarCarga(valor);
				break;
			case 3:
				cmn1.mostrarDatos();
				break;
			case 4:
				break;
			default:
				cout<<"\nOpcion no valida, intente nuevamente";
				
				
		}
	}while(opcion!=4);
	
	
	return 0;
}
