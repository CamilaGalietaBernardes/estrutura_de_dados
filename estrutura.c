#include <stdlib.h>
#include "estrutura.h"

/* ---------------------------------------------------------------
 * criarFila
 * Aloca e inicializa uma fila vazia.
 * --------------------------------------------------------------- */
Fila *criarFila(void)
{
    Fila *fila = (Fila *)malloc(sizeof(Fila));
    if (fila == NULL)
        return NULL;

    fila->inicio  = NULL;
    fila->fim     = NULL;
    fila->tamanho = 0;
    return fila;
}

/* ---------------------------------------------------------------
 * destruirFila
 * Percorre e libera cada no, depois libera a propria estrutura.
 * --------------------------------------------------------------- */
void destruirFila(Fila *fila)
{
    No *atual = fila->inicio;
    while (atual != NULL) {
        No *prox = atual->proximo;
        free(atual);
        atual = prox;
    }
    free(fila);
}

/* ---------------------------------------------------------------
 * inserir  -- O(1)
 * Aloca um novo no e o encadeia no fim da fila.
 * --------------------------------------------------------------- */
int inserir(Fila *fila, Requisicao req)
{
    No *novo = (No *)malloc(sizeof(No));
    if (novo == NULL)
        return 0;

    novo->dado     = req;   /* copia struct por valor (sem malloc extra) */
    novo->proximo  = NULL;

    if (fila->fim != NULL)
        fila->fim->proximo = novo;  /* encadeia apos o ultimo no */
    else
        fila->inicio = novo;        /* fila estava vazia */

    fila->fim = novo;
    fila->tamanho++;
    return 1;
}

/* ---------------------------------------------------------------
 * remover  -- O(1)
 * Remove o no do inicio, copia o dado em *req e libera o no.
 * --------------------------------------------------------------- */
int remover(Fila *fila, Requisicao *req)
{
    if (fila->inicio == NULL)
        return 0;

    No *removido  = fila->inicio;
    *req          = removido->dado;         /* copia dado para o caller */
    fila->inicio  = removido->proximo;

    if (fila->inicio == NULL)
        fila->fim = NULL;                   /* fila ficou vazia */

    free(removido);
    fila->tamanho--;
    return 1;
}

/* ---------------------------------------------------------------
 * quantidadeEspera  -- O(1)
 * --------------------------------------------------------------- */
int quantidadeEspera(const Fila *fila)
{
    return fila->tamanho;
}
