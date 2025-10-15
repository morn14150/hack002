/**
 * Author: Minh Tran
 *         mtran33@huskers.unl.edu
 * Date: 2025-09-07
 *
 * Hack 2.0 - This code computes the distance between two locations based on their coordinatez
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main(int argc, char **argv) {

// Identify each variables.    
double longitude1;
double longitude2;
double latitude1;
double latitude2;
double differenceOfLong1Long2;
double radiusOfEarth;
double distance;

// Inputs.

printf("Enter Latitude1: ");
scanf("%lf", &latitude1);

printf("Enter Longitude1: ");
scanf("%lf", &longitude1);

printf("Enter Latitude2: ");
scanf("%lf", &latitude2);

printf("Enter Longitude2: ");
scanf("%lf", &longitude2);

// Latitude inputs will be in degrees and in the range [ − 90 , 90 ]

if (latitude1 < -90) {
    printf("Invalid Latitude1 value. Must be [-90, 90].\n"); exit(EXIT_FAILURE);
}
if (latitude1 > 90) {
    printf("Invalid Latitude1 value. Must be [-90, 90].\n"); exit(EXIT_FAILURE);
}
if (latitude2 < -90) {
    printf("Invalid Latitude2 value. Must be [-90, 90].\n"); exit(EXIT_FAILURE);
}
if (latitude2 > 90) {
    printf("Invalid Latitude2 value. Must be [-90, 90].\n"); exit(EXIT_FAILURE);
}

// Longitude will be in degrees in the range [ − 180 , 180 ] . 

if (longitude1 < -180) {
    printf("Invalid Longitude1 value. Must be [-180, 180].\n"); exit(EXIT_FAILURE);
}
if (longitude1 > 180) {
    printf("Invalid Longitude1 value. Must be [-180, 180].\n"); exit(EXIT_FAILURE);
}
if (longitude2 < -180) {
    printf("Invalid Longitude2 value. Must be [-180, 180].\n"); exit(EXIT_FAILURE);
} 
if (longitude2 > 180) {
    printf("Invalid Longitude2 value. Must be [-180, 180].\n"); exit(EXIT_FAILURE);
}

// Constants.

radiusOfEarth = 6371;

// Convert degrees to radians.
// r = (deg/180) * M_PI

latitude1 = (latitude1 / 180) * M_PI;
latitude2 = (latitude2 / 180) * M_PI;
longitude1 = (longitude1 / 180) * M_PI;
longitude2 = (longitude2 / 180) * M_PI;

// Equations.

differenceOfLong1Long2 = fabs(longitude2 - longitude1);

distance = acos(sin(latitude1) * sin(latitude2) + cos(latitude1) * cos(latitude2) * cos(differenceOfLong1Long2)) * radiusOfEarth;

// Final outputs.

//Location Distance
//========================
//Origin:      (41.948300, -87.655600)
//Destination: (40.820600, -96.705600)
//Air distance is 764.990931 kms

printf("\n");
printf("Location Distance\n");
printf("========================\n");
printf("Origin:       (%lf, %lf)\n", latitude1, longitude1);
printf("Destination:  (%lf, %lf)\n", latitude2, longitude2);
printf("Air distance is %lf km\n", distance);

printf("\n");
printf("Notes: Latitude/Longitude are calculated in degrees.\n");
printf("Units are calculated in kilometers! NO MILES!!!\n");
printf("\n");
printf("Program finished.\n");

return 0;
}