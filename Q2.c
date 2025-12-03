
#include <stdio.h>

int simulate(int fuel, int burn, int recharge, int solar, int planet, int total){
    if(fuel <= 0){
        printf("Planet %d: Fuel = 0 (Crashed)\n", planet);
        return 0;
    }
    if(planet > total) return 1;

    fuel -= burn;
    if(fuel < 0) fuel = 0;

    if(recharge > 0 && planet % recharge == 0) fuel += 5;
    if(planet % 4 == 0) fuel += solar;

    printf("Planet %d: Fuel = %d\n", planet, fuel);

    return simulate(fuel, burn, recharge, solar, planet+1, total);
}

int main(){
    int fuel, burn, recharge, solar, total;
    printf("Enter starting fuel: ");
    scanf("%d", &fuel);
    printf("Enter fuel burned per planet: ");
    scanf("%d", &burn);
    printf("Enter gravitational assist step: ");
    scanf("%d", &recharge);
    printf("Enter solar bonus: ");
    scanf("%d", &solar);
    printf("Enter total planets: ");
    scanf("%d", &total);

    if(simulate(fuel, burn, recharge, solar, 1, total))
        printf("Journey Completed.\n");
    else
        printf("Journey Failed.\n");
}
