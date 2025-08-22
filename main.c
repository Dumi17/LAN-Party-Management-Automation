#include "lanPartyLib.h"

int main (int argc, char* argv[]) {
    FILE *f_in;
    Team *head_team, *p;
    Player *q;
    int n, nr, pct;
    char *echipa, fn[20], sn[20], aux[50];


    if((f_in = fopen(argv[1], "rt")) == NULL) {
        printf("error");
        exit(1);
    }

    fscanf(f_in, "%d", &n);
    
    for(int i = 0; i < n; i ++) {
        fscanf(f_in, "%d%s", &nr, aux);

        nod1(&p, nr, aux);

        if(i == 0)
            head_team = p;

        for(int j = 0; j < nr; j ++) {
            getchar();

            fscanf(f_in, "%s%s%d", fn, sn, &pct);

            nod2(&q, fn, sn, pct);

            if(j == 0)
                p -> head = q;
        }
    }
    return 0;
}
