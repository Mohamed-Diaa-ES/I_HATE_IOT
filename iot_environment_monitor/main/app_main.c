#include <stdio.h>
#include "esp_err.h"
#include "esp_log.h"
#include "esp_mac.h"

static const char *TAG = "DEVICE_ID";


static void print_device_mac(void)
{
    uint8_t mac[6] = {0};

    esp_err_t err = esp_read_mac(mac, ESP_MAC_WIFI_STA);
    if (err == ESP_OK) {
        ESP_LOGI(TAG, "ESP32 Wi-Fi Station MAC: " MACSTR, MAC2STR(mac));
    } else {
        ESP_LOGE(TAG, "Failed to read MAC address (%s)", esp_err_to_name(err));
    }
}

void app_main(void)
{
    ESP_LOGI(TAG, "Booting IoT Environment Monitor...");
    print_device_mac();
}