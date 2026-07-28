#ifndef THECRYPT_CLASSICAL_CAESAR_H
#define THECRYPT_CLASSICAL_CAESAR_H

char *caesar_encrypt(const char *plaintext, int offset);
char *caesar_decrypt(const char *plaintext, int offset);

#endif