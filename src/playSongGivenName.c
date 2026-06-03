#include "../include/givenA3.h"

int playSongGivenName(A3Song *headLL, char givenSongName[MAX_LENGTH]) {
    A3Song *temp; int same;
    temp=headLL;
    while (temp!=NULL) {
        same=1; //initialise to true
        if (strlen(temp->songName)==strlen(givenSongName)) {
            for (int i=0; i<strlen(givenSongName); i++) {
                if (toupper(givenSongName[i])!=toupper(temp->songName[i])) {
                    same=0; break; //return false if different characters
                }
            }
        }else {
            same=0; //return false if different length
        }
        if (same==1) { //print if same name disregarding characters cases
            printf("\nSong ID: %d\n", temp->songId);
            printf("Song Name: %s\n", temp->songName);
            printf("Notes: ");
            for (int i=0; i<21; i++) {
                printf("%s.", temp->songNotes[i]);
            }printf("\n\n");
            return 1;
        }temp=temp->nextSong;
    }return -1; //when not found
}
