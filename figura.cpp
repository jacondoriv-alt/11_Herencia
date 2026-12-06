#include <iostream>
#include <string>
using namespace std; 
class figura{
	protected:
		string color;
	public:
		figura(string c){
			color = c;
		}
};
class circulo : public figura{
	protected:
		float radio;
	public:
		circulo(string c,float r):figura(c){
			radio = r;
		}
		float calcularArea(){
			return 3.14*(radio*radio);
		}
		float calcularPerimetro(){
			return 2*3.14*radio;
		}
		void mostrarDatos(){
			cout<<"\nRadio: "<<radio;
			cout<<"\nArea: "<<calcularArea();
			cout<<"\nPerimetro: "<<calcularPerimetro();
			cout<<"\ncolor: "<<color;
		}
};
class rectangulo : public figura{
	protected:
		float base;
		float altura;
	public:
		rectangulo(string c,float a,float b):figura(c){
			base=b;
			altura=a;
		}
		float calcularArea(){
			return base*altura;
		}
		void mostrarDatos(){
			cout<<"\nbase: "<<base;
			cout<<"\naltura: "<<altura;
			cout<<"\nArea: "<<calcularArea();
			cout<<"\ncolor: "<<color;
		}
};
class triangulo : public figura{
	protected:
		float base;
		float altura;
		string tipo;
	public:
		triangulo(string c,float a,float b,string t):figura(c){
			base=b;
			altura=a;
			tipo=t;
		}
		float calcularArea(){
			return (base*altura)/2;
		}
		void mostrarDatos(){
			cout<<"\ntipo: "<<tipo;
			cout<<"\nbase: "<<base;
			cout<<"\naltura: "<<altura;
			cout<<"\nArea: "<<calcularArea();
			cout<<"\ncolor: "<<color;
		}
		
};
int main (){
	float base, altura, radio, respuesta;
	string color;
	string tipo;
	cout<<"TRIANGULO";
	base=4;
	color="verde";
	altura=5;
	tipo="rectangulo";
	radio = 3;
	triangulo T1(color,altura,base,tipo);
	T1.mostrarDatos();
	cout<<"\nCirculo";
	color="negro";
	circulo C1(color,radio);
	color="blanco";
	C1.mostrarDatos();
	cout<<"\nRectangulo";
	altura=12;
	base=3;
	rectangulo R1(color,altura,base);
	R1.mostrarDatos();
	return 0;
}
