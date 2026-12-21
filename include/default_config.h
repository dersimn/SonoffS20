#define MQTT_SERVER     "10.1.1.50"
#define WIFI_SSID       ""
#define WIFI_PASS       ""

// Maintenance
#define MAINTENANCE_INTERVAL    (60*1000)

// Sonoff
#define RELAIS_PIN 12

#define STATUS_LED_PIN LED_BUILTIN

#define BUTTON_PIN 0
#define BUTTON_DEBOUNCE 500

// Power saving (like Tasmota's "Sleep" / dynamic sleep)
#define LOOP_SLEEP      50                  // Target loop duration in ms, idle time is spent in delay() so WiFi can sleep (0 = off)
#define WIFI_SLEEP_MODE WIFI_MODEM_SLEEP    // WIFI_MODEM_SLEEP or WIFI_LIGHT_SLEEP (saves more, but higher latency)
