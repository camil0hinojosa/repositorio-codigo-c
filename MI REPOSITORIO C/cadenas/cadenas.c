#include <stdio.h>
#include <stdlib.h>
#include "cadenas.h"


// funcion para medir una cadena
int medir(char * cadena){
    int contador = 0;
    char * iterador = cadena;

    while (* iterador != '\0'){
        ++iterador;
        ++contador ;
    }
    printf("El tama;o %d\n", contador); 
    return contador;
}

// 1.Construir una función que permita copiar el contenido de una cadena en otra de manera
//que ambas cadenas, al final de la función queden, exactamente iguales


    char *copiar_cadena(char *cadena_original ){
    int tam_original = medir(cadena_original);

    //reservamos espacio: letras +1 para el \0

    char * copia = (char *)malloc(sizeof(char) * (tam_original + 1));

    char * it_orig = cadena_original;//apunta al inicio de la vieja 
    char *it_nuevo = copia; //apunta al inicio del terreno en el HEAP 

    while (*it_orig != '\0'){ // mientras la vieja tenga letras 
    *it_nuevo = *it_orig;  // meto al inquilino viejo en la casa nueva
    it_orig++; // avanzo en la calle vieja
    it_nuevo++; // avanzo en la calle nueva 
    }

    *it_nuevo ='\0'; // cierro las cadenas en el heap
    return copia;

    }
// 2 Construir una función que reciba dos cadenas y permita concatenar el contenido de la
//segunda al final de la primera

    char * concatenar_cadenas(char * cadena1, char * cadena2) {
    int tam1 = medir(cadena1);
    int tam2 = medir(cadena2);

    // CAMBIO 2: Aquí también puse el 'sizeof(char) *' y los paréntesis 
    // correctos para asegurar que la suma de tamaños + 1 se multiplique bien.
    char * nueva_cadena = (char *)malloc(sizeof(char) * (tam1 + tam2 + 1));

    char * it_nueva = nueva_cadena;
    char * it_1 = cadena1;
    char * it_2 = cadena2;

    // Copiar la primera palabra
    while (*it_1 != '\0') {
        *it_nueva = *it_1;
        it_1++;
        it_nueva++;
    }

    // Copiar la segunda palabra (empezando donde quedó it_nueva)
    while (*it_2 != '\0') {
        *it_nueva = *it_2;
        it_2++;
        it_nueva++;
    }

    *it_nueva = '\0';
    return nueva_cadena;
}


/*
3 Construir una función que reciba una cadena y un carácter y retorne Verdadero si el
carácter se encuentra en la cadena. Falso en caso contrario
*/

char v_f(char * cadena_1, char letra){
    char * it_cadena1 = cadena_1;

while (*it_cadena1 != '\0'){
    printf("la letra de la cadena : ");
    printf(" %c\n", *it_cadena1);

if(*it_cadena1==letra){
    return 1;
}else{
    it_cadena1++;
    printf("no es la letra %c\n ",letra);
}
}
}

/*
ESTO ESTA MAL PORQUE HICE TODO EN .C 

4 Construir una función que reciba una cadena y un carácter y retorne la posición (en
memoria) de la primera ocurrencia del carácter
*/

char * primera_ocurrencia(char * cadena_1, char letra){
    char *it_1 = cadena_1;
        int contador =0;

    while (*it_1 != '\0'){
        
        if(*it_1 == letra){
            
            printf("En la ocurrencia # '%d' la letra '%c' fue encontrada en la plabra '%s' \n",contador,letra,cadena_1);

            return it_1;
        }else{
            it_1++;
            contador ++;
        }
    }
    return NULL;

}   

/*
5 Construir una función que compare lexicográficamente dos cadenas, es decir, que
determine cual de las dos estaría de primero en un diccionario si se buscan en éste de
manera secuencial. Como quien dice, si se ordenan las dos cadenas, cual de las dos
estaría de primero
*/
// en si Crear una función que reciba dos palabras y diga cuál de las dos va primero en el orden del abecedario


// prototipo o firma

