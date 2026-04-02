#include <stdio.h>
#include <string.h>
#include "rules.h"

void apply_rules(char *line, int line_number){
    if (strncmp(line, "FROM", 4) == 0 && strstr(line, ":latest")){
        printf("[Linha %d] Evite usar latest\n", line_number);
    }
}