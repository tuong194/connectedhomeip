#pragma once
#include <string.h>



using namespace std;

#define ESP_WIFI_SSID      "DigitalR&D"     //station
#define ESP_WIFI_PASS      "DigitalRD@2804"

#define RD_WIFI_AP_SSID    "ESP32_C3"      //softap
#define RD_WIFI_AP_PASS    "RDSL@2804"
#define ESP_WIFI_CHANNEL    1
#define ESP_MAX_CONNECTION  4


#define MAX_RETRY_CONNECT 5
#define WIFI_CONNECTED_BIT BIT0
#define WIFI_FAIL_BIT BIT1

#ifdef __cplusplus
extern "C" {
#endif

namespace RD_WIFI
{
    static const char *TAG_WIFI;
    void config_wifi_sta(char *ssid_setup, char *pass_setup);
    void config_wifi_softap(char *ssid_setup, char *pass_setup);
}

#ifdef __cplusplus
}
#endif