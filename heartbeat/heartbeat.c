#include "heartbeat.h"
#include "pico/stdlib.h"
#include "hardware/gpio.h"

void Heartbeat_Init(void) {
    gpio_init(PIN_HEARTBEAT);
    gpio_set_dir(PIN_HEARTBEAT, GPIO_OUT);
    gpio_put(PIN_HEARTBEAT, 0);
}

void Heartbeat_Toggle(void) {
    gpio_xor_mask(1u << PIN_HEARTBEAT);
}

void Heartbeat_Delay(uint32_t total_ms, uint32_t step_ms) {
    uint32_t elapsed = 0;

    while (elapsed < total_ms) {
        Heartbeat_Toggle();
        sleep_ms(step_ms);
        elapsed += step_ms;
    }
}

void Heartbeat_BlinkCode(uint8_t code) {
    for (uint8_t i = 0; i < code; i++) {
        gpio_put(PIN_HEARTBEAT, 1);
        sleep_ms(150);
        gpio_put(PIN_HEARTBEAT, 0);
        sleep_ms(150);
    }

    sleep_ms(800);
}

void Heartbeat_Freeze(uint8_t code) {
    while (true) {
        Heartbeat_BlinkCode(code);
    }
}