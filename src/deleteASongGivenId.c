#include "../include/givenA3.h"

int deleteASongGivenId(A3Song **headLL, int givenSongId) {
    A3Song *temp, *prev;
    temp=*headLL; prev=*headLL;
    while (temp!=NULL) {
        if (temp->songId==givenSongId) {
            if (temp==*headLL) { //if node at start of list;
                *headLL=temp->nextSong;
                free(temp);
                return 1;
            }
            prev->nextSong=temp->nextSong;
            free(temp);
            return 1;
        }prev=temp;
        temp=temp->nextSong;
    }return -1; //when song not found
}