char * comparar_alfabeticamente(char * cadena_1 , char * cadena_2){

    char * it_1 =cadena_1;
    char * it_2 =cadena_2;

    while (*it_1 != '\0' && *it_2 != '\0'){

        if(*it_1 < *it_2){
            return cadena_1;

        }else if(*it_1 > *it_2){
            return cadena_2;

        }else if(*it_1 == *it_2){
            it_1 ++;
            it_2 ++;
        }
        
    }
    if (*it_1 == '\0' && *it_2 != '\0') return cadena_1;
    if (*it_2 == '\0' && *it_1 != '\0') return cadena_2;
    return NULL;
}


/*
6 Construir una función que reciba una cadena y convierta todas las mayúsculas, que
aparecen en ella, a minúsculas
*/

char * mayu_minu(char * cadena_1){

    char * cadena_min2 = copiar_cadena(cadena_1);
    int v= 'a'- 'A';
    char *it_1 = cadena_min2;

    while(*it_1 != '\0'){

        if(*it_1 >= 'A'&& *it_1 <= 'Z' ){

            *it_1 = *it_1 +v;
            
        }
        it_1++;
    }
    return cadena_min2;

}

/*
7 Construir una función que reciba una cadena y convierta todas las minúsculas, que
aparecen en ella, a mayúsculas
*/

char * minu_mayu(char * cadena_1){

    char * cadena_copia =copiar_cadena(cadena_1);
    int v= 'a'- 'A';
    char * it_1 =cadena_copia;

    while(*it_1 != '\0'){
        if ( *it_1 >= 'a' && *it_1 <= 'z'){
            
            *it_1 = *it_1 -v;

        }
        it_1++;
        
    }
    return cadena_copia;


}

/*
8 Construir una función que reciba una cadena y un carácter y retorne la posición (en
memoria) de la última ocurrencia de dicho carácter en la cadena
*/

char * ultima_ocurrencia(char *cadena_1 , char letra){

    char * it_1 = cadena_1 ;
    int contador=1 ;
    char * posicion =NULL;
    

    while (*it_1 != '\0'){

        if(*it_1 == letra ){

            printf("En la ocurrencia # %d se econtro la letra %c en la palabra %s \n", contador,letra,cadena_1);
            printf("direccion de memoria de esa ocurrencia %p\n",it_1);

            posicion = it_1;

        }else {
        }
            it_1 ++;
            contador ++;
        }
        return posicion;
    }

/*
9 Construir una función que reciba una cadena y la retorne completamente invertida
*/

char * cadena_invertida(char * cadena_1){

    int tam = medir(cadena_1);
    char *it_1 = cadena_1;

    char * copia = (char *)malloc(sizeof(char) * (tam +1));

    char * it_inicio = cadena_1+(tam -1); //apunto a \0
    char * it_copia = copia ; // copia editable

    while(*it_copia != '\0'){

        *it_copia =*it_inicio;

        it_copia++;
        it_inicio--;

    }

    *it_copia = '\0';
    return copia;

}

/*
10 Construir una función que reciba una cadena y un carácter y llene dicha cadena con el
carácter que recibe respetando la posición del carácter nulo
*/


char * cadena_caracteres(char * cadena_1, char letra){

    int tam = medir(cadena_1);

    char * copia = (char*)malloc(sizeof(char) * (tam+1));

    char * it_inicio = cadena_1;
    char * it_copia = copia;

    while(*it_inicio != '\0'){

        *it_copia = letra ;

        it_inicio ++;
        it_copia ++;

    }

    *it_copia = '\0';
    return copia;

}

/*
11 Construir una función que reciba dos cadenas y nos permita determinar si la segunda
cadena está contenida en la primera cadena
*/

int cadenacontenida_enotra(char * cadena_1 ,char * cadena_2){

    char * it_1 =cadena_1;

    while (*it_1 != '\0'){

        char * aux_1 = it_1;
        char * aux_2 = cadena_2;

        while (*aux_2 != '\0' && *aux_2 == *aux_1){

            aux_1 ++;
            aux_2 ++;

        }

        if (*aux_2 == '\0'){

            return 1;
        }else{
            it_1 ++; 
        }
    }

    return 0;
}


/*
12 Construir una función que reciba dos cadenas y nos permita determinar si TODOS los
caracteres de la segunda cadena aparecen en la primera cadena
*/

