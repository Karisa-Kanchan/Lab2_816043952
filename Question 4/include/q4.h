/*
 * Name: Karisa Kanchan
 * Student ID: 816043952
 * Lab 2 - Question 4
 * File: q4.h
 *
 * Purpose:
 * Declare the application entry point and hardware interface functions.
 * Support linkage between the C application and the C++ Arduino wrapper.
 */

#ifndef Q4_H
#define Q4_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

int q4_start(void);

/* Arduino functions made available to the C application. */
void board_led_write(int on);
uint32_t board_time_us(void);
void board_status_print(void);

#ifdef __cplusplus
}
#endif

#endif