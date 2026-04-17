/*
// >>>>>>>los archivos: .h, .c y main.c

En los apuntes de tu profesor se menciona la técnica de C con headers (encabezados) y archivos con la lógica. Piensa en tu programa como si fuera un Restaurante:

El archivo .h (El Menú): Aquí solo pones la lista de lo que el restaurante ofrece. En programación, se llaman "firmas" o "prototipos" de las funciones. No dices cómo se hace la comida, solo dices su nombre y qué ingredientes recibe.

Ejemplo en cadenas.h: char * copiar_cadena(char * original);

El archivo .c de la carpeta cadenas (La Cocina): Aquí es donde realmente se cocina. Tomas las firmas del menú (.h) y escribes el código paso a paso (los while, los malloc, etc.).


El archivo main.c (El Cliente en la Mesa): Este es el punto de entrada de la aplicación. El cliente (main.c) pide ver el menú usando #include "cadenas/cadenas.h". Luego, hace su pedido (llama a las funciones), prueba la comida (imprime los resultados con printf) y al final paga y se va (libera la memoria con free).

Regla de oro: Nunca pongas la lógica compleja dentro del main.c. El main.c solo declara las cadenas, llama a la función de la "cocina", imprime el resultado y hace el free.

*/


// >>>>> Paso por Valor o Paso por Referencia

/*
Por valor: Entregas una copia del resultado. La función devuelve un char * (como el ejemplo de arriba). En el main, lo recibes así: char * mi_copia = copiar_cadena(mi_cadena);


Por referencia: Envías la dirección de memoria de tu apuntador (char **) para que la función lo modifique directamente. La función devuelve void.

Ejemplo rápido de cómo sería modificar un apuntador por referencia para que apunte a una nueva letra (solo la firma):
void hacer_algo_por_referencia(char ** mi_cadena_original) { ... }
En el main la llamarías usando el ampersand: hacer_algo_por_referencia(&mi_cadena);

*/


// >>>>>>>>>>>> Como hacer firmas y usar .h,.c y main.c

// 1. firma o prototipo

[Lo que SALE] [NOMBRE de la máquina] ( [Lo que ENTRA] )    =  int medir(char * cadena);

/*
int (Lo que SALE): Le dice a C que, cuando esta función termine su trabajo, te va a devolver un número entero (un int). ¿Por qué un número? Porque la función sirve para contar cuántas letras tiene una palabra (ej. "hola" devuelve un 4).

medir (El NOMBRE): Es el nombre bautizado por ti. Podrías haberle puesto contar_letras o mi_super_contador.

(char * cadena) (Lo que ENTRA): Son los ingredientes que la máquina necesita para funcionar. Aquí le estás diciendo: "Te voy a entregar un char * (un apuntador a una letra, que en C significa una palabra o texto), y de cariño, aquí adentro de esta máquina, la vamos a llamar cadena".

; (El punto y coma): Esto es vital. Cuando pones el punto y coma al final, estás diciendo: "Esto es solo un aviso de que esta máquina existe. No te voy a explicar CÓMO funciona aquí, búscalo en otro lado".
 */




--------------------------------------------------------------------------------------------------

//// operadores de comparacion

/*
Signo,Significado,Ejemplo
==,"Igual a (Compara, no asigna)",if (a == b)
!=,Diferente de,while (*p != '\0')
>,Mayor que,if (cont > 5)
<,Menor que,if (i < 10)
>=,Mayor o igual que,x >= 10
<=,Menor o igual que,y <= 0

*/

//// operadores de punteros 

/*
*,Contenido / Indirección,"""Dime qué hay dentro de este cajón""."
&,Dirección de memoria,"""Dime dónde está este cajón""."
->,Acceso a estructura (puntero),"""Ve a esa dirección y busca este dato""."
*/

//// operadores logicos

/*
Signo,Significado,Uso
&&,Y (AND),Ambas deben ser verdad: if (a > 0 && a < 10)
**`,,`**
!,Negación (NOT),Voltea el valor: if (!encontrado) (Si NO encontrado)
*/

////operadores de aritmetica y asignacion 

/*
Signo,Significado,Nota
=,Asignación,"""Guarda esto aquí"". No es para comparar."
%,Módulo,El residuo de una división (muy usado para pares/impares).
++,Incremento,i++ es igual a i = i + 1.
--,Decremento,i-- es igual a i = i - 1.
+=,Suma y asigna,cont += 5 (Súmale 5 a lo que ya había).
*/

////caracteres especiales 

/*
Signo,Significado,Nota
=,Asignación,"""Guarda esto aquí"". No es para comparar."
%,Módulo,El residuo de una división (muy usado para pares/impares).
++,Incremento,i++ es igual a i = i + 1.
--,Decremento,i-- es igual a i = i - 1.
+=,Suma y asigna,cont += 5 (Súmale 5 a lo que ya había).
*/

----------------------------------------------------------

////>>>>>

/*
¿Cómo sabe it++ cuánto moverse?
Tienes la duda perfecta sobre cómo funciona la memoria. Aquí la explicación rápida para que sigas con tu taller:

El malloc es para la "Reserva": Piensa en malloc como llamar al hotel para reservar un piso entero. El sizeof(char) * (tam + 1) le dice al recepcionista (el Sistema Operativo) cuántos metros cuadrados necesitas en total para que quepan todos los inquilinos. Pero el hotel te da el piso vacío, sin divisiones.

El tipo de dato (char *) es el "GPS": Cuando defines char * it_orig, le estás diciendo a C: "Ojo, este puntero camina sobre baldosas de tipo char".

El incremento (++): Como C sabe que un char mide exactamente 1 byte, cuando tú escribes it_orig++, el compilador dice: "Ah, es un char, entonces le sumo 1 a la dirección de memoria".

Si tu puntero fuera de tipo int *, al hacer it++, el programa saltaría 4 bytes de un solo golpe, porque sabe que un entero es más gordo y ocupa más espacio.

En resumen: malloc aparta el terreno, pero el tipo de dato (char *) es el que le dice a la flecha de cuánto tiene que ser el paso cada vez que haces ++.
*/