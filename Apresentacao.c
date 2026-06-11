#include <stdio.h>

int main() {
    // Declara uma variável para guardar o nome (capacidade de até 49 letras + caractere nulo)
    char nome[50];

    // Mensagem de boas-vindas
    printf("==========================================\n");
    printf("   Bem-vindo ao Aprendizado de C!         \n");
    printf("==========================================\n\n");

    printf("Por favor, digite o seu primeiro nome: ");
    
    // Lê o nome digitado pelo usuário
    scanf("%49s", nome);

    // Resposta personalizada
    printf("\nOlá, %s!\n", nome);
    printf("Parabéns por criar o seu primeiro código em C!\n");
    printf("==========================================\n");

    return 0; // Indica que o programa terminou com sucesso
}
