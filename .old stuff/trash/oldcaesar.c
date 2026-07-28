#include <stdio.h>
#include <stdlib.h>
void main(){
    int size,offset,x;
    printf("Welcome to Caesar Encrypter/Decrypter!\n");
    while(1){
        printf("Enter 1 for encryption or 2 for decryption \n");
        scanf("%d",&x);
        if (x==1||x==2)
        {
            while (getchar() != '\n');
            break;
        }
        while (getchar() != '\n');
    }
    while (1) {
        printf("Enter size of plaintext: ");

        if (scanf("%d", &size) != 1 || size <= 0) {
            printf("Invalid size! Enter positive integer.\n");
            while (getchar() != '\n');
         continue;
        }

        while (getchar() != '\n');
        break;
    }

    char *arr = (char *)malloc((size+1) * sizeof(char));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Please enter your offset value: \n");
    scanf("%d", &offset);
    printf("Enter your plaintext: \n");
    scanf("%s", arr);
    for(int i=0;arr[i]!='\0';i++){
        if (arr[i] >= 'A' && arr[i] <= 'Z')
        {
            arr[i] = ((arr[i]-'A' + offset+26)%26)+'A';
        }
        else if (arr[i] >= 'a' && arr[i] <= 'z')
        {
            arr[i] = ((arr[i]-'a' + offset+26)%26)+'a';
        }
    }
    printf("Your ciphertext: %s\n",arr);
    free(arr);
}