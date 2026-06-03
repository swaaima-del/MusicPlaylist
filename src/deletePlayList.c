#include "../include/givenA3.h"

void deletePlayList(A3Song **headLL) { //delete entire list
    A3Song *temp, *next;
    temp=*headLL;
    while (temp!=NULL) {
        next=temp->nextSong;
        free(temp);
        temp=next;
    }
}
