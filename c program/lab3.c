/*
Name: Aavash Gurung
Date: September 29, 2022
Purpose: This program reads a capacitor voltage on AIN. When it reaches a threshold voltage of 4V, DACI will output 4.5V to turn on a red LED. The program will update the console window 20 times a second using Sleep). Program will start with LED off. The user presses one button to charge the capacitor and another to discharge.
*/

#include <stdio.h> 
#include <stdlib.h> 
#include <Windows.h>
#include "c: \Program Files (×86)\LabJack\Drivers\LabJackUD.h"

int main()
{
LJ_ERROR Li_cue;
LJ_HANDLE Lj_handle = 0;
double capAIN;
}