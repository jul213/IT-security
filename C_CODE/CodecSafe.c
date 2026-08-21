#include <stdio.h>
#include <string.h>

void procesar_token(char *input) {
    char buffer[64];
    printf("[+] Procesando entrada en direccion: %p\n", (void*)buffer);
    snprintf(buffer, sizeof(buffer), "%s", input);
    printf("[+] Token procesado con exito: %s\n", buffer);
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("[-] Uso: %s <string_token>\n", argv[0]);
        return 1;
    }
    procesar_token(argv[1]);
    return 0;
}