/*#include <stdio.h>

float weights[2] = {0.5f, 0.5f};
float bias = -0.7f;
//wizards
int predict(float x1, float x2) {
    float sum = (x1 * weights[0]) + (x2 * weights[1]) + bias;
    return sum > 0;
}
//fortune tellers
int main() {
    printf("%d\n", predict(0,0));
    printf("%d\n", predict(0,1));
    printf("%d\n", predict(1,0));
    printf("%d\n", predict(1,1));
    return 0;
}
*/
/*
Main blackbox
*/
#include "fnv1a.h"
#include <stdlib.h>
int main(void){

    process *record = (process *)malloc(MAX_PROBES*sizeof(process));
    init_record(record);

    const char *filename = "input.txt";
    FILE *fp = fopen(filename, "r");
    if(!fp){ perror("fopen of input.txt failed"); }

    char *mac_address;
    mac_address = malloc(LENGTH);

    while(fscanf(fp, "%17s", mac_address) == 1){
        printf("Read: %s\n", mac_address);
        uint32_t hash = fnv1a_hash(mac_address);
        printf("Hash: %d\n", hash);
        insertion(hash, mac_address, record);
    }

    fclose(fp);

    read_records(record);
    free(mac_address);
    free(record);
    record = NULL;
    mac_address = NULL;
    return 0;
    
}