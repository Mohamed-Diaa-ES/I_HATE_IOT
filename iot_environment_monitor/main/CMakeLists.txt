idf_component_register(
    SRCS "app_main.c"
    INCLUDE_DIRS "."
    REQUIRES wifi_manager sensor_manager telemetry device_control nvs_flash esp_wifi esp_netif esp_event esp_hw_support
)