#include <stdio.h>
#include "esp_log.h"
#include "freertos/FreeRTOS.h"
#include "freertos/task.h"
#include "esp_system.h"

void printFunction(void *msg){
    char *message = (char *)msg;
    while(1){
        ESP_LOGI("PrintTask", "Message: %s", message);
        vTaskDelay(pdMS_TO_TICKS(1000));  // Aguarda 1 segundo

    }
}


void app_main(void) {
    xTaskCreate(printFunction, "PRINT_TASK", 2048, "Hello from TASK", 5, NULL);
    while (1) {
            ESP_LOGI("HEAP_INFO", "Free heap size: %d bytes", esp_get_free_heap_size());
            vTaskDelay(pdMS_TO_TICKS(10000));  // Aguarda 10 segundos
    }
}