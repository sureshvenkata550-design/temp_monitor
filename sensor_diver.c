#include "sensor_driver.h"

/* ================= Mock Hardware Registers ================= */
/* (Replace with actual MCU registers in real project) */

#define I2C_CR   (*(volatile uint32_t*)0x40005400)
#define I2C_SR   (*(volatile uint32_t*)0x40005404)
#define I2C_DR   (*(volatile uint32_t*)0x40005408)

/* ================= Function Definitions ================= */

/* Initialize I2C */
void init_i2c(void)
{
    /* Enable I2C clock and configure settings */
    I2C_CR = 0x0001;   // Enable I2C (example)
}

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