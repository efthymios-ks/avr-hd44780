#ifndef HD44780_H_INCLUDED
#define HD44780_H_INCLUDED
/*
||
||  Filename:	 		HD44780.h
||  Title: 			    HD44780 Driver
||  Author: 			efthymios-ks
||	Email:				efthymios.ks@gmail.com
||  Compiler:		 	AVR-GCC
||	Description: 
||	This library can drive HD44780 based LCD. 
||	The LCD is driven exclusively in 4-bit mode. 
||
*/

//----- Headers ------------//
#include <inttypes.h>
#include <util/delay.h>
#include <avr/io.h>
#include <avr/pgmspace.h>

#include "IO_Macros.h"
#include "HD44780_Settings.h"
//--------------------------//

//----- Auxiliary data ---------------------------//
#define __LCD_Pulse_us					1
#define __LCD_Delay_1					20
#define __LCD_Delay_2					10
#define __LCD_Delay_3					1
#define __LCD_Delay_4					1

#define __LCD_CMD_ClearDisplay			0x01
#define __LCD_CMD_ReturnHome			0x02
#define __LCD_CMD_EntryModeSet			0x04
#define __LCD_CMD_DisplayControl		0x08
#define __LCD_CMD_CursorShift			0x10
#define __LCD_CMD_FunctionSet			0x20
#define __LCD_CMD_SetCGRAMAddress		0x40
#define __LCD_CMD_SetDDRAMAddress		0x80

#define __LCD_CMD_EntryIncrement		0x02
#define __LCD_CMD_EntryDecrement		0x00
#define __LCD_CMD_EntryShift			0x01
#define __LCD_CMD_EntryNoShift			0x00

#define __LCD_CMD_DisplayOn				0x04
#define __LCD_CMD_DisplayOff			0x00
#define __LCD_CMD_CursonOn				0x02
#define __LCD_CMD_CursorOff				0x00
#define __LCD_CMD_BlinkOn				0x01
#define __LCD_CMD_BlinkOff				0x00

#define __LCD_CMD_DisplayMove			0x08
#define __LCD_CMD_CursorMove			0x00
#define __LCD_CMD_MoveRight				0x04
#define __LCD_CMD_MoveLeft				0x00

#define __LCD_CMD_8BitMode				0x10
#define __LCD_CMD_4BitMode				0x00
#define __LCD_CMD_2Line					0x08
#define __LCD_CMD_1Line					0x00
#define __LCD_CMD_5x10Dots				0x04
#define __LCD_CMD_5x8Dots				0x00

#define __LCD_BusyFlag					7

typedef struct
{
	uint8_t X,Y;
}Point_t;
//------------------------------------------------//

//----- Prototypes ------------------------------------------------------------//
void LCD_Setup(void);
void LCD_SendCommand(const uint8_t Command);
void LCD_SendData(const char Character);
void LCD_WaitBusy(void);
void LCD_BuildChar(const char *Data, const uint8_t Position);
void LCD_BuildChar_P(const char *Data, const uint8_t Position);

void LCD_Clear(void);
void LCD_ClearLine(const uint8_t Line);
void LCD_GotoXY(uint8_t X, const uint8_t Y);
Point_t LCD_GetP(void);
uint8_t LCD_GetX(void);
uint8_t LCD_GetY(void);

void LCD_PrintChar(const char Character);
void LCD_PrintString(const char *Text);
void LCD_PrintString_P(const char *Text);
void LCD_PrintInteger(const int32_t Value);
void LCD_PrintDouble(const double Value, const uint32_t Tens);
//-----------------------------------------------------------------------------//
#endif
