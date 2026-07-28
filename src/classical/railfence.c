#include <stdlib.h>
#include <string.h>

char * railfence_encrypt(const char * plaintext, size_t rails){
    size_t len=strlen(plaintext);
    char *arr = malloc((len + 1)*sizeof(*arr));
    if (arr == NULL)
        return NULL;
    size_t index=0;
    if (rails<len){
            size_t x=0;
            for (size_t i = 0; i < rails; i++){
                x=i;
                if (i==0||i==rails-1){
                    while (x<len){
                        arr[index++]=plaintext[x];
                        x+=(2*rails-2);
                    }
                }
                else{
                    while (x<len){
                        arr[index++]=plaintext[x];
                        size_t y=x+(rails-1-i)*2;
                        if(y<len)
                            arr[index++]=plaintext[y];                
                        x+=(2*rails-2);
                    }
                }
            }
            arr[index]='\0';
            
        }
    else
        strcpy(arr,plaintext);
    return arr;
}

char * railfence_decrypt(const char * plaintext, size_t rails){
    size_t len=strlen(plaintext);
    char *arr = malloc((len + 1)*sizeof(*arr));
    if (arr == NULL)
        return NULL;
    size_t index=0;
    if (rails>=len)
            strcpy(arr,plaintext);
    else{
        size_t x=0;
        for (size_t i = 0; i < rails; i++){
            x=i;
            if (i==0||i==rails-1){
                while (x<len){
                    arr[x]=plaintext[index++];
                    x+=(2*rails-2);
                }
            }
            else{
                while (x<len){
                    arr[x]=plaintext[index++];
                    size_t y=x+(rails-1-i)*2;
                    if(y<len)
                        arr[y]=plaintext[index++];                    
                    x+=(2*rails-2);
                }
            }
        }
        arr[len]='\0';
    }
    return arr;
}