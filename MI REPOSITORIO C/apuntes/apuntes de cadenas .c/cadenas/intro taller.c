

//teoria 


//La memora de la computadora debe verse como una gran ciudad y la unica forma que se tiene internamente de , para referenciar cualquier posicion dentro de ella
// es con direcciones de memoria 

int cont; // una variable de tipo entero , y su nombre es cont , y su direccion de memoria es asumida por el sistema operativo 


// >>> APUNTADORES 

// son variables que pueden almacenar , a diferencia de las variables convencionales , direcciones de memoria 

// variables que "apuntan", que pueden almacenas ubicacion de memoria de otra variable 

// para declarar un apuntador hay que anteponer un * ala variable para que pueda almacenar una direccion de memoria 

#include <stdio.h>

int main()
{
    int num = 18;
    int *punto = &num;

    printf("%d\n%p\n%d\n%p\n%p\n", num, punto, *punto, &num, &punto);

    return 0;
}


// esto es lo que va a imprimir 

18                //num    //el primero (o sea num) corresponde al contenido de la variable num o sea el valor 18
0000001D7F5FF82C  //punto  //el segundo (o sea punto) corresponde al contenido Hexadecimal de la variable punto que  corresponde a la dirección en donde se encuentra ubicada la variable num                     
18                //*punto //corresponde al contenido de la dirección hacia donde apunta la variable punto
0000001D7F5FF82C  //&num   //corresponde a la dirección en donde se encuentra la variable num
0000001D7F5FF820  //&punto //corresponde a la dirección en donde se encuentra ubicada en memoria la variable punto que también, por ser variable, tiene una ubicación específica en la memoria

int main(void) { return 0; }  // ← ignora todo lo de abajo
#if 0

Es importante recordar que:

CUALQUIER tipo de dato (primitivo o abstracto) puede usarse
para declarar apuntadores.

Esta declaración habilita al apuntador para que almacene
direcciones de memoria SOLO de variables que tengan EXACTAMENTE
el MISMO tipo.

Regla de oro del estándar C:

→ Los apuntadores DEBEN ser del mismo tipo que la variable
  a la que están apuntando.

Si los tipos no coinciden → el programa NO compila (o da warnings
muy graves) o produce comportamiento indefinido.
*/

// Ejemplos correctos (mismo tipo):
int num = 18;
int *p = &num;          // OK: int* apunta a int

char letra = 'A';
char *q = &letra;       // OK: char* apunta a char

double valor = 3.14;
double *r = &valor;     // OK: double* apunta a double

// Ejemplos INCORRECTOS (error de tipo):
// int *mal1 = &letra;     // ERROR: int* NO puede apuntar a char
// char *mal2 = &num;      // ERROR: char* NO puede apuntar a int
// double *mal3 = &letra;  // ERROR

#endif


// IMPORTANTE 

// Cuando se escriba SOLO el nombre de una variable se estará haciendo referencia al contenido de dicha variable

//Cuando se escriba el nombre de una variable precedido por un asterisco se estará haciendo referencia al contenido de la dirección hacia donde apunta dicha variable razón 
//por la cual ésta debe ser un apuntador. De este caso se exceptúa solamente la declaración de variables

//Cuando se escriba el nombre de una variable precedido por un signo & se estará haciendo referencia a la dirección en donde está ubicada en memoria dicha variable



// >>> NIVELES DE DIRECCIONAMIENTO

/*
CONCEPTO FUNDAMENTAL:
Un apuntador es, antes que nada, una VARIABLE.
Como toda variable, el apuntador tiene:
1. Un NOMBRE (ej. punto)
2. Un CONTENIDO (una dirección de memoria de OTRA variable)
3. Su PROPIA DIRECCIÓN (el lugar físico donde el apuntador vive)

LA REGLA DE LOS "SALTOS" (Asteriscos):
La cantidad de '*' determina cuántas veces debes "saltar" de una
dirección a otra para encontrar el DATO EFECTIVO (el valor real).

- 0 asteriscos (int num): Es el dato real. (0 saltos)
- 1 asterisco  (int *p):  Es la dirección del dato. (1 salto)
- 2 asteriscos (int **pp): Es la dirección de la dirección del dato. (2 saltos)
*/


int main()
{
int num, *punto, **ppunto;
num = 18;
punto = &num;
ppunto = &punto;
printf("%d\n%p\n%p\n%p\n ", num, punto, ppunto, &num);
printf(" \n%p\n%d\n%p\n%d ", &punto, *punto, &ppunto, **ppunto);
return 0;

}

/*
// Bloque 1: Contenidos básicos
    printf("%d", num);      // -> 18 (El valor de la variable) 
    printf("%p", punto);    // -> contenido de punto osea Dirección de 'num' 000000441BDFF75C
    printf("%p", ppunto);   // -> contenido de ppunto osea Dirección de 'punto' 000000441BDFF750
    printf("%p", &num);     // -> Dirección de 'num' 000000441BDFF75C

    // Bloque 2: Acceso indirecto (Desreferenciación)
    printf("%p", &punto);   // -> Dirección donde se ubica 'punto' (Igual que 'ppunto') 000000441BDFF750
    
    printf("%d", *punto);   // -> 18 (1 salto: va a la dirección en 'punto' 
                            //    y trae lo que hay allí: num) 
                            //    el contenido de la direecion que almacena punto, osea num
                            
                            
    printf("%p", &ppunto);  // -> Dirección física propia de 'ppunto' 000000441BDFF748
    
    printf("%d", **ppunto); // -> 18 (2 saltos: entra a 'ppunto', luego a 'punto'
                            //    y finalmente llega a 'num')
                            //   el contenido de la direccion asia donde apunta ppunto , osea el contenido de num
*/

