#include "../include/givenA3.h"

void playPlayList(A3Song *headLL) {
    A3Song *temp;
    temp=headLL;
    while (temp!=NULL) { //print the list
        printf("\nSong ID: %d\n", temp->songId);
        printf("Song Name: %s\n", temp->songName);
        printf("Notes: ");
        for (int i=0; i<21; i++) {
            printf("%s.", temp->songNotes[i]);
        }printf("\n");
        temp=temp->nextSong;
    }printf("\n");
}
