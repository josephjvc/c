#include <stdio.h>
#include <string.h>

int main(void){
    puts("INFORMACIÓN PERSONAL----------------------------------------");
    puts("Por favor, ingrese los siguientes datos.");

    fputs("Nombre Completo: ", stdout);
    char nombreCompletoCliente[100];
    fgets(nombreCompletoCliente, sizeof(nombreCompletoCliente), stdin);
    nombreCompletoCliente[strcspn(nombreCompletoCliente, "\n")] = '\0';

    fputs("Razón Social (si es empresa): ", stdout);
    char razonSocialCliente[100];
    fgets(razonSocialCliente, sizeof(razonSocialCliente), stdin);
    razonSocialCliente[strcspn(razonSocialCliente, "\n")] = '\0';

    puts("++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++");
    puts("\nDATOS DEL NUEVO CLIENTE");
    printf("Nombre completo: %s\n", nombreCompletoCliente);
    if(strlen(razonSocialCliente) > 0)
        printf("Razón social: %s\n", razonSocialCliente);
    puts("zzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzzz");
}