/*
RESUMEN DE ASIGNACIÓN:
Para que la cadena sea válida, los tipos deben encajar:

VALOR  <---  PUNTERO NV1 <---  PUNTERO NV2
(int)        (int *)           (int **)

Correcto:
punto  = &num;   // Guardas dirección de int en un int*
ppunto = &punto; // Guardas dirección de int* en un int**
*/





// >>> CADENAS 

/* 1. ¿QUÉ ES UNA CADENA?
Es simplemente un tren de caracteres pegados en la memoria.
Si declaras: char *nombre = "JUAN";
En la memoria se ve así:
['J'] ['U'] ['A'] ['N'] ['\0']  <-- El último es el "carácter nulo"[cite: 119].

2. EL FAMOSO '\0' (El Centinela)
Este carácter es la CLAVE de todo el taller[cite: 120]. 
- No se imprime.
- No hace nada visual.
- SU ÚNICA FUNCIÓN: Decirle al programa "¡PARA! Aquí se acabó la palabra"[cite: 120].
Sin este carácter, C seguiría leyendo tu memoria hasta que el programa explote.
*/

/*
Cuando usas un apuntador (char *p) con una cadena:
- El apuntador 'p' SIEMPRE nace apuntando a la PRIMERA LETRA.
- El valor de '\0' en C es equivalente a FALSO (0).
- Cualquier otra letra es VERDADERO (1).
*/

#include <stdio.h>

int main() {
    char *p = "HOLA"; // 'p' apunta a la 'H'

    // ¿Cómo recorremos una cadena? 
    // Usamos el truco del while(*p) que sale en tu guía.

    while (*p) {       // Mientras el contenido de 'p' NO sea '\0' (osea, sea verdadero)
        // p++;        // Movemos el GPS a la siguiente letra[cite: 146, 157].
    }
    
    return 0;
}



// >>> MEMORIA DINÁMICA (MALLOC)
//Concepto: A veces no sabemos cuánta memoria necesitaremos al empezar. malloc permite pedirle al sistema un "terreno" de memoria en tiempo de ejecución.

#include <stdlib.h> // REGLA DE ORO: Siempre incluir esta librería para usar malloc

char *p;
// 1. Pedimos espacio: (tipo de dato *) malloc (tamaño total)
p = (char *) malloc (sizeof(char) * 10); 

// 2. VALIDACIÓN: Siempre preguntar si el sistema nos dio la memoria
if (p == NULL) {
    // Si es NULL, el sistema no pudo darnos memoria (está llena)
    printf("Error: No hay memoria"); 
}

/*
sizeof: Es una función que le dice a malloc cuánto mide un tipo de dato (ej: un char mide 1 byte).

Aritmética: Cuando haces p++, el apuntador se mueve a la dirección siguiente en la memoria.
*/


// >>> FUNCIONES GENERALES CON APUNTADORES
/*
Ejemplo 1: Medir Longitud (long_cad)
Esta función cuenta cuántas letras tiene una palabra antes de llegar al \0.
*/
int long_cad (char *p) {
    int cont = 0; 
    while (*p) {    // Mientras el contenido sea diferente de nulo (verdadero)
        cont++;     // Incrementa el contador
        p++;        // Mueve el apuntador a la siguiente letra
    }
    return cont;    // Retorna el total
}

/*
Flexibilidad: Esta función recibe tres cosas por igual:

Una cadena directa: long_cad("hola");

Un vector: char v[20]; long_cad(v);

Otro apuntador: char *x; long_cad(x);
*/

// >>> ARREGLOS DE APUNTADORES (LISTAS DE CADENAS)
/*
Concepto: Es la forma más eficiente de manejar un conjunto de palabras (como los días de la semana). En lugar de una matriz pesada, creas una lista de "direcciones".
*/
// Un arreglo de 7 "flechas", cada una apunta a una palabra diferente
char *p[7] = {"lunes", "martes", "miercoles", "jueves", "viernes", "sabado", "domingo"};
//Es una de las herramientas más eficaces para manejar grupos de textos.

// >>> FUNCIONES QUE RETORNAN APUNTADORES (char *)
/*
Concepto: Cuando una función tiene un * antes del nombre, significa que no devuelve un valor (como 5 o 10), sino que devuelve una dirección de memoria.
*/
// Prototipo: Dice que esta función devuelve una dirección (char *)
char * concatenar (char *cad1, char *cad2);

// Uso en el main:
char *resultado;
resultado = concatenar(c1, c2); // La variable que recibe DEBE ser otro apuntador

/*
Ejemplo de flujo:

Se declara un apuntador en el main.

Se llama a la función y se guarda la dirección que ella devuelve.

Se usa esa dirección para imprimir o procesar el texto.
*/