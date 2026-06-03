#include "../include/givenA3.h"

int createPlayList(A3Song **headLL, char fileName[MAX_LENGTH]) { //task 1, populating list
    FILE *fptr=fopen(fileName, "r"); int *id=malloc(0), count=0, check;
    char *token, line[200];
    A3Song *temp;
    if (fptr==NULL) {
        return -1;
    }
    temp=malloc(sizeof(A3Song));
    *headLL=temp;
    fgets(line, 200, fptr); //skipping the first redundant line from file
    while (!feof(fptr)) {
        id=realloc(id, sizeof(int)*(++count));
        fgets(line, 200, fptr);
        if (line[strlen(line)-1]=='\n') {
            line[strlen(line)-1]='\0';
        }
        token=strtok(line, ",");
       	strcpy(temp->songName, token);
	id[count-1]=strlen(temp->songName)+(rand()%1000)+1;
    do{
        check=1;
        for (int i=0; i<count-1; i++) {
            if (id[count-1]==id[i]) {
                id[count-1]=strlen(temp->songName)+(rand()%1000)+1;
                check==0; break; //loop from start to check for new id again
            }
        }
    }while (check==0);
	temp->songId=id[count-1];
	for (int i=0; i<21; i++) {
            token=strtok(NULL, ",");
            strcpy(temp->songNotes[i], token);
        }
        A3Song *newNode=malloc(sizeof(A3Song)); //allocating for next new node
        if (!feof(fptr)) {
            temp->nextSong=newNode;
            temp=newNode;
        }else { //at last node free additional alloaction for next node and
            free(newNode);
            temp->nextSong=NULL;
        }
    }free(id);
    fclose(fptr);
    return 0;
}


