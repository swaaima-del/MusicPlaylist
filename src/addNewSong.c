#include "../include/givenA3.h"

bool addNewSong(A3Song **headLL, int beginOrEnd) {
    A3Song *newNode=malloc(sizeof(A3Song)), *temp=*headLL, *end=malloc(sizeof(A3Song));
    int note, *id=malloc(sizeof(int)), count=1, check;
    while (temp!=NULL) { //saving the all id from list to check for uniqueness for new one
        id[count-1]=temp->songId;
        id=realloc(id, sizeof(int)*(++count));
        temp=temp->nextSong;
    }
    printf("Enter a song name: ");
    while (getchar()!='\n');
    fgets(newNode->songName, MAX_LENGTH, stdin);
    for (int i=0; i<strlen(newNode->songName); i++) { //remove 'new line' from string
        if (newNode->songName[i]=='\n') {
            newNode->songName[i]='\0';
        }
    }
    id[count-1]=strlen(newNode->songName)+(rand()%1000)+1;
    do{
        check=1;
        for (int i=0; i<count-1; i++) {
            if (id[count-1]==id[i]) {
                id[count-1]=strlen(temp->songName)+(rand()%1000)+1;
                check==0; break; //loop from start to check for new id again
            }
        }
    }while (check==0);
    newNode->songId=id[count-1];
    free(id); //free unnecessary array
    for (int i=0; i<21; i++) {
        note=(rand()%7)+1;
        switch (note) { //assign note based on respective random number
            case 1: strcpy(newNode->songNotes[i], "do"); break;
            case 2: strcpy(newNode->songNotes[i], "re"); break;
            case 3: strcpy(newNode->songNotes[i], "mi"); break;
            case 4: strcpy(newNode->songNotes[i], "fa"); break;
            case 5: strcpy(newNode->songNotes[i], "sol"); break;
            case 6: strcpy(newNode->songNotes[i], "la"); break;
            case 7: strcpy(newNode->songNotes[i], "ti"); break;
        }
    }printf("\n");
    if (beginOrEnd==1) { //put new node at beginning
        newNode->nextSong=*headLL;
        *headLL=newNode;
    }else if (beginOrEnd==2) { //put new node at end
        end=*headLL;
        while (end->nextSong!=NULL) { //traverse list till the end
            end=end->nextSong;
        }end->nextSong=newNode; //add new node at end
        newNode->nextSong=NULL;
    }else { //free new node if neither at beginning nor end
        free(newNode);
        return 0; //return false
    }return 1;
}

