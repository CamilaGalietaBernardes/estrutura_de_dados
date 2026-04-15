#ifndef REQUISICAO_H
#define REQUISICAO_H

typedef struct {
    char nomePaciente[41];       /* 40 caracteres + terminador nulo */
    int  codigoInscricao;        /* identificador no sistema de saude */
    char codigoProcedimento[11]; /* 10 caracteres + terminador nulo  */
} Requisicao;

#endif /* REQUISICAO_H */
