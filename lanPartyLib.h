#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Player {
    char *firstName, *secondName;
    int points;
    
    struct Player *next;
}Player;

typedef struct Team {
    char *name;
    int nr_players, total_points;
    
    struct Player *head;

    struct Team *next;
}Team;
