// Configuracao local. No Wokwi, use Wokwi-GUEST sem senha.
// Para o ESP32 fisico, use uma rede 2,4 GHz autorizada.
const char *REDE_WIFI = "Wokwi-GUEST";
const char *SENHA_WIFI = "";
// Cole somente a CA raiz confiavel (PEM) da cadeia vigente do servidor.
// Nao use setInsecure(). Sem CA, o programa recusa a conexao HTTPS.
const char *CERTIFICADO_CA = R"PEM()PEM";
const char *URL_LEITURA = "https://api.thingspeak.com/channels/9/feeds/last.json";
const char *CHAVE_ESCRITA = "";
