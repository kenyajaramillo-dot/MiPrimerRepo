#include <stdio.h>

int main ()
float x, numerador, denominador, resultado;

// Entrada de datos 
printf (¨Ingrese el valor de x:¨);
scanf (¨%f¨,&x);
// Calculos 
numerador = 7 * x;
denominador = (2 * x + 1) * (x - 8);
//Verificar division entre cero 
if (denominador == 0) {
printf (¨Error: division por cero. El valor de x no es valido.\n¨);
} else {
resultado = numerador / denominador ;
// salida de resultados 
printf (¨Resultado = %.4f\n¨,resultado);
}
return 0;
}












