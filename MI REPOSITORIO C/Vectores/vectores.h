#ifndef vectores_H
#define vectores_H

// tipo de dato personalisado, la firma de la funcion

typedef struct {
    int * inicio;
    int longitud;
}VectorEnteros;// firma del tipo de dato abstracto 

void mostrar_vector_enteros(VectorEnteros * ); // revisar
VectorEnteros * agregar_final(VectorEnteros * , int );


// protitipo de la funcion punto 9 

void insertarVectorNesima(VectorEnteros *, VectorEnteros **, int );

//  VectoeEnteros **: el contenido de esto es la direccion de memoria de donde queremos que quede el resultado 
// lo que no queremos que se modifique lo mandamos por valor, y lo que queremos que se modifique por referencia 


#endif

