#include <stdio.h>


#define ROLEX_PRICE 2000
#define EGG_PRICE 500
#define PACKING 200

int main(void)
{
    int rolex = 0;
    int eggs = 0; 
    int takeaway = 0;
    

    printf("Number of rolex: ");
    scanf("%d", &rolex);

    printf("Extra eggs: ");
    scanf("%d", &eggs);

    printf("Takeaway (1 = yes, 0 = no): ");
    scanf("%d", &takeaway);

   
    int rolex_cost = rolex * ROLEX_PRICE;
    int egg_cost = eggs * EGG_PRICE;
    int packing = takeaway * PACKING;
    int total = rolex_cost + egg_cost + packing;

    printf("\nMAMA SARAH'S ROLEX\n");
    printf("\n ");
    printf("Rolex x %d:\t%d\n", rolex, rolex_cost);
    printf("Eggs x %d:\t%d\n", eggs, egg_cost);
    printf("Packing:\t%d\n", packing);
    printf("TOTAL:\t\t%d\n", total);

    return 0;
}