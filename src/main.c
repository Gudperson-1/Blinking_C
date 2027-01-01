#include <stdio.h>
#include "esp_task_wdt.h"
#include "soc/gpio_struct.h"

#define LED 2

void app_main(){
esp_task_wdt_delete(NULL);
GPIO.enable_w1ts = (1 << LED);

while(1){

    GPIO.out_w1ts = (1 << LED);
    for (volatile uint32_t i = 0; i < 4000000; i++){
    asm volatile("nop");

    }
    
    GPIO.out_w1tc = (1 << LED);
    for (volatile uint32_t i = 0; i < 4000000; i++){ 
    asm volatile("nop");
     

    }

}

}

