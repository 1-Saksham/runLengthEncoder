#include<stdio.h>
#include<stdlib.h>
#include<string.h>

//Functions
void compress(){

    printf("tried compress");

}

void decompress(){

    printf("tried decompress");

}

//The main code
int main(int argc,char *argv[]){

    if (argc !=2){
        printf("Use: %s (compress | decompress)\n",argv[0]);
        exit(-1);
    }

    if (!strcmp(argv[1],"compress")){
        compress();
    }
    else if (!strcmp(argv[1],"decompress")){
        decompress();
    }

    else{
        printf("Use: %s (compress | decompress)\n",argv[0]);
        exit(-1);
    }




    return 0;
}
