#ifndef cadenas_H
#define cadenas_H

// funcion ejercicio 1
// medir una cadena 
int medir(char * cadena);

// copiar el contenido de una cadena en otro
char * copiar_cadena(char *cadena_original);

//funcion ejercicio 2
//concatenar el inicio de una cadena al final de otra 
char * concatenar_cadenas(char * cadena1, char * cadena2);

//funcion ejercicio 3
//
char v_f(char * cadena_1, char letra);

//funcion ejercicio 4
// primera_ocurrencia cadena x letra
char * primera_ocurrencia (char * cadena_1, char letra);

/*
funcion ejercicio 5: que cadena va primero alfabeticamente 
*/
char * comparar_alfabeticamente(char *cadena_1 , char * cadena_2);

/*
Funcion ejercicio 6 cadena , mayusculas a minusculas 
*/
char * mayu_minu(char * cadena_1);

/*
Funcion ejercio 7 , manusculas a mayusculas
*/
char * minu_mayu(char * cadena_1);

/*
Fcunion ejercicio 8 ultima ocurrencia del caracter
*/
char * ultima_ocurrencia(char *cadena_1 , char letra);

/*
funcion ejercicio 9 invertir cadena 
*/
char * cadena_invertida(char * cadena_1);

/*
funcion ejercicio 10 cadena de caracteres
*/
char * cadena_caracteres(char * cadena_1, char letra);

/*
funcion ejercicio 11 segunda cadena esta contenida en la primera
*/
int cadenacontenida_enotra(char * cadena_1 ,char * cadena_2);

/*
funcion ejercicio 12  , caracteres de cad 2 confirmar si estan en cad 1
*/
int caracterescad2_cad1(char * cadena_1, char * cadena_2);

/*
funcion ejercicio 13 , 1 caracter de la cad2 aparesca en la cad1 
*/
int letra2_cadena1(char * cadena_1,char * cadena_2 );

/*
funcion ejercicio 14, comparar 2 cadenas iguales, asumiendo que min y mayu son lo mismo
*/
int cadenasigual_minmay(char * cadena_1, char * cadena_2);

/*
funcion ejercicio 15, concatenar la n caracteres de la cadena_2 en cad_1
*/
char * concatenarcad2_ncaracteres(char * cadena_1 , char * cadena_2 ,int valor);

/*
funcion ejercicio 16, n caracteres en cadena_1 
*/
char * ncaracteres_cadena_1(char * cadena_1, int valor,char letra );

/*
funcion ejercico 18, cadena que determine si es palindrome con condiciones de skipear
*/
int cad_polindrome(char * cadena_1 );

/*
funcion ejercicio 19,  cadena retornada sin vocales 
*/
char * cad_sinvocales(char * cadena_1 );

/*
funcion ejercicio 20 ,cadena encriptada 
*/

char * cad_encriptada (char * cadena_1,int x );

/*
una funcion que entre por parametro 2 cadenas pares, , sacar la mitad de las 2 y unirlas,
o concatenarlas 
*/

char * cadenaspares_concatenar (char * cadena_1,char *cadena_2);

/*
recivir 2 cadenas, el final de cad1 ponerlo al inicio de la cadena 2, y el inicio de la cad2 ponerlo al final de la cadena2
*/

char * cadenas_inicioyfinal (char * cadena_1 ,char * cadena_2 );

/*
haz una función que meta la cadena_2 justo en la mitad de la cadena_1
*/

char * mitadcad2_cad1 (char * cadena_1, char * cadena_2);

/*
Recibir dos cadenas de la misma longitud. Crear una tercera cadena que contenga la primera mitad de la cadena_1 y la primera mitad de la cadena_2 invertida.
*/
char * cadenaconmitad_cad1ycad2(char * cadena_1, char * cadena_2 );

/*
Recibir dos cadenas de igual tamaño. Crear una nueva cadena que intercale un carácter de la primera y uno de la segunda (Ej: "abc" y "123" -> "a1b2c3").
*/
char * intercalar_caracteres(char * cadena_1 , char * cadena_2 );

/*
Recibir una cadena. Si su longitud es par, devolver una nueva cadena que contenga únicamente los dos caracteres centrales. Si es impar, solo el carácter central.
*/

char * cadena_paroimpar (char *cadena_1);

/*
Recibir una cadena. Intercambiar (swap) el primer carácter con el último, el segundo con el penúltimo, y así sucesivamente, pero solo para los primeros 3 caracteres.
*/

char * cadena_swap (char * cadena_1);




#endif
