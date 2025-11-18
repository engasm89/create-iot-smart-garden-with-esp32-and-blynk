// Simulate smart garden control loop and cloud updates
#include <stdio.h> // Logs
#include <unistd.h> // Delay

static int moisture = 45; // Soil moisture %
static int pump = 0; // Pump state

static void cloud_update(void) { // Push status to cloud
  printf("BLYNK: moisture=%d pump=%d\n", moisture, pump); // Log update
}

int main(void) { // Entry
  printf("Create IoT Smart Garden with ESP32 and Blynk\n"); // Title
  for (int t = 0; t < 10; ++t) { // Control iterations
    moisture -= (t % 2); // Dry out slightly
    if (moisture < 40) { pump = 1; moisture += 5; } else { pump = 0; } // Pump logic
    cloud_update(); // Publish
    usleep(300000); // 300ms
  } // End loop
  return 0; // Exit
} // End main
