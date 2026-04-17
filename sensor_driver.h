#ifndef SENSOR_DRIVER_H
#define SENSOR_DRIVER_H

#include <stdint.h>

/* ================= Function Declarations ================= */

/* Initialize I2C peripheral */
void init_i2c(void);

/* Initialize sensor */
void sensor_init(void);

/* Read data from sensor */
uint16_t sensor_read(void);

/* Write data to sensor */
void sensor_write(uint8_t data);

#endif /* SENSOR_DRIVER_H */