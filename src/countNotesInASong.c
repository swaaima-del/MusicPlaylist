#include "../include/givenA3.h"

int countNotesInASong(A3Song *headLL, int givenSongId, char whichNote[4]) {
    A3Song *temp; int count=0;
    temp=headLL;
    if (strcmp(whichNote,"do") && strcmp(whichNote, "re") && strcmp(whichNote, "mi")) {
        if (strcmp(whichNote, "fa") && strcmp(whichNote, "sol") && strcmp(whichNote, "la") && strcmp(whichNote, "ti")) {
            return -1; //when Invalid note
        }
    }
    while (temp!=NULL) {
        if (temp->songId==givenSongId) { //when found
            for (int i=0; i<21; i++) {
                if (!strcmp(temp->songNotes[i], whichNote)) {
                    count++;
                }
            }return count;
        }temp=temp->nextSong;
    }
    return -1; //when song not found
}
