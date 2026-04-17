/*
CLASE 26/03/2026

VECTORES:
*/

/*
VECTORES

vectores enteros no tienen finalizador de cadena.

mientras que en las cadenas tenemos el caracter especial '\0'

en los vectores enteros hay 2 alternativas :

con un  extremo de tipo de dato
- int {limite superior : -2 ^31(extremo min) , limite inferior 2 ^31(extremo max)} limite , todos los tipos de datos tienen un limite inferior y un limite superior, y em memoria esto es importante porque un tenero ocupa mucho espacio en la memoria 


para estructura de datos, necesitare mas informacion, arrastrar la longitud :

en cualquier momento no puedo medir la longitud, 
*/

// IMPORTANTE COLOCAR ESTO:

#include<limits.h> // INVESTIGAR

int main(){

  int * vector = NULL;
  int longitud = 4;
  vector = (int *)malloc(sizeof(int) * longitud);

  int * it_vec = vector;

  *it_vec = 7;
  ++it_vec; 

  *it_vec = 4;
  ++it_vec; 

  *it_vec = 5;
  ++it_vec;

  *it_vec = 2;
  ++it_vec; 


it_vec = vector;
for(int i=0;i<longitud;++i){
    printf("%d ",*it_vec);
    it_vec++;
}
printf("\n");




  //Terminación sin errores
return 0;
}




// ABORDAJE CON FINALIZADOR , INT MAX

  //Librerías del sistema (suelen estar en una ubicación externa)  
#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

//Librearías locales (específicas del proyecto)
#include"calculadora/calculadora.h"
#include"cadenas/cadenas.h"

int variable_global;
double pi = 3.1416;

int main(){

  int * vector = NULL;
  vector = (int *)malloc(sizeof(int) * (4+1));

  int * it_vec = vector;

  *it_vec = 7;
  ++it_vec; 

  *it_vec = 4;
  ++it_vec; 

  *it_vec = 5;
  ++it_vec;
  
  *it_vec = 2;
  ++it_vec; 

  *it_vec = INT_MAX;

  it_vec = vector;
  printf("\n");
  while(*it_vec != INT_MAX){
    printf("%d ",*it_vec);
    ++it_vec;
  }  
  printf("\n");
  


  
  //Terminación sin errores
  return 0;
                              
}


/* LA CLASE ES EL MOLDE PARA CREAR OBJETOS,

UNA CLASE ES UN TIPO ASBTRACTI DE DATO 
UN TIPO DE DATO ES UN INT Y ES UN TIPO DE DATO PRIMITIVO
PERO SI QUIERO REPRESENTAR ALGO MAS , NECESITO VARIOS TIPOS DE DATOS PRIMITIVOS PARA REPRESENTARLO

VARIOS TIPOS DE DATOS PARA REPRESENTAR UNA COSA, 

*/

//las clases deben pascal case, cada palabra en mayuscula se pone en mayuscula para diferenciarla de los objetos 

/*
DEFINIR NUESTRA PRIMERA ESTRUCTURA :
*/

typedef struct{
    int* inicio;
    int longitud;
}VectorEnteros;

/*
en este caso da igual podemos poner el nombre, 

pero la lista es otra cosa no es al inicio por ejemplo aqui lo ponemos abajo vectorenteros
*/

/*
en memoria tenemos que reservar un cajon, pero ya este cajon ya esta partida, dependiendo de los atributos, ejemplo 5 , valor maximo, valor min, fin , estaria partido en 3 pedacitos
*/

/*
si voy a crear un vector , vectorEnteros *vector; 

ahora accedemos a esos bloques con la notacion nombrada.  , una direccion de memoria que apunta ese bloque, y en una parte del bloque apunta a donde esta el vector 


aqui esta la direccion de memoria del bloque entero
*------------
|    0xAB   |
|           |
-------------
|   4       |
|           |
-------------

todo el cuadro es la instancia de una clase, entonces hay que reservar memora para la clase y memoria para lo que hay adentro



*/ 


//////////////////////////////////////////////////////////////////////////

