#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "caesar.h"
#include "vigenere.h"

// Assumes input is uppercase A-Z only. Please don't input spaces, punctuation or digits. //
void print_usage() {
    printf("Usage:\n");
    printf("  ./cipher caesar encrypt \"text\"\n");
    printf("  ./cipher caesar decrypt \"text\"\n");
    printf("  ./cipher vigenere encrypt \"text\" \"key\"\n");
    printf("  ./cipher vigenere decrypt \"text\" \"key\"\n");
}

int main(int argc, char *argv[]) {
    if (argc < 4) {
        print_usage();
        return 1;
    }

    char *method = argv[1];
    char *action = argv[2];
    char *text = argv[3];

    if (strcmp(method, "caesar") == 0) {
        if (strcmp(action, "encrypt") == 0) {
            char *result = caesar_encrypt(text);
            printf("Encrypted: %s\n", result);
            free(result);
        } else if (strcmp(action, "decrypt") == 0) {
            char *result = caesar_decrypt(text);
            printf("Decrypted: %s\n", result);
            free(result);
        } else {
            print_usage();
        }
    } else if (strcmp(method, "vigenere") == 0) {
        if (argc < 5) {
            print_usage();
            return 1;
        }
        char *key = argv[4];
        if (strcmp(action, "encrypt") == 0) {
            char *result = vigenere_encrypt(text, key);
            printf("Encrypted: %s\n", result);
            free(result);
        } else if (strcmp(action, "decrypt") == 0) {
            char *result = vigenere_decrypt(text, key);
            printf("Decrypted: %s\n", result);
            free(result);
        } else {
            print_usage();
        }
    } else {
        print_usage();
    }

    return 0;
}