#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    char username[99] = "user";
    char input[1000] = "";
    while (1)
    {   
        
        printf("%s> ", username);
        scanf("%999s", input);
        system(input);
        strcpy(input, "");

    }
    
    

}
