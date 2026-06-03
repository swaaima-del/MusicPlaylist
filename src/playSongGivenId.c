#include "../include/givenA3.h"

int playSongGivenId(A3Song *headLL, int givenSongId) {
    A3Song *temp;
    temp=headLL;
    while (temp!=NULL) {
        if (temp->songId==givenSongId) { //print if found
            printf("\nSong ID: %d\n", temp->songId);
            printf("Song Name: %s\n", temp->songName);
            printf("Notes: ");
            for (int i=0; i<21; i++) {
                printf("%s.", temp->songNotes[i]);
            }printf("\n\n");
            return 1; //return 1 when found and displayed
        }temp=temp->nextSong;
    }return -1; //when not found
}
