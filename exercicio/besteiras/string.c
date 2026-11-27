#include<stdio.h>
#include<stdlib.h>

char* out_strin(char *texto, int num){
    char *pt_string = malloc(sizeof(char)*num);
    pt_string = texto;
    return pt_string;
}

int main(){
    char *texto = out_strin("espada", 6);
    printf("%s", texto);
    free(texto);

    return 0;
}

