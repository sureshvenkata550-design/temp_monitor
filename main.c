#include <stdio.h>
#include "temp_sesor.h"
#include "sensor_driver.h"
/* ================= Function Definitions ================= *
/* Initialize sensor */
void sensor_init(void)
{
    init_i2c();

    /* Example sensor configuration */
    sensor_write(0x01);   // Send config command
}

/* Read sensor data */
uint16_t sensor_read(void)
{
    uint16_t data = 0;

    /* Dummy read sequence */
    while (!(I2C_SR & 0x01));   // Wait for data ready
    data = (uint16_t)I2C_DR;

    return data;
}

/* Write data to sensor */
void sensor_write(uint8_t data)
{
    /* Dummy write sequence */
    while (!(I2C_SR & 0x02));   // Wait for transmit ready
    I2C_DR = data;
}
=======
#include "main.h"
#include "sensor_driver.h"

/* ================= System Initialization ================= */
void system_init(void)
{
    /* Initialize hardware here */
    init_i2c();
    sensor_init();
}

/* ================= Main Function ================= */
int main(void)
{
    uint16_t sensor_value = 0;

    system_init();

    while (1)
    {
        /* Read sensor value */
        sensor_value = sensor_read();

        /* Process data (placeholder) */
        if (sensor_value > 100)
        {
            /* Take action (LED, motor, etc.) */
        }
    }

    return 0;
}

