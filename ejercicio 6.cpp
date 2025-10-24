//ejercicio 6

#include<iostream>
using namespace std;
int main ()
{

   int salida=0;
  while (salida==0){
  
	
	int num1=0;
	int num2=0;
	int num3=0;
	int num4=0;
	
	cout<<"ingrese los multiplicandos: "<< endl;
	cin>>num1>>num2;
	cout<<"ingrese los multiplicadores: "<< endl;
	cin>>num3>>num4;
	
	for ( int i = num1; i <= num2 ; i++){
	     for ( int j = num3; j <= num4 ; j++){
	     	
	      cout<< i <<"x"<< j << "="<< i * j <<endl; 	
	     	
		 }
         
		 
		 
}

cout <<"si desea regresar presione 0: "<< endl;
cin>>salida;
}
}
    
