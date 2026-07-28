#include <stdlib.h>
#include <string.h>

char* caesar_encrypt(const char* plaintext, int offset){
    offset=((offset%26)+26)%26;
    size_t len=strlen(plaintext);
    char *arr = malloc((len+1) * sizeof(*arr));
    if (arr == NULL)
        return NULL;
    for (size_t i = 0; i <= len; i++)
        arr[i] = plaintext[i];
    for(size_t i = 0; i<len;i++){
        if (arr[i] >= 'A' && arr[i] <= 'Z')
            arr[i] = ((arr[i]-'A' + offset)%26)+'A';
        else if (arr[i] >= 'a' && arr[i] <= 'z')
            arr[i] = ((arr[i]-'a' + offset)%26)+'a';
    }
    return arr;
}

char* caesar_decrypt(const char *plaintext, int offset){
    offset=(26-offset)%26;
    return caesar_encrypt(plaintext,offset);
}