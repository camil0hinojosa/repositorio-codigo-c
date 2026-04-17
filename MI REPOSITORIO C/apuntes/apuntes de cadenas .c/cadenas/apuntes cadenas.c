#include <stdio.h>
#include <stdlib.h>
#include "cadenas.h"


// firma de funcion para medir una cadena 
int medir(char * cadena){
    int contador = 0; // Tu variable para sumar 1, 2, 3...
    char * iterador = cadena; // Tu "dedo" para recorrer la palabra

    while (* iterador != '\0'){ // Mientras el contenido no sea el final
        ++iterador; // Saltas a la siguiente casilla de memoria
        ++contador ; // Sumas uno al conteo
    }
    // Este printf es para que tú veas en consola que contó bien
    printf("El tama;o %d\n", contador); 
    return contador; // Devuelves el número total de letras
}


// 1.Construir una función que permita copiar el contenido de una cadena en otra de manera
//que ambas cadenas, al final de la función queden, exactamente iguales

// firma para copiar una cadena 
    char *copiar_cadena(char *cadena_original ) {

    // --- LÍNEA A LÍNEA ---

    // 1. Usas tu función 'medir' para saber cuántas letras tiene la original.
    // El resultado (ej: 8) se guarda en 'tam_original'.
    int tam_original = medir(cadena_original);

    // 2. EL MALLOC (Petición de memoria al Sistema)
    // char * copia: Creas la variable donde guardarás la dirección de la casa nueva.
    // (char*): El "molde". Le dices a malloc que la memoria es para letras.
    // malloc: La orden de "reserva un bloque de memoria ahora mismo".
    // tam_original + 1: Pides el espacio de las letras MÁS el espacio del '\0'.
    char * copia = (char *)malloc(sizeof(char) * (tam_original + 1));


    // 3. LOS APUNTADORES (Tus "dedos")
    // it_orig: Apunta al inicio de la palabra que te pasaron (la vieja).
    // it_nuevo: Apunta al inicio del terreno vacío que acabas de comprar en el HEAP.
    char * it_orig = cadena_original; 
    char * it_nuevo = copia; 


    // 4. EL BUCLE WHILE (La mudanza de letras)
    // *it_orig: Miras el CONTENIDO (la letra) de la vieja.
    // Mientras esa letra NO sea el finalizador '\0'...
    while (*it_orig != '\0') { 

        // *it_nuevo = *it_orig: 
        // PASO DE CONTENIDO: Metes la letra de la vieja en la casilla de la nueva.
        *it_nuevo = *it_orig;  

        // it_orig++: Mueves el dedo de la palabra vieja a la derecha.
        it_orig++; 

        // it_nuevo++: Mueves el dedo de la palabra nueva a la derecha.
        it_nuevo++; 
    }


    // 5. EL CIERRE
    // Como tu dedo 'it_nuevo' avanzó hasta el final, ahora está en la última casilla.
    // Le pones el '\0' para cerrar la cadena. Sin esto, no hay final.
    *it_nuevo = '\0'; 


    // 6. EL RETORNO
    // Entregas 'copia'. 
    // Recuerda: 'copia' todavía apunta al INICIO de la palabra, 
    // por eso es la que devolvemos al main.
    return copia;
}

    
// 2 Construir una función que reciba dos cadenas y permita concatenar el contenido de la
//segunda al final de la primera

    // firma del ejercicio 2 , Lo que sale (char *) | Nombre | Lo que entra (cadena1 y cadena2)
    char * concatenar_cadenas(char * cadena1, char * cadena2) {

    // --- PASO 1: AVERIGUAR TAMAÑOS ---
    // Llamamos a la función "medir" 
    // Le pasamos la palabra 1, cuenta las letras y el número se guarda en tam1.
    int tam1 = medir(cadena1);
    // Le pasamos la palabra 2, cuenta las letras y el número se guarda en tam2.
    int tam2 = medir(cadena2);

    // --- PASO 2: PEDIR LA MEMORIA (El famoso malloc) ---
    // 1. (char *): Moldeamos la memoria para que sea de letras.
    // 2. malloc: Pide la memoria.
    // 3. (tam1 + tam2 + 1): Suma los tamaños y agrega 1 cajón para el cierre '\0'.
    // 4. * sizeof(char): Asegura que cada cajón mida exactamente 1 byte (lo que pesa una letra).
    char * nueva_cadena = (char *)malloc((tam1 + tam2 + 1) * sizeof(char));
    /*

//char * nueva =
Aquí estás creando tu apuntador (tu llave). Le dices a C: "Créame una variable llamada nueva que va a guardar la dirección de memoria de unas letras (char *)".
El signo = significa que lo que está a la derecha se va a guardar en esta llave.

//(char *) -> EL CASTING
La función malloc es bruta. Cuando va al sistema y pide memoria, el sistema le da un bloque de tierra, pero no sabe si vas a construir ahí una casa (int), 
un edificio (double) o una choza (char). Ese bloque crudo se llama void *.
Al poner (char *) justo antes del malloc, le estás gritando a la computadora: "¡Ey! Ese bloque de tierra cruda que me vas a dar,
conviértelo y trátalo ESTRICTAMENTE como un espacio para letras". A esto se le llama Casting (moldear).

//malloc
Es la abreviatura de Memory Allocation (Asignación de Memoria). Es la función que va al "Heap" (la bodega infinita de memoria RAM libre de tu compu) 
y aparta un bloque exclusivamente para ti.

//((tam1 + tam2 + 1) -> LA CANTIDAD DE CAJONES
malloc necesita saber de qué tamaño quieres el bloque.
Digamos que cadena1 es "Hola" (4 letras) y cadena2 es "Mundo" (5 letras).
Sumas tam1 (4) + tam2 (5) = 9.
El + 1 es de vida o muerte: Toda cadena en C debe terminar con el carácter nulo '\0'. Si pides exactamente 9 espacios, no te cabe el 
'\0'. Si no pides ese espacio extra, C va a leer tu memoria de largo hasta que el programa explote (Segmentation Fault). Por eso pides 10 espacios.

//* sizeof(char)) -> EL PESO EXACTO
sizeof es una herramienta de C que significa "Dime el tamaño en bytes de...".
Le estás diciendo: "Multiplica los 10 espacios que pedí, por lo que pesa un solo caracter en la memoria".
Un char pesa 1 byte. Entonces multiplicas 10 espacios * 1 byte = malloc reserva exactamente 10 bytes en la memoria. Si estuvieras guardando números enteros
(int que pesan 4 bytes), sería * sizeof(int), y apartaría 40 bytes.
*/
    
    // --- PASO 3: PREPARAR LOS APUNTADORES (Los "dedos" que van a moverse) ---
    // nueva_cadena es la "llave" original de la casa, esa NO LA MOVEMOS.
    // Creamos copias (iteradores) para ir avanzando casilla por casilla.
    char * it_nueva = nueva_cadena; // Dedo que apunta a la primera casilla vacía
    char * it_1 = cadena1;          // Dedo que apunta a la primera letra de la palabra 1
    char * it_2 = cadena2;          // Dedo que apunta a la primera letra de la palabra 2


    // --- PASO 4: COPIAR LA PRIMERA PALABRA ---
    // Mientras la letra a la que apunta it_1 NO sea el finalizador '\0'...
    while (*it_1 != '\0') {
        *it_nueva = *it_1; // Toma la letra de la vieja y ponla en la casilla nueva
        it_1++;            // Mueve el dedo de la palabra vieja a la derecha
        it_nueva++;        // Mueve el dedo de la palabra nueva a la siguiente casilla vacía
    }

    // ¡OJO AQUÍ! Cuando el 'while' de arriba termina, 'it_nueva' ya no está en el inicio.
    // Avanzó tantas veces como letras tenía la palabra 1. 
    // Ahora está parado justo en la primera casilla vacía después de la primera palabra.


    // --- PASO 5: COPIAR LA SEGUNDA PALABRA ---
    // Arrancamos desde donde se quedó 'it_nueva'.
    // Mientras la letra a la que apunta it_2 NO sea el finalizador '\0'...
    while (*it_2 != '\0') {
        *it_nueva = *it_2; // Toma la letra de la segunda palabra y ponla en la nueva
        it_2++;            // Mueve el dedo de la segunda palabra a la derecha
        it_nueva++;        // Mueve el dedo de la nueva a la siguiente casilla vacía
    }


    // --- PASO 6: CERRAR LA CADENA (EL CANDADO) ---
    // Ya copiamos todas las letras. 'it_nueva' está parado en la última casilla.
    // Le metemos manualmente el carácter nulo '\0'. 
    // Si no haces esto, cuando imprimas la cadena va a salir basura al final.
    *it_nueva = '\0';


    // --- PASO 7: DEVOLVER EL RESULTADO ---
    // Entregamos la llave original (que sigue apuntando a la primerita letra).
    // El programa 'main' recibirá esta llave para poder hacer el printf y luego el free.
    return nueva_cadena;



    }




    // punto 4