/* INTENTO 1
int  caracterescad2_cad1(char * cadena_1, char * cadena_2){

    char * it_1 = cadena_1;
    char * it_2 = cadena_2;


    while (*it_1 != '\0'){

        char *aux_1 = it_1 ;
        char *aux_2 = it_2 ;

        while (*aux_2 !='\0' && *aux_2 == *aux_1){

            it_2 ++;
            aux_2 ++;

        }
        it_1++;

        if (*aux_2 == '\0'){
            return 1;

        }else{
        }

        }
        return 0;

    }
*/


/*  INTENTO 2
int  caracterescad2_cad1(char * cadena_1, char * cadena_2){

    char * it_1 = cadena_1;
    char * it_2 = cadena_2;

    while (*it_1 != '\0'){
            char *aux_1 = cadena_1 ;
            char *aux_2 = it_2 ;

        while(*aux_1 != '\0'){


            if(*aux_2 !='\0' && *aux_2 == *aux_1){
                it_2 ++;
                aux_1++;
                break;

            }
            aux_1 ++;
            


        }
        it_1++;

        if (*aux_1 == '\0'){
            return 1;
        }


    }
    return 0;
}
*/

int caracterescad2_cad1(char * cadena_1, char * cadena_2){
    char * it_2 = cadena_2;

    while (*it_2 != '\0'){
        char * aux_1 = cadena_1; // Vuelve al inicio de la palabra larga

        while (*aux_1 != '\0'){
            if (*it_2 == *aux_1){
                break; // Tu freno de mano. Encontró la letra y sale del while interno.
            }
            aux_1++; // Si no es la letra, da un paso y sigue buscando
        }

        // Si aux_1 llegó al abismo ('\0'), es porque el break nunca se activó. Falta una letra.
        if (*aux_1 == '\0'){
            return 0; 
        }

        it_2++; // Pasa a buscar la siguiente letra de la palabra corta
    }

    return 1; // Si el programa sobrevivió hasta aquí, es porque todas las letras existen
}


/*
13 Construir una función que reciba dos cadenas y nos permita determinas si ALGUNO de los
caracteres de la segunda cadena aparecen en la primera cadena
*/

int letra2_cadena1(char * cadena_1,char * cadena_2 ){

    char * it_2 =cadena_2 ;

    while (*it_2 != '\0' ){

        char * aux_1 = cadena_1;

        while(*aux_1 != '\0' ){
            if (*aux_1 == *it_2){
                
                return 1;
            }else {
                aux_1 ++;

            }
        
        }
        it_2++;
        
    }
    return 0;
}

/*
14 Construir una función que reciba dos cadenas y compare si son iguales, asumiendo que
mayúsculas y minúsculas tienen el mismo significado
*/

int cadenasigual_minmay(char * cadena_1, char * cadena_2){

    char * it_1 =cadena_1 ;
    char * it_2 =cadena_2 ;
    int v= 'a'- 'A';
    while(*it_1 != '\0' && *it_2 != '\0'){

    if(*it_1 <= 'a' && *it_1<='z'){
        *it_1 -v;  
    }
    if(*it_2 <= 'a' && *it_2<='z'){

        *it_2 -v;
    }

    if(*it_1 == *it_1){
        it_1++;
        it_2++;

    }else{
        return 0;
    }
}
return 1;


}

/*
15 Construir una función que reciba dos cadenas y un número entero y que concatene al final
de la primera cadena, los n primeros caracteres de la segunda que recibe como parámetro
*/

char * concatenarcad2_ncaracteres(char * cadena_1 , char * cadena_2 ,int valor){

    int tam_1 = medir(cadena_1);

    char * new_cadena =(char*)malloc (sizeof(char)*(tam_1 +valor +1));

    char * it_1 = cadena_1;
    char * it_2 = cadena_2 ;
    char * it_new = new_cadena;
    int contador =0;

    while(*it_1 != '\0'){

        *it_new = *it_1;
        it_new++;
        it_1++;
    }


    while(contador != valor){
        contador ++;

        *it_new = *it_2 ;

        it_new ++;
        it_2 ++;

    }

    *it_new = '\0';


    return new_cadena;
}


