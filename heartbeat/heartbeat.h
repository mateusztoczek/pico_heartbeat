#pragma once

#include <stdint.h>

#define PIN_HEARTBEAT 25

void Heartbeat_Init(void);
void Heartbeat_Toggle(void);
void Heartbeat_Delay(uint32_t total_ms, uint32_t step_ms);
void Heartbeat_BlinkCode(uint8_t code);
void Heartbeat_Freeze(uint8_t code);