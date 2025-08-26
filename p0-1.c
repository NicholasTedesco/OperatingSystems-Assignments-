#include <stdio.h>
#include <ctype.h> //give isalpha(), and tolower()


struct Characters{
    char letter;
    int count;
};

void InitializeInfo(struct Characters info[]){
    for(int i = 0; i < 26; i++){
        info[i].letter = 'a' + i;
        info[i].count = 0;
    }
}

void CountFunc(char *Filename, struct Characters info[]){
    //Open the file and set it to read
    FILE *pFile = fopen(Filename, "r"); 
    char ch;
    //Parse the file 
    while((ch = fgetc(pFile)) != EOF){
        if (isalpha(ch)){
            ch = tolower(ch);
            int asciiIndex = ch - 97;
            info[asciiIndex].count++;
        }
        
    }
    //close file
    fclose(pFile);
}

int main(void){
    //Create instance of struct
    struct Characters info[26];
    //initialize the arrays that hold info in the structs
    InitializeInfo(info);

    char Pfile[50];

    printf("what file would you like to scan?: ");
    scanf("%s", Pfile);
    //send the gathered information to the function that does the counting
    CountFunc(Pfile, info);
    
    for(int i = 0; i < 26; i++)
    {
        printf("%c: %d \n", info[i].letter, info[i].count);
    }
    
}
