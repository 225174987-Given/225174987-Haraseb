#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main()
{

    char municipality[50];
    char mayor[50];
    char populationInput[20];
    int population;

    printf("Municipal Financial Management System\n");
    printf("Welcome to Windhoek Municipality\n");
    

    printf("Enter Municipality Name: \n");
    fgets(municipality, sizeof(municipality), stdin);
    municipality[strcspn(municipality, "\n")] = '\0';

    printf("Enter Mayor: \n");
    fgets(mayor, sizeof(mayor), stdin);
    mayor[strcspn(mayor, "\n")] = '\0';

    printf("Enter Population:  \n");
    fgets(populationInput, sizeof(populationInput), stdin);
    population = atoi(populationInput);

    printf("\n__________________________\n");
    printf("Municipality: %s\n", municipality);
    printf("Mayor: %s\n", mayor);
    printf("Population: %d\n", population);
     printf("\n__________________________\n");


    return 0;
}