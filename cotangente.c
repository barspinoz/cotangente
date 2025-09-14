#include <stdio.h> 
#include <math.h>
int main(){
	/*variables de entrada*/
	float angulo=0;
	
	/*variables de salida*/
	float cotangente=0;
	
	/*calcular cotangente*/
	printf("\n Ingrese el angulo: \n \t");
	scanf(" %f",&angulo);
	cotangente=(cos(angulo)/sin(angulo));
	printf("\n La cotangente de %.f es: %f \n",angulo,cotangente);
}//main