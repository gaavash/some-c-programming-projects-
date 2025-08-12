/* 
Name: Aavash Gurung 
Date: September 29, 2022 
Purpose: This code interfaces with an LED circuit through an NPN transistor. The circuit connects to FIO6 using a PW signal that causes the LED to blink at a rate of 1.91 Hz. The duty cycle is //set to 25%. The program contains a while loop and if else conditions where one condition causes the amber LED to blink and green led to turn off then pauses for user keyboard input. Once that input is received, the FI06 port is reset, and a low signal is sent to turn both LEDs off.  
*/ 
  
#include <stdio.h>  
#include <stdlib.h>  
#include <Windows.h>  
#include "C:\\Program Files (x86)\\LabJack\\Drivers\\LabJackUD.h"  
  
int main() 
{ 
    LJ_ERROR lj_cue; 
    LJ_HANDLE lj_handle = 0; // Required for every program  
    int counter = 0;  
    int Fio6; 
    int Fio7; 
    double AIN1; 
    double AIN2; 
  
    // Open LabJack device (U3 in this case) and configure it  
    lj_cue = OpenLabJack(LJ_dtU3, LJ_ctUSB, "1", 1, &lj_handle); // Open communications with the LJ  
    lj_cue = ePut(lj_handle, LJ_ioPIN_CONFIGURATION_RESET, 0, 0, 0); // Reset communications  
  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_CONFIG, LJ_chTIMER_COUNTER_PIN_OFFSET, 6, 0, 0); // set up PWM output as Fio6.  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_CONFIG, LJ_chTIMER_CLOCK_BASE, LJ_tc1MHZ_DIV, 0, 0); // set up the TCB as 1MHz with DIV  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_CONFIG, LJ_chTIMER_CLOCK_DIVISOR, 8, 0, 0); // Since we use 1Mhz_DIV, need the DIV  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_CONFIG, LJ_chNUMBER_TIMERS_ENABLED, 1, 0, 0); //Enable the time  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_TIMER_MODE, 0, LJ_tmPWM16, 0, 0); // Set TM to 16-bit  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 6, 0, 0, 0); 
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_TIMER_VALUE, 0, 65536, 0, 0); //PWM stops when the duty cycle is set to 0%. //tcb= tm x div x f  
    lj_cue = Go(); 
  
   
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 7, 1, 0, 0); // Need this to start with green LED off  
    lj_cue = AddRequest(lj_handle, LJ_ioGET_AIN, 1, 0, 0, 0); // Get the initial value for AIN1  
    lj_cue = AddRequest(lj_handle, LJ_ioGET_AIN, 2, 5, 0, 0); // Get the initial value for AIN2  
    lj_cue = Go(); // Execute both AddRequest calls  
    lj_cue = GetResult(lj_handle, LJ_ioGET_AIN, 1, &AIN1); 
    lj_cue = GetResult(lj_handle, LJ_ioGET_AIN, 2, &AIN2); 
  
    puts("This program will start with both LEDs off.After the user presses a button on the keyboard, the green LED will turn on and the program will run for 20 seconds.When only one button is pressed, the program will alert the user that only one button is pressed(the green LED stays on).When both buttons are pressedand held, the green LED will turn off, and the red LED will blink.The program will alert the user that both buttons are pressed.At the end of the 20 seconds, the program will turn both LEDs off, alert the user that the program has reached the end, and pause for keyboard input.Once a keyboard button has been pressed, the program endsand closes.\n"); 
  
    system("pause"); 
  
