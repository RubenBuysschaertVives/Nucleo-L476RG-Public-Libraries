#if !defined(WIFI_DEFINED)
	#define WIFI_DEFINED
	
	// TODO: dit bestand volledig aanpassen aan je eigen noden...
	
	// WiFi-instellingen.	
	#define WIFI_SSID 				"..."
	#define WIFI_PWD 				"..."
	
	// De hosts definiëren.
	// Let op: de host name mag maximum 64 bytes lang zijn, anders 'ERROR' bij CIPSTART!
	#define HTTP_HOST 				""
	#define HTTPS_HOST 				""
	
	// URL's definiëren.
	#define HTTP_URL_GET 			"..."
	#define HTTP_URL_POST			"..."	
	#define HTTPS_URL_GET 			".."
	#define HTTPS_URL_PATCH 		"..."
	
	// API key voor HTTP.
	#define HTTP_APIKEY 			"..."
	
	// MQTT defines.	
	#define MQTT_SUB_TOPIC 			"..."
	#define MQTT_PUB_TOPIC 			"..."
	#define MQTT_BROKER_ADDRESS 	"mqtt.rubu.be"
	#define MQTT_PORT 				1885
	#define MQTT_USER 				""
	#define MQTT_PWD 				""
	#define MQTT_CLIENT_ID 			"ESP32C3_..."
#endif
