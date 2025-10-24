//ejercicio 2

#include<iostream>
using namespace std;
int main ()
{

   int salida=0;
  while (salida==0){
  	
  	float precioVentas;
  	int contadorMenor25k=0;
  	int contadorMedio75k120k=0;
  	int contadorMayor120k=0; 
  	int numVentas;
  	
  	cout<<"ingrese el numero total de ventas: "<<endl;
  	cin>>numVentas; 
  	
  	for( int i = 1; i < numVentas ; i++)
  	  cout<<"ingrese el precio de la venta: "<<endl;
  	  cin>>precioVentas;
  	  
  	  if ( precioVentas <= 25000){
  	  	contadorMenor25k++;
		}

  	  else if (precioVentas >= 75000 && precioVentas <= 120000){
  	  	contadorMedio75k120k++;
		}
		
	  else if (precioVentas >= 120000 ){
	  	contadorMayor120k++;
	  }
	  
	  cout<<"resultado de las ventas:"<< endl; 
	   cout<<"ventas menores de 25000: "<<contadorMenor25k<<endl;
	   cout<<"ventas mayores de 75000 y menores de 120000: "<<contadorMedio75k120k<<endl;
	   cout<<"ventas mayores de 120000: "<<contadorMayor120k<<endl;
	   
cout<<"si desea continuar ingresa 0: "<<endl;
cin>>salida;	  
}
}

