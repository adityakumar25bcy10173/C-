#include <stdio.h>

struct SpeedConverter
{
    double mphToKmph;
    double kmphToMph;
};

// Mph ko KM/H mein convert karna

double convertMphToKmph(double speed)
{
    return speed * 1.60934;
}

// KM/h KO MPH mein convert karna

double convertKmphToMph(double speed)
{
    return speed / 1.60934;
}

int main()
{
    struct SpeedConverter converter;

    int choice;
    double speed;

    // User se input lena

    scanf("%d", &choice);
    scanf("%lf", &speed);

    // Choice 1: MPH to KM/H

    if (choice == 1)
    {
        converter.mphToKmph = convertMphToKmph(speed);

        printf("In km/h: %.2lf\n", converter.mphToKmph);
    }

    // Choice 2: KM/H to MPH
    else if (choice == 2)
    {
        converter.kmphToMph = convertKmphToMph(speed);

        printf("In mph: %.2lf\n", converter.kmphToMph);
    }

    // Invalid choice
    else
    {
        printf("Invalid choice");
    }

    return 0;
}