/*
ejercicio numero 15 por referencia 
*/
/*
void concatenarcad2_ncaracteres(char ** cadena_1, char * cadena_2, int valor){


    // *cad1 es el puntero real que vive en el main
    int tam_1 =medir(*cadena_1);

    // Pedimos el nuevo espacio necesario
    char * nueva_zona = (char *)malloc (sizeof(char)*(tam_1 +1));

    char * it_nueva = nueva_zona;
    char * it_1 = *cadena_1; // Empezamos desde donde apunta el puntero del main
    char * it_2 = cadena_2;

    // Copiar contenido actual de cad1 al nuevo terreno
    while (*it_1 != '\0') {
        *it_nueva = *it_1;
        it_nueva++;
        it_1++;
    }
    // Copiar los n caracteres de cad2
    int i = 0;
    while (i < valor && *it_2 != '\0') {
        *it_nueva = *it_2;
        it_nueva++;
        it_2++;
        i++;
    }
    *it_nueva = '\0';

    // LIBERACIÓN Y REASIGNACIÓN (Clave de la referencia)
    free(*cadena_1);   // Borramos el terreno viejo de cad1 para evitar memory leaks
    *cadena_1 = nueva_zona; // El puntero del main ahora apunta al nuevo terreno grande

}

*/






/*
16 Construir una función que reciba una cadena, un número entero y un carácter y llene las
primeras n posiciones de la cadena con el carácter
*/

char * ncaracteres_cadena_1(char * cadena_1, int valor,char letra ){

    int tam_1 = medir(cadena_1);

    char * new_cadena = (char *)malloc (sizeof (char)*(tam_1 +1));

    int contador = 0;
    char * it_1 = cadena_1 ;
    char * it_new = new_cadena;

    while (contador != valor){

        *it_new = letra;
        
        it_new ++;
        it_1 ++;
        contador++;
    }

    while (*it_1 != '\0' ){

        *it_new = *it_1;

        it_new++;
        it_1 ++;
    }

    *it_new ='\0';

    return new_cadena;

}

/*
18 Construir una función que reciba una cadena y determina si es palíndrome o sea si es una
cadena que leída de izquierda a derecha y viceversa es igual omitiendo espacios en blanco
y vocales tildadas
*/


int  cad_polindrome(char * cadena_1 ){

    int tam = medir(cadena_1 );

    char * it_1 = cadena_1;

    char * cad_copia = (char *)malloc(sizeof(char ) * (tam +1));
    
    char * it_copia = cad_copia;

    while (*it_1 != '\0'){

        if (*it_1 < 0 || *it_1 == ' '){

            it_1 ++;

        }else {

            *it_copia = *it_1;
            it_1 ++;
            it_copia ++; 
        }
    }
    *it_copia = '\0';

    int tam_2 = medir(cad_copia);

    char * it_inicio = cad_copia;

    char * it_final = cad_copia + (tam_2 -1) ;

    while (it_inicio < it_final){

        if (*it_inicio == *it_final){

            it_inicio ++;
            it_final --;


        }else{
            return 0;
        }



    }
    return 1;
    
}
/* 
intento 1 


char * cad_polindrome(char * cadena_1 ){
    char * tam = medir(cadena_1);
    char *it_inicio = cadena_1;
    char *it_final = cadena_1 - tam +1;

    while (*it_inicio != '0'){
        if (*it_inicio <='Á' && *it_inicio>= "ú" || *it_inicio == ' '  ){
            *it_inicio ++;
        }
        }if (*it_final <='Á' && *it_final>= "ú" || *it_final == ' '  ){
            *it_final --;
        }
    }
// Arreglo con las 10 variantes de vocales con tilde
char tildes[] = {'á', 'é', 'í', 'ó', 'ú', 'Á', 'É', 'Í', 'Ó', 'Ú' , ' '};

*/


/*
19 Construir una función que reciba una cadena y la retorne pero sin vocales
*/

char * cad_sinvocales(char * cadena_1 ){

    int  tam = medir(cadena_1);

    char * cadena_retornada = (char *)malloc (sizeof (char ) * (tam + 1)  );

    char * it_copia = cadena_retornada;
    char * it_1 = cadena_1;

    while(*it_1 != '\0'){

        if(*it_1 =='a' || *it_1 =='e'|| *it_1 =='i' || *it_1 =='o' || *it_1 =='u' ){

            it_1 ++;


        }else {

            *it_copia = *it_1 ;

            it_copia ++;
            it_1 ++;
        }
    }
    *it_copia = '\0';
    return cadena_retornada;
}


