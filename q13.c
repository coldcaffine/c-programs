// Hot or cold
#include <stdio.h>
void hotOrCold(float temp)
{
    if (temp >= 25)
        printf("Hot\n");
    else
        printf("Cold\n");
}
int main()
{
    float t;
    printf("Enter temperature is Celsius: ");
    scanf("%f", &t);
    hotOrCold(t);
    return 0;
}