#include <stdio.h>
#include "parser.h"

int main(int argc, char *argv[]){
    if (argc < 2){
        printf("Uso: %s Dockerfile\n", argv[0]);
        return 1;
    }

    parse_file(argv[1]);
    return 0;
}