/*
20 Construir una función que reciba una cadena y la retorne encriptada acorde con la
siguiente ecuación: f(x) = x + 1
*/

char * cad_encriptada (char * cadena_1,int x ){

    int tam = medir(cadena_1 );

    char * cad_editable = (char *)malloc (sizeof(char)* (tam +1));

    char *it_1 = cadena_1 ;
    char *it_edit = cad_editable;

    x = (x+1);


    while (*it_1 != '\0'){

        *it_edit = *it_1 +x ;

        it_edit ++;
        it_1 ++;

    }
    
    *it_edit = '\0';

    return cad_editable;



}

/*
una funcion que entre por parametro 2 cadenas pares, , sacar la mitad de las 2 y unirlas,
o concatenarlas 
*/

char * cadenaspares_concatenar (char * cadena_1,char *cadena_2){

    int tam = medir(cadena_1);
    int tam_2 = medir(cadena_2);
    
    if (tam %2 ==0){
    }else{
        return 0;
    }
    
    if (tam_2 %2 ==0){
    }else{
        return 0;
    }

    int mitad = tam /2 ;
    int mitad_2 = tam_2 /2;

    char * cadena_resultado = (char *)malloc (sizeof (char) * (tam + tam_2 +1));

    char * it_1 = cadena_1 ;
    char * it_2 = cadena_2;
    char * it_resultado = cadena_resultado;



    while (it_1 != cadena_1 + mitad){

        *it_resultado = *it_1;

        it_resultado ++;
        it_1 ++;
    }

    while (it_2 != cadena_2 + mitad_2){

        *it_resultado = *it_2 ;

        it_resultado ++;
        it_2 ++;

    }

    *it_resultado = '\0';

    return cadena_resultado;


}

/*
recivir 2 cadenas, el final de cad1 ponerlo al inicio de la cadena 2, y el inicio de la cad2 ponerlo al final de la cadena2
*/

char * cadenas_inicioyfinal (char * cadena_1 ,char * cadena_2 ){

    char * it_2 = cadena_2;

    int tam = medir(cadena_1);
    int tam_2 = medir(cadena_2);

    char * cadena_resultado = (char *)malloc (sizeof(char )* (tam_2 + 3));

    char * it_new = cadena_resultado;

    
    char * it_final = cadena_1 + tam -1;
    char * it_inicio = cadena_2;

    *it_new = *it_final ;

    it_new++;

    while (it_2 != cadena_2 + tam_2 ){

        *it_new = *it_2 ;

        it_new ++;
        it_2 ++;
    }

    *it_new = *it_inicio;

    *it_new++;

    *it_new = '\0';

    return cadena_resultado;


}


/*
haz una función que meta la cadena_2 justo en la mitad de la cadena_1
*/

char * mitadcad2_cad1 (char * cadena_1, char * cadena_2){

    int tam = medir (cadena_1);
    int tam_2 = medir(cadena_2);

    char * cadena_resultado = (char *)malloc(sizeof(char)* (tam+tam_2 +1));

    char * it_new = cadena_resultado;
    //mitad cad1
    int mitad = tam /2;
    char * it_1 = cadena_1;
    char * it_2 = cadena_2;

    while (it_1 != cadena_1 + mitad){

        *it_new = *it_1 ;

        it_new++;
        it_1 ++;
    }
    
    while (*it_2 != '\0'){

        *it_new = *it_2;

        it_new ++;
        it_2 ++;
    }

    while (*it_1 != '\0'){

        *it_new = *it_1;

        it_new ++;
        it_1 ++;
    }

    *it_new = '\0';

    return cadena_resultado;
}


/*
Recibir dos cadenas de la misma longitud. Crear una tercera cadena que contenga la primera mitad de la cadena_1 y la primera mitad de la cadena_2 invertida.
*/

