/*
Si tienes char * cad = "Hola";:

printf("%p", cad); -> Te da la ubicación de la "H".

printf("%s", cad); -> Te da la palabra "Hola".

printf("%c", *cad); -> Te da solo la letra 'H'.
*/


/*
ejemplo char * cad = "aguacate";

cad (La Dirección)
•	Qué es: Es el valor que guarda el puntero. Es un número hexadecimal que representa una ubicación en la memoria RAM.
•	Qué hace en la lógica: Es el "GPS". Si cad apunta a "aguacate", su valor es la dirección donde está la primera 'a'.
•	En printf:
o	Usa %p: Para ver la dirección (ej: 0x0045).
o	Usa %s: Es un truco de C que toma esa dirección y empieza a imprimir letras una por una hasta encontrar el \0.


*cad (El Contenido)
•	Qué es: Es el dato real (el char) que está guardado en la dirección a la que apunta cad.
•	Qué hace en la lógica: Representa una sola letra. No importa si la palabra es larga, *cad solo te da el carácter que está en la posición actual.
•	En printf: Usa %c para ver la letra.


&cad (La Ubicación del Puntero)
•	Qué es: Es la dirección de memoria de la variable puntero en sí misma.
•	Qué hace en la lógica: El puntero es una caja que guarda una dirección, pero esa caja también necesita estar puesta en algún lugar de la memoria.
•	En printf: Usa %p.

*/