/*
 * BT-Jamm Stub
 * Educational / authorized lab skeleton
 *
 * This sketch does NOT transmit or jam signals.
 * It only simulates status logs for demonstration.
 */

#include <WiFi.h>
#include <WebServer.h>

bool simulation_active = false;
WebServer server(80);

void handleRoot() {
  String html = "<h1>BT-Jamm (Simulation Mode)</h1>";
  html += "<p>Status: " + String(simulation_active ? "ACTIVE" : "INACTIVE") + "</p>";
  html += "<a href='/start'>Start Simulation</a><br><a href='/stop'>Stop Simulation</a>";
  server.send(200, "text/html", html);
}

void handleStart() {
  simulation_active = true;
  server.send(200, "text/html", "<h2>Simulation started</h2><a href='/'>Back</a>");
}

void handleStop() {
  simulation_active = false;
  server.send(200, "text/html", "<h2>Simulation stopped</h2><a href='/'>Back</a>");
}

void setup() {
  Serial.begin(115200);
  Serial.println("BT-Jamm Stub Starting (Simulation Only)");

  WiFi.mode(WIFI_AP);
  WiFi.softAP("BT_Jamm_Sim");
  Serial.print("AP IP: ");
  Serial.println(WiFi.softAPIP());

  server.on("/", handleRoot);
  server.on("/start", handleStart);
  server.on("/stop", handleStop);
  server.begin();
  Serial.println("Web server ready (no transmission).");
}

void loop() {
  server.handleClient();

  if (simulation_active) {
    // Fake "jamming" event for display/log
    Serial.println("[Sim] Emitting pseudo-random data packet (no radio).");
    delay(1000);
  }
}
