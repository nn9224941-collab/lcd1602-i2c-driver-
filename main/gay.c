#include <stdio.h>
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "driver/gpio.h"
#include "esp_log.h"
#include "lcd.h"

#define dht GPIO_NUM_15
void app_main(void){
    vTaskDelay(pdMS_TO_TICKS(200));
     i2c_master_init();
    lcd_init();
    lcd_backlight(true);
    lcd_set_cursor(0, 0);
    lcd_write_string("im added print");
    lcd_set_cursor(0, 1);
    lcd_write_string("like printf");

} 