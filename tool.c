#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Functions
void compress(FILE *in,FILE *out){

    int readc = getc(in);
    int nextc;
    int repeated =1;

    while ((nextc = getc(in)) != EOF){

    if (nextc == readc){
        repeated++;

    if (repeated >= 255){

        putc(readc,out);
        putc(repeated,out);
        repeated =0;

    }
    }

    else{
        putc(readc,out);
        putc(repeated,out);
        repeated =1;
        readc = nextc;
    }
}

    putc(readc,out);
    putc(repeated,out);

}

void decompress(FILE *in,FILE *out){

    int readc;
    int repeated;

    while ((readc = getc(in)) != EOF){
    repeated = getc(in);

    if (repeated == EOF){
        break;
    }

    for (int i =0; i < repeated; i++){
        putc(readc,out);
    }
}

}

//The main code
int main(int argc,char *argv[]){

    if (argc !=4){
        printf("Use: %s (compress | decompress) input output\n",argv[0]);
        exit(-1);
    }

    
    FILE *in = fopen(argv[2],"rb");

    if (in == NULL){
        printf("Cannot open %s\n",argv[2]);
        exit(-1);
    }

    FILE *out = fopen(argv[3],"wb");

    if (out ==NULL){
        printf("Cannot create %s\n",argv[3]);
        fclose(in);
        exit(-1);
    }

    if (!strcmp(argv[1],"compress")){
        compress(in,out);
    }
    else if (!strcmp(argv[1],"decompress")){
        decompress(in,out);
    }

    else{
        printf("Use: %s (compress | decompress) input output\n",argv[0]);
        fclose(in);
        fclose(out);
        exit(-1);
    }

    fclose(in) ;
    fclose(out) ;


    return 0;
}
