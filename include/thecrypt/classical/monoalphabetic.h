#ifndef THECRYPT_CLASSICAL_MONOALPHABETIC_H
#define THECRYPT_CLASSICAL_MONOALPHABETIC_H

char * monoalphabetic_encrypt(const char * plaintext, const char * keymap);
char * monoalphabetic_decrypt(const char * plaintext, const char * keymap);
#endif