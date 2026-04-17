// librerias del sistema (suelen estar en ubicacion externa)
#include <stdio.h>
#include <stdlib.h>
#include<limits.h>

// librerias locales(especificas del proyecto)
#include "cadenas/cadenas.h"
#include "vectores/vectores.h"

// 1.Construir una función que permita copiar el contenido de una cadena en otra de manera
//que ambas cadenas, al final de la función queden, exactamente iguales
int main (){

    printf("1. copiar cadena \n");

    char * cadena_original = "aguacate";

    // recibimos la funcion que creo el malloc en la funcion
    char * copia = copiar_cadena(cadena_original);

    if (copia != NULL) {
        printf("Testeo copia: %s\n", copia);
        
        // --- LIMPIEZA ---
        // Solo liberamos 'copia' porque fue la que se creó con malloc
        // 'cadena_original' no se libera porque es una constante (está en el stack/rodata)
        free(copia); 
    }

    return 0;
    

}


// 2 Construir una función que reciba dos cadenas y permita concatenar el contenido de la
//segunda al final de la primera
int main (){

printf("2. concatenar cadenas \n");

char * palabra_1 = "hinojosa";
char * palabra_2 =" bernal" ;

char * cadena_nueva = concatenar_cadenas(palabra_1,palabra_2);

if (cadena_nueva != NULL) {
        printf("Palabra A: %s\n", palabra_1);
        printf("Palabra B: %s\n", palabra_2);
        printf("Resultado unido: %s\n", cadena_nueva);

        free(cadena_nueva);
        printf("\nMemoria liberada correctamente.\n");


}

return 0;
}


/*
3 Construir una función que reciba una cadena y un carácter y retorne Verdadero si el
carácter se encuentra en la cadena. Falso en caso contrario
*/

int main(){

char * cadena_1 =" aguacate";
char letra = 'e';

char rta;
rta = v_f(cadena_1,letra);

printf("prueba %c",rta);

if (rta == 1){
    printf ("verdadero");
}else{
    
}   ("falso");


return 0 ;

}

/*
4 Construir una función que reciba una cadena y un carácter y retorne la posición (en
memoria) de la primera ocurrencia del carácter
*/

int main(){

    char * cadena_1 = "aldana";
    char letra = 'd';

    char * p_o = primera_ocurrencia(cadena_1,letra);

    if (p_o != NULL ){
        printf("direccion de memoria en la primera ocurrencia es: '%p' ", &p_o);

    }else{
        printf("La letra no fue encontrada en la cadena\n");
    }
    return 0;
}

/*
5 Construir una función que compare lexicográficamente dos cadenas, es decir, que
determine cual de las dos estaría de primero en un diccionario si se buscan en éste de
manera secuencial. Como quien dice, si se ordenan las dos cadenas, cual de las dos
estaría de primero
*/

int main(){

    char * cadena_1 = "hinojosa";
    char * cadena_2 = "bernal";

    char * primero = comparar_alfabeticamente(cadena_1,cadena_2);

    if(primero != NULL ){

        printf("la cadena que estaria primero seria %s ", primero);
    }else {
        printf("Las cadenas son iguales o una contiene ala otra palabra");
    }
    return 0;
    
}

/*
6 Construir una función que reciba una cadena y convierta todas las mayúsculas, que
aparecen en ella, a minúsculas
*/

int main (){

    char * cadena_1 = "PaLaBrAs";

    char * min =mayu_minu(cadena_1);

        printf("La cadena convertida a solo minusculas es %s",min);
        return 0;
}

/*
7 Construir una función que reciba una cadena y convierta todas las minúsculas, que
aparecen en ella, a mayúsculas
*/

int main(){

    char * cadena_1 = "Mazorca";

    char * may = minu_mayu (cadena_1);

        printf("La cadena convertida a solo mayusculas es %s,",may);

        return 0;

    }



/*
8 Construir una función que reciba una cadena y un carácter y retorne la posición (en
memoria) de la última ocurrencia de dicho carácter en la cadena
*/

int main(){

    char * cadena_1 = "aguacate";
    char letra = 'a';

    char * resultado = ultima_ocurrencia(cadena_1,letra);

    printf("la direccion de memoria de la ultima ocurrenca es %p ", resultado);

    return 0;
}

/*
9 Construir una función que reciba una cadena y la retorne completamente invertida
*/

int main(){

    char * cadena_1 = "Aldana";

    char * cadena_inv = cadena_invertida (cadena_1);

    printf("La cadena invertida es: %s",cadena_inv);

    return 0;

}

/*
10 Construir una función que reciba una cadena y un carácter y llene dicha cadena con el
carácter que recibe respetando la posición del carácter nulo
*/

int main(){

    char * cadena_1 = "hinojosa";
    char letra = 'u';

    char * resultado = cadena_caracteres(cadena_1, letra);

    printf("La cadena llena con el caracter que se dio es %s",resultado);

    return 0;
    

}

