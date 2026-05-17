#include <stdio.h>
#include <string.h>

int main() {
    char text[100];
    char key;
    int i;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    printf("Enter a single character key: ");
    scanf("%c", &key);

    // ENCRYPTION
    for(i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] ^ key;
    }

    printf("\nEncrypted text: %s\n", text);

    // DECRYPTION
    for(i = 0; text[i] != '\0'; i++) {
        text[i] = text[i] ^ key;
    }

    printf("Decrypted text: %s\n", text);

    return 0;
}
