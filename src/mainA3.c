#include "../include/givenA3.h"

void check(int *id, int pos, int length);

int main(int argc, char *argv[]) {
    A3Song *headLL=NULL; int choice, result, beginOrEnd, play, task;
    char name[MAX_LENGTH], note[NOTE_LENGTH];
    do {
        //menu
        printf("=====================================================\n");
        printf("1. Create a new playlist\n");
        printf("2. Add a new song to an existing playlist\n");
        printf("3. Play all songs in the given playlist\n");
        printf("4. Play a song from the playlist, given its id\n");
        printf("5. Play a song from the playlist, given its name\n");
        printf("6. Count the number of occurences of a note in a given song\n");
        printf("7. Delete a song from the playlist, given its id\n");
        printf("8. Delete the entire playlist\n");
        printf("9. Exit\n");
        printf("=====================================================\n");

        printf("Enter your choice: "); //Input choice
        result=scanf("%d", &choice);
        while (getchar()!='\n');
        if (result!=1) { //validation
            printf("Invalid type!!\n");
            continue;
        }
        switch (choice) {
            case 1: createPlayList(&headLL, argv[argc-1]); break; //task 1
	    case 2: printf("Enter the value for beginOrEnd: "); scanf("%d", &beginOrEnd); 
            if (addNewSong(&headLL, beginOrEnd)) { //task 2
                if (beginOrEnd==1) {
                    printf("Song added at the beginning!\n\n");
                }else {
                    printf("Song added at the end!\n\n");
                }
            }else {
                printf("Invalid beginOrEnd value passed!!\n\n"); 
            }break;
            case 3: playPlayList(headLL); break; //task 3
            case 4: printf("Enter the ID of the song you want to play: "); scanf("%d", &play);
            if (playSongGivenId(headLL, play)==-1) { //task 4
                printf("\nNo song found!!\n\n");
            }break;
            case 5: printf("Enter the name of the song you want to play: ");
            fgets(name, MAX_LENGTH, stdin);
            for (int i=0; i<strlen(name); i++) { //remove 'new line' from string
                if (name[i]=='\n') {
                    name[i]='\0';
                }
            }
            if (playSongGivenName(headLL, name)==-1) { //task 5
                printf("\nSong not found!!\n\n");
            }break;
            case 6:  printf("Enter the ID of the song you want to count the notes in: "); scanf("%d", &play);
            printf("Enter the note you want to count: ");
            while (getchar()!='\n');
            fgets(note, NOTE_LENGTH, stdin);
            for (int i=0; i<strlen(note); i++) { //remove 'new line' from string
                if (note[i]=='\n') {
                    note[i]='\0';
                }
            }task=countNotesInASong(headLL, play, note); //task 6
            if (task==-1) {
                printf("\nSong not found!!\n\n");
            }else {
                printf("\nNumber of times the note appears: %d\n", task);
            }break;
            case 7: printf("Enter the ID of the song you want to delete: "); scanf("%d", &play);
            if (deleteASongGivenId(&headLL, play)==-1) { //task 7
                printf("\nSong not found!!\n\n"); //when song doesn't exist
            }else {
                printf("\nSong deleted!!\n"); //upon successful deletion
            }break;
            case 8: deletePlayList(&headLL); printf("\nDeleting Playlist\n\n"); break; //task 8
            case 9: printf("\nExiting the program\n"); break; //terminate program
            default: printf("Invalid choice!!\n"); break;
        }
    }while (choice!=9);
    return 0;
}
