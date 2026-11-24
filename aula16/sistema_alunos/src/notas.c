#include "notas.h"

float calcularMedia(int qntd_notas, float notas[]) {

    if (qntd_notas <= 0) {
        return 0.0f;
    } else {
        float soma_notas = 0;

        for (int i = 0; i < qntd_notas; i++) {
            soma_notas += notas[i];
        }

        return (soma_notas / qntd_notas);
    }
}