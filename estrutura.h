#ifndef ESTRUTURA_H
#define ESTRUTURA_H

#include "requisicao.h"

/* ---------------------------------------------------------------
 * No interno da fila encadeada.
 * Ocultado do usuario: acesso apenas via ponteiro opaco (Fila*).
 * --------------------------------------------------------------- */
typedef struct No {
    Requisicao   dado;
    struct No   *proximo;
} No;

/* ---------------------------------------------------------------
 * Fila (TAD principal).
 * - inicio : aponta para o proximo elemento a ser removido (head)
 * - fim    : aponta para o ultimo elemento inserido   (tail)
 * - tamanho: numero de requisicoes em espera
 *
 * Complexidade:
 *   inserir()         -> O(1)
 *   remover()         -> O(1)
 *   quantidadeEspera()-> O(1)
 * --------------------------------------------------------------- */
typedef struct {
    No  *inicio;
    No  *fim;
    int  tamanho;
} Fila;

/* --- interface publica ----------------------------------------- */

/* Cria e retorna uma fila vazia. Retorna NULL se sem memoria.     */
Fila *criarFila(void);

/* Libera toda a memoria ocupada pela fila e seus nos.             */
void  destruirFila(Fila *fila);

/* Insere uma requisicao no fim da fila.
   Retorna 1 em sucesso, 0 se sem memoria.                         */
int   inserir(Fila *fila, Requisicao req);

/* Remove a requisicao mais antiga (inicio) e a copia em *req.
   Retorna 1 em sucesso, 0 se a fila estiver vazia.                */
int   remover(Fila *fila, Requisicao *req);

/* Retorna o numero de requisicoes aguardando atendimento.         */
int   quantidadeEspera(const Fila *fila);

#endif /* ESTRUTURA_H */