// crear nuestro vector

int main (){

    VectorEnteros * vector =NULL;

    vector = (VectorEnteros *)malloc (sizeof(VectorEnteros)*1) // el 1 es de que reserva un cuadro como la imagen donde el cuadro tiene varios cajones 

    vector-> longitud =4;// por nitacion nombraba  aqui usamos ->


}



/* ultima cosa que escribio el profesor


  //Librerías del sistema (suelen estar en una ubicación externa)  
#include<stdio.h>
#include<stdlib.h>
#include<limits.h>

//Librearías locales (específicas del proyecto)
#include"calculadora/calculadora.h"
#include"cadenas/cadenas.h"

int variable_global;
double pi = 3.1416;

typedef struct {
  int * inicio;
  int longitud;
}VectorEnteros;

int main(){

  VectorEnteros * vector = NULL;
  vector = (VectorEnteros * )malloc(sizeof(VectorEnteros)*1);
  vector->longitud = 4;

  //Generar contenido
  int * contenido = (int *)malloc(sizeof(int) * (vector->longitud));
  int * it_vec = contenido;

  *it_vec = 7;
  ++it_vec; 

  *it_vec = 4;
  ++it_vec; 

  *it_vec = 5;
  ++it_vec;
  
  *it_vec = 2;
  ++it_vec; 
  


  
  //Terminación sin errores
  return 0;
                              
}

*/


/*esta lina 
 VectorEnteros * vector =  (VectorEnteros * )malloc(sizeof(VectorEnteros)*1);

 es la foto 
 */

// no utilizar sub incide aun , osea no usar []





// apunte importante clase 16/04

// ejercicio 9 taller clase 

int main(){

    VectorEnteros * vector1 =  (VectorEnteros * )malloc(sizeof(VectorEnteros));
vector1->inicio = NULL;
vector1->longitud = 0;
vector1 = agregar_final(vector1, 7);  
vector1 = agregar_final(vector1, 8);  
vector1 = agregar_final(vector1, 9);

    VectorEnteros * vector2 =  (VectorEnteros * )malloc(sizeof(VectorEnteros));
vector2->inicio = NULL;
vector2->longitud = 0;
vector2 = agregar_final(vector2, 41);  
vector2 = agregar_final(vector2, 12);  
vector2 = agregar_final(vector2, 4);


printf("\n Antes de insertar el pimer vector en el segundo: \n");
mostrar_vector_enteros(vector1);
mostrar_vector_enteros(vector2);

insertarVectorNesima(vector1,&vector2,1); // vector 2 es por referencia, y ppor referencia embes de mandar una copia es mandar la direccion de memoria de ejemplo VectorEnteros * vector que seria 0XEF , para mandar la direccion de memoria lo tengo que envolver en un apuntador , 2 opciones uno manda el contenido o mando la direccion de memoria  , revisar esto muy importante , mando la copia del contenido, o mando la direccion de memoria donde esta guardada la direccion de memoria, eso es darle acceso al stackframe , una vez me llegue trabajamos con el contenido, etonces seria como pasarlo de segundo nivel a primer nivel

// el vector 2 ,direccion en el stackframe del main, direccion de memoria donde se encuentra v2, en el stackframe, entonces le voy a mandar un apuntador , 
// el main puede ver la parte del main del stack, los que declaran dentro de la funcion o los que me llegaron en la firma de la funcion , y se creo via heap, pero es una parte que le pertenece al mian
// cada que llamamos una funcion se crea un stack frame, por ejemplo agregar_final, hay un stackframe para cada funcion que llamemos , el stack frame de una funcion se borra o queda disponible una vez termina la funcion , 
// el sistema opertativo, hace ese trabajo segun lo del codigo objeto 
// el main jerargicamente no esta arriba, si es el punto de entrada de la app el punto de entrada del proceso , 
// trabajar por referencia, 
// valor siempre es agregar al final, entonces lo devolvia al main antes de cerrarse, para que el main viera como editaba su stackframe








  //Terminación sin errores
return 0;

}