/*
EN SI ESTA MALO PORQUE IMPRIMI TODO EN .C Y NO RETORNE NINGUN VALO 
PARA USARLO EN MAIN.C

4 Construir una función que reciba una cadena y un carácter y retorne la posición (en
memoria) de la primera ocurrencia del carácter
*/

char primera_ocurrencia(char * cadena_1, char letra){
    char *it_1 = cadena_1;
    int contador =0;

    while (*it_1 != '\0'){
        contador ++;
        it_1++;
        if(*it_1 == letra){
            printf("En la ocurrencia # '%d' la letra '%c' fue encontrada en la plabra '%s' \n",contador,letra,cadena_1);
            printf("direccion de memoria en la primera ocurrencia es: '%p' ", &it_1);

            break;
        }else {
            printf("La letra no fue encontrada en la cadena\n");
        }
    }



}   

//y esto es lo que va en mian del punto 4 

/*
#include <stdio.h>
#include <stdlib.h>
#include "cadenas/cadenas.h"

int main(){

    char * cadena_1 = "aldana";
    char letra = 'd';
    
    char ocurrencia = primera_ocurrencia(cadena_1, letra);

    return 0;

}

*/











































//POR REFERENCIA 
//
void concatenar_cadena(char ** cadena1, char * cadena2){
    int len_nueva = tamaño(*cadena1) + tamaño (cadena2) + 1;
    char * nueva = NULL;
    nueva = (char *)malloc( sizeof(char) * (len_nueva));

char * iterador1 = *cadena1;
char * iterador2 = cadena2;
char * iterador_nueva = nueva;
while (*iterador1 !='\0'){
    *iterador_nueva = *iterador1;
    ++iterador_nueva;
    ++iterador1;
}
    while(*iterador2 !='\0'){
        *iterador_nueva = *iterador2;
        ++iterador_nueva;
        ++iterador2;
    }

*iterador_nueva='\0';
*cadena1=nueva;
