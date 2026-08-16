#include <stdio.h>
#include <stdint.h> //uint8/16_t
#include <stdlib.h>

#define ADDR_CHECKSUM 0x3523
#define SAVE_SIZE 0x8000

uint8_t calculateChecksum(unsigned char *save){
    uint16_t checksum = 0x00; //16bits to avoid overflow
    
    for(int i = 0x2598; i <= 0x3522; i++){
        checksum += save[i]; 
    }
    
    checksum = ~checksum; //the "~" operator invert the bytes
    return checksum; //return obtained value
}

int main(int argc, char *argv[]){
    if (argc<2) {
        printf("Usage: %s <savefile>.sav (checksum)\n", argv[0]);
        printf("(\"checksum\" is optional but if provided will override the calculated checksum)\n");
        return 1;
    }
    FILE *savefile = fopen(argv[1], "r+b"); //open file
    if(!savefile){
        printf("can't find %s :(\n", argv[1]);
        return -1;
    }

    uint8_t checksum = 0x69; //initializign it 

    if(argc>=3){
        checksum = (uint8_t)strtoul(argv[2], NULL, 16); //safe code? nope we trust the user here :D
    } else {
        unsigned char *savefileBuffer = malloc(SAVE_SIZE);
        fread(savefileBuffer, 1, SAVE_SIZE, savefile); //load file contents to buffer
        checksum = calculateChecksum(savefileBuffer); //if no checksum provided, calculate it
        free(savefileBuffer);
    }

    printf("New checksum is \x1b[36m0x%02X\x1b[0m\n", checksum);
    
    fseek(savefile, ADDR_CHECKSUM, SEEK_SET);
    fwrite(&checksum, 1, 1, savefile); //write checksum to file
    fclose(savefile);
    return 0;
}