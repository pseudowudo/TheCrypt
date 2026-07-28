#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <ctype.h>
#include <string.h>
int main(int argc, char* argv[])
{
    if (argc!=4)
    {
        printf("Correct usage: ./playfair <plaintext> <keyword> <mode (0 for encryption, 1 for decryption)>\n");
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

    for (int i = 0; i < len; i++) argv[1][i] = toupper((unsigned char)argv[1][i]);
    for (int i = 0; i < len; i++){
        if(argv[1][i]=='J'){
            argv[1][i]='I';
        }
    };
    for (int i = 0; i < keylen; i++) argv[2][i] = toupper((unsigned char)argv[2][i]);
    
    char key[keylen+1];
    int index=0;

    for (int i = 0; i < keylen; i++){
        int flag=0;
        for(int j=0; j<index; j++){
            if(key[j]==argv[2][i]){
                flag=1;
                break;
            }
        }
        if(flag==0){
            if(argv[2][i]!='J'){
                key[index++]=argv[2][i];
            }
            
        }
    }
    key[index] = '\0';

    
    char keysq[5][5];
    int arr[26]={0};
    for(index=0;key[index]!='\0';index++){
        keysq[index/5][index%5]=key[index];
        arr[(int)key[index]-'A']=1;
    }
    for(int i=0;i<26;i++){
        if(arr[i]==0&&(((char)i+'A')!='J')){
            keysq[index/5][index%5]=(char)(i+'A');
            index++;
        }
        
    }

    char di[2*len+1];
    int p1=0,d1=0;
    while (p1<len){
        if(d1>0){
            if(argv[1][p1]==di[d1-1]){
                di[d1++]='X';
                p1++;
            }
            else{
                di[d1++]=argv[1][p1++];
            }
        }
        else{
            di[d1++]=argv[1][p1++];
        }
    }
}