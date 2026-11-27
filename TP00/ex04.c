#include <stdio.h>
int main(void) {
int T;
T = 90000000;
    
    int heure = T /3600;
    int reste = T % 3600;
    int minute = T /60;
    int seconde = T % 60;
    
    
    printf("%d\n", heure);
    printf("%d\n", minute);
    printf("%d\n", seconde);
return 0;
}