/*
11 Construir una función que reciba dos cadenas y nos permita determinar si la segunda
cadena está contenida en la primera cadena
*/

int main (){

    char * cadena_1 = "hidropolico";
    char * cadena_2 = "dropo";

    int resultado = cadenacontenida_enotra(cadena_1,cadena_2);


    if (resultado == 1){

        printf ("si esta contenido");

    }else {
        printf ("no esta contenido");
    }

    return 0;


}

/*
12 Construir una función que reciba dos cadenas y nos permita determinar si TODOS los
caracteres de la segunda cadena aparecen en la primera cadena
*/

int main (){

    char * cadena_1 = "aldanahinojosa";
    char * cadena_2 = "anillop";

    int  resultado = caracterescad2_cad1(cadena_1,cadena_2);

    if (resultado ==1 ){

        printf("todos los caracteres de la cad_2 estan en la cad_1");
    }else {

        printf("no todos los caracteres de la cad_2 estan en la cad_1");
    }
    return 0;

}

/*
13 Construir una función que reciba dos cadenas y nos permita determinas si ALGUNO de los
caracteres de la segunda cadena aparecen en la primera cadena
*/

int main (){

    char * cadena_1 = "hinojosa";
    char * cadena_2 = "trompa";

    int resultado = letra2_cadena1(cadena_1,cadena_2 );

    if(resultado == 1){

        printf("algun caracter de la cadena_2 estaba en la cadena_1 ");

    }else{
        printf("ningun caracter de la cadena_2 estaba en la cadena_1");
    }

    return 0;
}


/*
14 Construir una función que reciba dos cadenas y compare si son iguales, asumiendo que
mayúsculas y minúsculas tienen el mismo significado
*/


int main (){

    char * cadena_1 = "AguApAnELa";
    char * cadena_2 = "aGUApaNeLA";

    int resultado = cadenasigual_minmay(cadena_1,cadena_2);

    if(resultado == 1){

        printf ("las 2 cadenas son iguales");
    }else{
        printf(" las 2 cadenas no son iguales");
    }
    return 0;
}


/*
15 Construir una función que reciba dos cadenas y un número entero y que concatene al final
de la primera cadena, los n primeros caracteres de la segunda que recibe como parámetro
*/

int main (){

    char * cadena_1 =  "aldana";
    char * candea_2 = "hinojosabernal";
    int valor = 8;

    char * cadena_resultado= concatenarcad2_ncaracteres(cadena_1,candea_2,valor);

    printf("La nueva cadena concatenada es: %s ",cadena_resultado);




}

/*
ejercicio 15 por referecia 
*/

int main() {
    // Definimos cadenas en el Heap como pide el prompt
    char * palabra1 = (char *)malloc(sizeof(char) * 6);
    // Llenado manual sin corchetes para practicar aritmética
    char * it = palabra1;
    *it = 'H'; it++; *it = 'o'; it++; *it = 'l'; it++; *it = 'a'; it++; *it = '\0';

    char * palabra2 = " Mundo!"; // Literal

    // --- PRUEBA POR VALOR ---
    char * resultado = concatenar_n_valor(palabra1, palabra2, 3);
    printf("Por Valor: %s\n", resultado);
    free(resultado); // Limpiamos la copia

    // --- PRUEBA POR REFERENCIA ---
    // Notar que le pasamos la dirección de palabra1 (&)
    concatenar_n_referencia(&palabra1, palabra2, 3);
    printf("Por Referencia (palabra1 cambiada): %s\n", palabra1);

    // Limpieza final
    free(palabra1); 

    return 0;
}


/*
16 Construir una función que reciba una cadena, un número entero y un carácter y llene las
primeras n posiciones de la cadena con el carácter
*/

int main (){

    char * cadena_1 = "aldanahinojosa";
    char letra = 'A';
    int valor = 6; 

    char * cadena_resultado = ncaracteres_cadena_1(cadena_1,letra,valor);

    printf("La cadena resultante es: %s ", cadena_resultado);


    return 0;
}

/*
18 Construir una función que reciba una cadena y determina si es palíndrome o sea si es una
cadena que leída de izquierda a derecha y viceversa es igual omitiendo espacios en blanco
y vocales tildadas
*/

int main (){

    char * cadena_1 ="l   í   m  á a  óó    óó m    í l";

    int resultado = cad_polindrome(cadena_1);

    if ( resultado == 1){

        printf("la cadena es palindrome ");
    }else {

        printf("la cadena no es palindrome ");
    }



}



/*
19 Construir una función que reciba una cadena y la retorne pero sin vocales
*/

int main (){

    char * cadena_1 = "aldanahinojosa";

    char * cad_resultado = cad_sinvocales(cadena_1);

    printf("la cadena sin vocales es  %s",cad_resultado);
}

/*
20 Construir una función que reciba una cadena y la retorne encriptada acorde con la
siguiente ecuación: f(x) = x + 1
*/

