#include <stdlib.h>
#include <string.h>
#include "caesar.h"

#define SHIFT 3  // Caesar shift value

char *caesar_encrypt(char *plaintext) {
    int len = strlen(plaintext);
    char *encrypted = malloc(len + 1);
    for (int i = 0; i < len; i++) {
        encrypted[i] = ((plaintext[i] - 'A' + SHIFT) % 26) + 'A';
    }
    encrypted[len] = '\0';
    return encrypted;
}

char *caesar_decrypt(char *ciphertext) {
    int len = strlen(ciphertext);
    char *decrypted = malloc(len + 1);
    for (int i = 0; i < len; i++) {
        decrypted[i] = ((ciphertext[i] - 'A' - SHIFT + 26) % 26) + 'A';
    }
    decrypted[len] = '\0';
    return decrypted;
}