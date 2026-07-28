#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <ctype.h>
#include <string.h>

int main(int argc, char* argv[]){
    if (argc!=4)
    {
        printf("Invalid! Correct usage: ./playfair <plaintext> <keyword> <mode (0 for encryption, 1 for decryption)>\n");
        return 1;
    }
    int len=strlen(argv[1]);
    if (len == 0) {
        printf("Invalid plaintext! Cannot be empty.\n");
    return 1;
}
    for(int i=0;i<len;i++){
        if(!isalpha((unsigned char)argv[1][i])){
            printf("Invalid plaintext! No spaces. Only alphabets.\n");
            return 1;
        }
    }
    int keylen=strlen(argv[2]);
    if (keylen == 0) {
        printf("Invalid keyword! Cannot be empty.\n");
        return 1;
    }
    for(int i=0;i<keylen;i++){
        if(!isalpha((unsigned char)argv[2][i])){
            printf("Invalid keyword! No spaces. Only alphabets.\n");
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

    char pairs[len][2];
    for(int i=0;i<len;i+=2){
        pairs[i][0]=argv[1][i];
        pairs[i][1]=argv[1][i+1];
        
    }

}