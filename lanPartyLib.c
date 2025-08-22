#include "lanPartyLib.h"

void nod1(Team **p, int nr, char *name) {
    *p = malloc(sizeof(Team));
    (*p) -> nr_players = nr;

    (*p) -> name = malloc(sizeof(char) * strlen(name));
    strcpy((*p) -> name, name);

    (*p) -> next = NULL;
}

void nod2(Player **q, char *fn, char *sn, int pct) {
    *q = malloc(sizeof(Player));

    (*q) -> firstName = malloc(sizeof(char) * strlen(fn));
    strcpy((*q) -> firstName, fn);

    (*q) -> secondName = malloc(sizeof(char) * strlen(sn));
    strcpy((*q) -> secondName, sn);

    (*q) -> points = pct;

    (*q) -> next = NULL;
}