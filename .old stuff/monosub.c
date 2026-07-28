#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
int main(int argc, char* argv[])
{
    if (argc!=4)
    {
        printf("Correct usage: ./monosub <plaintext> <keymap> <mode (0 for encryption, 1 for decryption)>\n");
        return 1;
    }
    if(strlen(argv[2])!=26){
        printf("Invalid keymap!\n");
        return 1;
    }
    for(int i=0; i<26;i++){
        for(int j=i+1; j<26;j++){
            if(toupper(argv[2][i])==toupper(argv[2][j])){
                printf("Invalid keymap!\n");
                return 1;
            }
        }
        if(isalpha(argv[2][i])==0){
            printf("Invalid keymap!\n");
            return 1;
        }
    }
    char *endptr;
    long t_mode=strtol(argv[3],&endptr,10);
    if ((t_mode!=0&&t_mode!=1)||*endptr != '\0') {
            printf("Invalid mode!\n");
            return 1;
    }
    int mode = (int)t_mode;
    int len=strlen(argv[1]);
    char *arr = (char *)malloc((len+1) * sizeof(char));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    strcpy(arr,argv[1]);
    if(mode==0){
        for(int i = 0; i<len;i++)
        {
            if (isupper(arr[i])){
                arr[i]=toupper(argv[2][arr[i]-'A']);
            }
            else if(islower(arr[i])){
                arr[i]=tolower(argv[2][arr[i]-'a']);
            }   
        }
        printf("Plaintext: %s\nKeymap: %s\nCiphertext: %s\n",argv[1],argv[2],arr);
    }
    else if (mode==1)
    {
        char revmap[26];
        for(int i=0; i<26;i++){
            revmap[toupper(argv[2][i])-'A']=(char)(i+'A');
        }
        for (int i = 0; i < len; i++)
        {
            if (isupper(arr[i])) {
                arr[i] = revmap[arr[i] - 'A'];
            }
            else if (islower(arr[i])) {
                arr[i] = tolower(revmap[toupper(arr[i]) - 'A']);
            }
        }
        printf("Ciphertext: %s\nKeymap: %s\nPlaintext: %s\n",argv[1],argv[2],arr);
    }
    free(arr);
    return 0;
}