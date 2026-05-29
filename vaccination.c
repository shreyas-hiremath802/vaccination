#include <stdio.h>

int main() {
    int vaccinated;

    printf("Enter 1 if vaccinated, 0 if not vaccinated: ");
    scanf("%d", &vaccinated);

    if(vaccinated == 1)
        printf("Vaccinated\n");
    else
        printf("Not Vaccinated\n");

    return 0;
}