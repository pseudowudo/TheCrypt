#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>

char * monoalphabetic_encrypt(const char * plaintext, const char * keymap){
    size_t len=strlen(plaintext);
    char *arr = malloc((len+1) * sizeof(*arr));
    if (arr == NULL)
        return NULL;
    strcpy(arr,plaintext);
    for(size_t i = 0; i<len;i++){
        if (isupper(arr[i])){
            arr[i]=toupper(keymap[arr[i]-'A']);
        }
        else if(islower(arr[i])){
            arr[i]=tolower(keymap[arr[i]-'a']); 
        }
    }
    return arr;
}

char * monoalphabetic_decrypt(const char * plaintext, const char * keymap){
    char revmap[27];
    revmap[26]='\0';
    for(int i=0; i<26;i++)
        revmap[toupper(keymap[i])-'A']=(char)(i+'A');
    return monoalphabetic_encrypt(plaintext,revmap);
}