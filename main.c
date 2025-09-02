#include <stdio.h>
#include "lista.h"
#include "lista_sort.h"

int main(void){

    Lista* l = cria_lista();



    // Inserir valores de forma linear
    insere_final_unico(l, 10);
    insere_final_unico(l, 20);
    insere_final_unico(l, 10); // Não deve inserir 

    imprime_lista(l);

    // Inserir valores de forma ordenada
    bubble_sort(l); // Ordenar a lista
    insere_ordenado_unico(l, 15);
    insere_ordenado_unico(l, 5);
    insere_ordenado_unico(l, 20); // Não deve inserir

    imprime_lista(l);

    lista_libera(l);


    return 0;
}