int main (){

    char * cadena_1 = "te amo aldana";
    int x = 25;

    char * cadena_resultado = cad_encriptada(cadena_1 , x);

    printf ("La cadena encriptada es: %s", cadena_resultado);


}

/*
una funcion que entre por parametro 2 cadenas pares, , sacar la mitad de las 2 y unirlas,
o concatenarlas 
*/
int main (){

    char * cadena_1 = "aldana";
    char * cadena_2 = "hinojosa";

    char * cadena_resultado = cadenaspares_concatenar(cadena_1, cadena_2 );

    printf ("El resultado es: %s",cadena_resultado);

    free(cadena_resultado);

}


/*
recivir 2 cadenas, el final de cad1 ponerlo al inicio de la cadena 2, y el inicio de la cad2 ponerlo al final de la cadena2
*/

int main (){

    char * cadena_1 = "hola";
    char * cadena_2 = "carro";

    char * cadena_resultado = cadenas_inicioyfinal(cadena_1,cadena_2);

    printf ("La cadena es: %s",cadena_resultado);

    free (cadena_resultado);
}


/*
haz una función que meta la cadena_2 justo en la mitad de la cadena_1
*/

int main (){


    char *cadena_1 = "aldana";
    char *cadena_2 ="hinojosa";

    char *cadena_resultado = mitadcad2_cad1(cadena_1 , cadena_2 );

    printf("la cadena resultante es: %s", cadena_resultado);

    free (cadena_resultado);
    

}

/*
Recibir dos cadenas de la misma longitud. Crear una tercera cadena que contenga la primera mitad de la cadena_1 y la primera mitad de la cadena_2 invertida.
*/

int main(){

    char * cadena_1 ="aldana";
    char * cadena_2 ="camilo";


    char * cadena_resultado = cadenaconmitad_cad1ycad2(cadena_1,cadena_2);

    printf ("La cadena resultante es: %s", cadena_resultado);

    free(cadena_resultado);
    
}

/*
Recibir dos cadenas de igual tamaño. Crear una nueva cadena que intercale un carácter de la primera y uno de la segunda (Ej: "abc" y "123" -> "a1b2c3").
*/

int main(){

    char * cadena_1 = "aldana";
    char * cadena_2 = "camilo";

    char * resultado =intercalar_caracteres(cadena_1,cadena_2);

    printf("La cadena con los caracteres intercalados es: %s",resultado);

    free(resultado);

}


/*
Recibir una cadena. Si su longitud es par, devolver una nueva cadena que contenga únicamente los dos caracteres centrales. Si es impar, solo el carácter central.
*/

int main(){

    char * cadena_1 = "aldana";

    char* resultado = cadena_paroimpar(cadena_1);

    printf ("la cadena es: %s",resultado);

    free(resultado);


}

/*
Recibir una cadena. Intercambiar (swap) el primer carácter con el último, el segundo con el penúltimo, y así sucesivamente, pero solo para los primeros 3 caracteres.
*/

int main (){


    char * cadena_1 = "aldana";

    char * resultado = cadena_swap(cadena_1);

    printf ("la cadena swap es: %s",resultado);

    free(resultado);


}


/*
ejercicio de parcial con falcon 
*/




/*
primer ejercicio con el profesor 
*/

int variable_global;
double pi = 3.1416;


int main(){

  VectorEnteros * vector =  (VectorEnteros * )malloc(sizeof(VectorEnteros)*1); 
    vector->inicio = NULL;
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

vector->inicio = contenido;

mostrar_vector_enteros(vector);


//Terminación sin errores
return 0;

}


/*
agregar un elemento al final de vecror enteros
*/

int main(){
    VectorEnteros * vector =  (VectorEnteros * )malloc(sizeof(VectorEnteros));
    vector->inicio = NULL;
    vector->longitud = 0; // vector arranca con 0 elementos 

    mostrar_vector_enteros(vector);
    vector = agregar_final(vector, 7);

    mostrar_vector_enteros(vector);
    vector = agregar_final(vector, 11);

    mostrar_vector_enteros(vector);
    vector = agregar_final(vector, 5);

    mostrar_vector_enteros(vector);
    vector = agregar_final(vector, 2);

    mostrar_vector_enteros(vector);
    vector = agregar_final(vector,88);
    

    printf("\n Estado final!");
    mostrar_vector_enteros(vector);\

    // liberar memoria 

    free (vector -> inicio);
    vector -> inicio = NULL; // revisar porque se hace cada paso 

    free (vector);
    vector = NULL;


    // investigar borrado logico







//Terminación sin errores
return 0;

} //  ahora hacer esto por referencia, para que sea mas eficiente qembes de tener que borrar tantas veces
// es mejor por referencia en estos casos
// 3 formas de resolver, referencia , valor, y el finalizador osea it_mas, este es mas extra pero igual de todas formas mirar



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