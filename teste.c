#include <stdio.h>
#include <string.h>
#include "requisicao.h"
#include "estrutura.h"

int main(void)
{
    Fila *fila = criarFila();
    if (fila == NULL) {
        printf("Erro ao criar fila.\n");
        return 1;
    }

    /* --- inserindo requisicoes ---------------------------------- */
    Requisicao r;

    strncpy(r.nomePaciente, "Ana Lima", 40);
    r.codigoInscricao = 1001;
    strncpy(r.codigoProcedimento, "CONS001", 10);
    inserir(fila, r);

    strncpy(r.nomePaciente, "Bruno Souza", 40);
    r.codigoInscricao = 1002;
    strncpy(r.codigoProcedimento, "EXAM002", 10);
    inserir(fila, r);

    strncpy(r.nomePaciente, "Carla Dias", 40);
    r.codigoInscricao = 1003;
    strncpy(r.codigoProcedimento, "CIRG003", 10);
    inserir(fila, r);

    printf("Requisicoes em espera: %d\n", quantidadeEspera(fila));

    /* --- removendo e exibindo em ordem de chegada --------------- */
    while (quantidadeEspera(fila) > 0) {
        Requisicao atendida;
        remover(fila, &atendida);
        printf("Atendendo: %-40s | Inscricao: %d | Procedimento: %s\n",
               atendida.nomePaciente,
               atendida.codigoInscricao,
               atendida.codigoProcedimento);
        printf("Requisicoes restantes: %d\n", quantidadeEspera(fila));
    }

    /* --- tentativa de remover de fila vazia -------------------- */
    Requisicao vazia;
    int ok = remover(fila, &vazia);
    printf("Remover de fila vazia retornou: %d (esperado 0)\n", ok);

    destruirFila(fila);
    return 0;
}
