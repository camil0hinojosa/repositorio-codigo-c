// librerias del sistema (suelen estar en ubicacion externa)
#include <stdio.h>
#include <stdlib.h>
#include<limits.h>

// librerias locales(especificas del proyecto)
#include "cadenas/cadenas.h"
#include "vectores/vectores.h"

#include <stdio.h>
#include <stdlib.h>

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

printf("\n Despues de insertar el primer vector en el segundo: \n");
mostrar_vector_enteros(vector1);
mostrar_vector_enteros(vector2);  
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