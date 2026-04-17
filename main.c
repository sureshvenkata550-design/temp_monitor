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