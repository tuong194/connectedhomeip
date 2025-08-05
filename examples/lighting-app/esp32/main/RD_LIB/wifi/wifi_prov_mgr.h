#pragma once

#define PROV_QR_VERSION             "v1"
#define PROV_TRANSPORT_SOFTAP       "softap"
#define PROV_TRANSPORT_BLE          "ble"

#define PROV_SEC2_USERNAME          "wifiprov"
#define PROV_SEC2_PWD               "abcd1234"
#define PROV_SEC1_PWD               "123456"

#define RD_HEADER_SSID_WIFI_SOFTAP  "bulb_"       
#define RD_PASS_WIFI_SOFTAP         "RDLIGHT@2804"
#define RD_RESET_PROV_MGR_ON_FAILURE 1
#define PROV_MGR_MAX_RETRY_CNT  3

#define RD_PROV_SEC_MODE_1  1
#define RD_PROV_SEC_MODE_2  0

#define RD_PROV_TRANSPORT_BLE        1
#define RD_PROV_TRANSPORT_SOFTAP     0
#define RD_CONFIG_PROV_TRANSPORT     RD_PROV_TRANSPORT_BLE

#define TIMEOUT_NETWORK_CONFIGURATION 3*60*1000*1000


struct softAP_config_t{
    uint8_t flag_check_config;
    uint8_t flag_check_deinit_done;
    uint8_t stop_config;
    uint8_t count_check_first_config;
    uint8_t type_transport;
};


typedef enum{
    // SMART_NETWORK_CONF = 0x00,
    AP_MODE = 0x00,
    CONFIGURED_CONNECT_FAIL,
    CONFIGURED_CONNECT_SUCESS,
    CONNECTED_TO_CLOUD,
    LOW_POWER_MODE
}network_status_t;

void init_wifi_prov_mgr(void);
void check_provisioning_status(void);
void rd_wait_for_provisioning(void);
void start_wifi_prov_mgr(uint8_t type_transport);
void stop_wifi_prov_mgr(void);
void reset_wifi_prov_mgr(void);

void change_stt_wifi(network_status_t stt);
void wifi_prov_init(uint8_t type_transport);