char * cadenaconmitad_cad1ycad2(char * cadena_1, char * cadena_2 ){

    int tam = medir(cadena_1);
    int tam_2 = medir (cadena_2);

    int mitad = tam/2;
    int mitad_2 = tam_2/2;
    

    char * cadena_resultado =(char *)malloc(sizeof(char)* (mitad + mitad_2 +1));

    char * it_new = cadena_resultado;

    
    char * it_1 = cadena_1 + mitad -1;
    char * it_2 = cadena_2 + mitad -1;

    int contador =0;

    while(contador != mitad ){

        *it_new = *it_1 ;

        it_new ++;
        it_1 --;
        contador ++;
    }
    int contador_2 =0;

    while (contador_2 != mitad_2){

        *it_new = *it_2;

        it_new ++;
        it_2 --;
        contador_2 ++;
    }
    *it_new = '\0';

    return cadena_resultado;
}


/*
Recibir dos cadenas de igual tamaño. Crear una nueva cadena que intercale un carácter de la primera y uno de la segunda (Ej: "abc" y "123" -> "a1b2c3").
*/

char * intercalar_caracteres(char * cadena_1 , char * cadena_2 ){

    int tam = medir(cadena_1);
    int tam_2 = medir(cadena_2);

    char * cadena_resultado = (char *)malloc (sizeof(char)*(tam+tam_2+1));

    char *it_new = cadena_resultado;
    char *it_1 = cadena_1;
    char *it_2 = cadena_2;


    while(*it_2 != '\0'){

        *it_new = *it_1 ;
        it_new ++;
        it_1++;

        *it_new = *it_2 ;
        it_new ++;
        it_2++;

    }

    it_new = '\0';
    return cadena_resultado;

}


/*
Recibir una cadena. Si su longitud es par, devolver una nueva cadena que contenga únicamente los dos caracteres centrales. Si es impar, solo el carácter central.
*/

char * cadena_paroimpar (char *cadena_1){

    int tam = medir(cadena_1);
    int mitad=tam/2;

    char * it_1 = cadena_1; 

    char * aux_1 = cadena_1 -mitad ;


    char * cadena_resultado = (char * )malloc (sizeof (char )* (mitad +1));

    char * it_new = cadena_resultado;

        if(tam %2 == 0){

            while (mitad -2 != mitad+1  ){

                *it_new = *aux_1;
                it_new++;
                mitad +1;
                aux_1++;
            }

        }else{

            while (mitad -1 != mitad){

                *it_new = *aux_1;

            }
        }
        *it_new = '\0';
        return cadena_resultado;

}





/*
Recibir una cadena. Intercambiar (swap) el primer carácter con el último, el segundo con el penúltimo, y así sucesivamente, pero solo para los primeros 3 caracteres.
*/

char * cadena_swap (char * cadena_1){

    int tam = medir(cadena_1);

    char * cadena_resultad = (char *)malloc (sizeof (char )* (tam +1));

    char * it_inicio = cadena_1;
    char * it_final = cadena_1 + tam -1;
    char * it_new = cadena_resultad;

    int condicion = 0;
    while (condicion < 3){

        condicion ++;

        *it_new = *it_inicio;
        it_new ++;
        it_inicio ++;
        

        *it_new = *it_final;
        it_new ++;
        it_final --;

    }

    if (tam > 6){

    while (it_inicio != it_final+1 ){

        *it_new = *it_inicio;
        it_new ++;
        it_inicio ++;

    }
}

    * it_new = '\0';

    return cadena_resultad;



} 







/*


// ejercicio

char * cadena_resultado (char *cadena_1,char * cadena_2 , int x){

    int tam = medir(cadena_1);
    int tam_2 = medir(cadena_2);

    int mitad = tam /2;
    int mitad_2 = tam_2 /2;



    
    char  * resultado = (char *)malloc(sizeof(char)*());

    char * it_new = resultado;
    char * it_1 = cadena_1 + mitad  ;
    char * it_2 = cadena_2 +mitad_2  ;

    char * it_inicio = cadena_1;
    char * it_final = cadena_2 + tam_2;



    // mitad para exterior
    if (x == 1){

        while (it_1 != it_inicio ){

            *it_new = *it_1;

            it_new ++;
            it_1 --;


        }

        while (it_2 != it_final){

            *it_new =  *it_2;

            it_new ++;
            it_2 ++;

        }

        it_new = '\0';

        return resultado;






    }else{}

    // mitad para andentro

    char *it_finalcad1 = cadena_1 + tam -1;


    while (it_1 != it_finalcad1){




    }

}


*/


