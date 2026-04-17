#include <stdio.h>
#include <stdlib.h>

#include "vectores.h"

// primer ejercicio con el profesor 
void mostrar_vector_enteros(VectorEnteros * vector){
    printf("\n");
    printf("Tamaño -> %d \n",vector->longitud);
    int * it_vec = vector->inicio;
    printf("Contenido:\n");
    for(int i=0;i<vector->longitud;++i){
    printf("%d ",*it_vec);
    ++it_vec;
}
printf("\n");
}




// agregar un elemento al final, igual que las cadenas pero vamos a tener que estar actualizando la envontura

// resolvida por valor

// agregar un elemento al final de vecror enteros 

VectorEnteros * agregar_final (VectorEnteros * vector, int nuevo_numero ){

    //1) Reservar la memoria necesaria (Longitud + 1 ) y nueva estructura
    VectorEnteros * vector_nuevo = (VectorEnteros *)malloc(sizeof(VectorEnteros)*1); // como es solo una casiila lo miltiplicamos por 1 ya que reservamos un solo bloquesito , 
    vector_nuevo -> inicio = NULL;
    vector_nuevo -> longitud = vector -> longitud +1; 

    vector_nuevo -> inicio = (int *)malloc(sizeof(int)*vector_nuevo->longitud); // el int * , esta diciendo que las casillas reservadas van a ser de tipo entero 

    //2) Descargar el contenido anterior en el nuevo

    int * it_vector = vector -> inicio; // el it_vector, tiene que qeudar con el comienzo, toca sacarlo del vector a inicio por eso se usa -> , y del inicio saca el 0x10 , osea pasa de el apuntador de vector, a vectorenteros, y queda apuntando a donde apunta vectorenteros que es el inicio
    int * it_vector_nuevo = vector_nuevo -> inicio;  // que este iterador valla a vector nuevo y de hay a inicio , osea queda apuntando al inicio del vector para poder pegar el contenido


    for (int i=0; i < vector -> longitud; i++ ){

        *it_vector_nuevo = *it_vector;
        ++it_vector;
        ++it_vector_nuevo;

    }

    //3) vargar el nuevo_numero


    *it_vector_nuevo = nuevo_numero;
    

    //4) retornar la nueva estructura de datos

    return vector_nuevo;

}


// ejercicio 9, insertar un vector en otro en la posicion n-esima

// una funcion que va esperar 3 parametros 

//referencia

void insertarVectorNesima (VectorEnteros * v1, VectorEnteros ** v2, int n){


    //1) Obtener el contenido del paso por referencia y trabajar con este (v2)
    VectorEnteros * vector_resultado = *v2;
    //2) Reservar memoria para el gestor del vector de enteros (TAD VectorEnteros)
    
    VectorEnteros * nuevo_vector = (VectorEnteros *)malloc (sizeof(VectorEnteros));
    nuevo_vector->longitud = v1->longitud +vector_resultado->longitud;

    nuevo_vector->longitud = v1->longitud + vector_resultado->longitud;
    //3) Reservamos memoria para el contenido del gestor del paso (2)
    //3b) conectamos el contenido con el gestor 
    nuevo_vector->inicio = (int*)malloc(sizeof(int)*nuevo_vector->longitud);

    //4) Descargamos de forma controlada los contenidos de ambos vectores para hacer la inserción
    int * it_nuevo_vector = nuevo_vector->inicio;
    int * it_v1 = v1->inicio;
    int * it_vector_resultado = vector_resultado->inicio;

    for(int i=0;i<nuevo_vector->longitud;++i){
        if (i==n){

            for (int j=0;j<v1->longitud;++j){
                *it_nuevo_vector = *it_v1;
                ++ it_nuevo_vector;
                ++ it_v1;
            }

        }else{
            *it_nuevo_vector = *it_vector_resultado;
            ++ it_nuevo_vector;
            ++ it_v1;


        }


    }



    //4b) (Pendiente) Antes de reapuntar liberar(Si viene del heap)


    //5) Reapuntamos al nuevo vector

    *v2 = nuevo_vector; 

    // por valor retornamos
    // por referencia reapuntamos



}


