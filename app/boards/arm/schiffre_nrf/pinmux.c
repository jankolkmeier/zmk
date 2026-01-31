/*
 * Copyright (c) 2020 The ZMK Contributors
 *
 * SPDX-License-Identifier: MIT
 */

#include <zephyr/kernel.h>
#include <zephyr/device.h>
#include <zephyr/init.h>
#include <zephyr/drivers/gpio.h>
#include <zephyr/sys/sys_io.h>
#include <zephyr/devicetree.h>

static int pinmux_schiffre_nrf_init(void) {
    const struct device *p0 = DEVICE_DT_GET(DT_NODELABEL(gpio0));
    gpio_pin_configure(p0, 10, GPIO_OUTPUT);
    gpio_pin_configure(p0, 9, GPIO_OUTPUT);
    gpio_pin_set(p0, 10, 1); // SYS_LED, active high
    gpio_pin_set(p0, 9, 1);  // EXT_POWER, active low
    return 0;
}

SYS_INIT(pinmux_schiffre_nrf_init, APPLICATION, CONFIG_APPLICATION_INIT_PRIORITY);
