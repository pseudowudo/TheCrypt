#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#include <string.h>
int main(int argc, char* argv[])
{
    if (argc!=4)
    {
        printf("Correct usage: ./caesar <plaintext> <offset> <mode (0 for encryption, 1 for decryption)>\n");
        return 1;
    }
    char *endptr;
    long t_offset=strtol(argv[2],&endptr,10);
    if (t_offset<INT_MIN||t_offset>INT_MAX||*endptr != '\0') {
            printf("Invalid offset!\n");
            return 1;
    }
    int offset=(int)((t_offset%26+26)%26);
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
    if(mode==1){offset=(26-offset)%26;}
    strcpy(arr,argv[1]);
    for(int i = 0; i<len;i++)
    {
        if (arr[i] >= 'A' && arr[i] <= 'Z')
        {
            arr[i] = ((arr[i]-'A' + offset)%26)+'A';
        }
        else if (arr[i] >= 'a' && arr[i] <= 'z')
        {
            arr[i] = ((arr[i]-'a' + offset)%26)+'a';
        }
    }
    if(mode==0){
        printf("Plaintext: %s\nOffset: %d\nCiphertext: %s\n",argv[1],t_offset,arr);
    }
    else if (mode==1)
    {
        printf("Ciphertext: %s\nOffset: %d\nPlaintext: %s\n",argv[1],t_offset,arr);
    }
    free(arr);
    return 0;
}