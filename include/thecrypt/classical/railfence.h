#ifndef THECRYPT_CLASSICAL_RAILFENCE_H
#define THECRYPT_CLASSICAL_RAILFENCE_H
#include <stddef.h>

char * railfence_encrypt(const char * plaintext, size_t rails);
char * railfence_decrypt(const char * plaintext, size_t rails);

#endif