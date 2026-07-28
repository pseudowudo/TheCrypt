#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
int main(int argc, char* argv[])
{
    if (argc!=4)
    {
        printf("Correct usage: ./railfence <plaintext> <rails> <mode (0 for encryption, 1 for decryption)>\n");
        return 1;
    }
    char *endptr;
    int len=strlen(argv[1]);
    long t_rails=strtol(argv[2],&endptr,10);
    if (t_rails < 2 || *endptr != '\0'){
            printf("Invalid no. of rails!\n");
            return 1;
    }
    int rails = (int) t_rails;
    long t_mode=strtol(argv[3],&endptr,10);
    if ((t_mode!=0&&t_mode!=1)||*endptr != '\0') {
            printf("Invalid mode!\n");
            return 1;
    }
    int mode = (int)t_mode;

    char arr[len+1];
    int index=0;
    if(mode==0){
        
        if (rails<len)
        {
            int x=0;
            for (int i = 0; i < rails; i++)
            {
                x=i;
                if (i==0||i==rails-1)
                {
                    while (x<len)
                    {
                        arr[index++]=argv[1][x];
                        x+=(2*rails-2);
                    }
                }
                else{
                    while (x<len)
                    {
                        arr[index++]=argv[1][x];
                        int y=x+(rails-1-i)*2;
                        if(y<len){
                            arr[index++]=argv[1][y];
                        }                      
                        x+=(2*rails-2);
                    }
                }
            }
            arr[index]='\0';
            
        }
        else if (rails>=len)
        {
               strcpy(arr,argv[1]);
        }
        
        
        
        printf("Plaintext: %s\nRails: %d\nCiphertext: %s\n",argv[1],rails,arr);
    }
    else if (mode==1)
    {
        if (rails>=len)
        {
            strcpy(arr,argv[1]);
        }
        else if (rails<len)
        {
            int x=0;
            for (int i = 0; i < rails; i++)
            {
                x=i;
                if (i==0||i==rails-1)
                {
                    while (x<len)
                    {
                        arr[x]=argv[1][index++];
                        x+=(2*rails-2);
                    }
                }
                else{
                    while (x<len)
                    {
                        arr[x]=argv[1][index++];
                        int y=x+(rails-1-i)*2;
                        if(y<len){
                            arr[y]=argv[1][index++];
                        }                      
                        x+=(2*rails-2);
                    }
                }
            }
            arr[len]='\0';
        }
        
        printf("Ciphertext: %s\nRails: %d\nPlaintext: %s\n",argv[1],rails,arr);
    }

    return 0;
}