lj_cue = AddRequest(lj_handle, LJ_ioPUT_TIMER_VALUE, 0, 65536, 0, 0); //PWM stops when the duty cycle is set to 0%. //tcb= tm x div x f 
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 7, 0, 0, 0); // Need this to start with green LED on  
    lj_cue = AddRequest(lj_handle, LJ_ioGET_AIN, 1, 0, 0, 0); // Get the initial value for AIN1  
    lj_cue = AddRequest(lj_handle, LJ_ioGET_AIN, 2, 5, 0, 0); // Get the initial value for AIN2 
  
    lj_cue = Go(); // Execute both AddRequest calls  
    lj_cue = GetResult(lj_handle, LJ_ioGET_AIN, 1, &AIN1); // Write AIN1 value to the variable  
    lj_cue = GetResult(lj_handle, LJ_ioGET_AIN, 2, &AIN2); // Write AIN2 value to the variable  
   
    while (counter < 250) 
    { 
        counter++; 
        lj_cue = AddRequest(lj_handle, LJ_ioGET_AIN, 1, 0, 0, 0); // Get the initial value for AIN1  
  
        lj_cue = AddRequest(lj_handle, LJ_ioGET_AIN, 2, 0, 0, 0); // Get the initial value for AIN1  
        lj_cue = Go(); // Execute both AddRequest calls  
        lj_cue = GetResult(lj_handle, LJ_ioGET_AIN, 1, &AIN1); // Write AIN1 value to the variable  
  
        lj_cue = GetResult(lj_handle, LJ_ioGET_AIN, 2, &AIN2); // Write AIN2 value to the variable  
        if (AIN1 > 4 && AIN2 < 1) 
        { 
  
            lj_cue = AddRequest(lj_handle, LJ_ioPUT_TIMER_VALUE, 0, 49151, 0, 0); //PWM starts when the duty cycle is set to 25%. //f= 1.91hz  tcb= tm x div x f  
  
            lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 7, 1, 0, 0); // Need this to start with green LED off  
            lj_cue = Go(); // Execute both AddRequest calls  
            puts("Button is pressed and amber LED is on"); 
  
        } 
  
        else if (AIN1 > 4 || AIN2 < 1) 
        { 
            puts("only one button is pressed"); 
         
           lj_cue = AddRequest(lj_handle, LJ_ioPUT_TIMER_VALUE, 0, 65536, 0, 0); //PWM stops when the duty cycle is set to 0%. //tcb= tm x div x f 
            lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 7, 0, 0, 0); // Need this to start with green LED on  
            lj_cue = Go(); // Execute both AddRequest calls  
        } 
  
        else 
        { 
        lj_cue = AddRequest(lj_handle, LJ_ioPUT_TIMER_VALUE, 0, 65536, 0, 0); //PWM stops when the duty cycle is set to 0%. //tcb= tm x div x f 
             lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 7, 0, 0, 0); // Need this to start with green LED on  
             lj_cue = Go(); // Execute both AddRequest calls  
  
        } 
  
        Sleep(100); 
    } 
    puts("The Program has ran successfully"); 
    lj_cue = ePut(lj_handle, LJ_ioPIN_CONFIGURATION_RESET, 0, 0, 0); // Reset communications  
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 6, 0, 0, 0); // set fio6 as DO and send a low value
    lj_cue = AddRequest(lj_handle, LJ_ioPUT_DIGITAL_BIT, 7, 1, 0, 0); // Need this to stop with green LED off  
    lj_cue = Go(); // Execute both AddRequest calls  
    system("pause"); 
    return 0; 
} 
  
 
/*OutPut 
This program will start with both LEDs off.After the user presses a button on the keyboard, the green LED will turn on and the program will run for 20 seconds.When only one button is pressed, the program will alert the user that only one button is pressed(the green LED stays on).When both buttons are pressedand held, the green LED will turn off, and the red LED will blink.The program will alert the user that both buttons are pressed.At the end of the 20 seconds, the program will turn both LEDs off, alert the user that the program has reached the end, and pause for keyboard input.Once a keyboard button has been pressed, the program endsand closes. 
Press any key to continue . . . 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
only one button is pressed 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
Button is pressed and amber LED is on 
The Program has ran successfully 
Press any key to continue . . . 
 
 
 
*/ 
  
  
  
 
 