#include <stdio.h>

int main(void) {
    int age = 2;
    int joueurs = 3;
    int adulte = 0;
    int reservation = 1;
    
    if(reservation == 0)
    {
        printf("Réservation obligatoire");
    }
    else if( joueurs < 2)
    {
        printf("Groupe trop petit");
    }
    else if(joueurs > 6)
    {
         printf("Groupe trop grand");
    }
    else if(age < 10)
    {
        printf("Accès refusé");
    }
    else if(age > 10)
    {
        if(adulte = 0 || joueurs >= 3)
        {
           printf("Accès autorisé");
        }
    }
    else if( age > 14)
    {
        if(joueurs >= 4)
        {
            printf("Accès autorisé");
        }
        else if(adulte = 1)
        {
             printf("Accès autorisé");
        }
    } 
    else if(age >= 18)
    {
         printf("Accès autorisé");
    }

       
    
    
    return 0;
}