#include <stdio.h>
#include "parser.h"
#include "rules.h"

void parse_file(const char *filename){
    FILE *file = fopen(filename, "r");

    if (!file){
        perror("Erro ao abrir o arquivo");
        return;
    }

    char line[1024];
    int line_number = 1;

    while (fgets(line, sizeof(line), file)){
        apply_rules(line, line_number);
        line_number++;
    }

    fclose(file);
}