#include <stdlib.h>
#include <string.h>
#include "vigenere.h"

char *vigenere_encrypt(char *plaintext, char *key) {
    int len = strlen(plaintext);
    int key_len = strlen(key);
    char *encrypted = malloc(len + 1);

    for (int i = 0; i < len; i++) {
        encrypted[i] = ((plaintext[i] - 'A' + key[i % key_len] - 'A') % 26) + 'A';
    }
    encrypted[len] = '\0';
    return encrypted;
}

char *vigenere_decrypt(char *ciphertext, char *key) {
    int len = strlen(ciphertext);
    int key_len = strlen(key);
    char *decrypted = malloc(len + 1);

    for (int i = 0; i < len; i++) {
        decrypted[i] = ((ciphertext[i] - 'A' - (key[i % key_len] - 'A') + 26) % 26) + 'A';
    }
    decrypted[len] = '\0';
    return decrypted;
}