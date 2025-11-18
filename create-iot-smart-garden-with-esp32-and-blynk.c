/*
 * Course: Create Iot Smart Garden With Esp32 And Blynk
 * Platform: ESP32
 * Author: Ashraf S A AlMadhoun
 * 
 * Description:
 * This code demonstrates the core concepts taught in the "Create Iot Smart Garden With Esp32 And Blynk" course.
 * It provides a practical implementation that students can study, modify, and
 * use as a foundation for their own projects.
 * 
 * Learning Objectives:
 * - Understand the fundamental principles covered in this course
 * - Practice implementing the concepts with real code
 * - Build a working example that can be extended
 * 
 * Hardware Requirements:
 * - Development board (ESP32)
 * - Components as specified in CIRCUIT.md
 * - USB cable for programming
 * 
 * Pin Connections:
 * Refer to CIRCUIT.md for detailed wiring diagrams and pin assignments.
 * 
 * Usage:
 * 1. Review the code structure and comments
 * 2. Connect hardware according to CIRCUIT.md
 * 3. Upload code to your development board
 * 4. Monitor serial output for debugging
 * 
 * Course Link: https://www.udemy.com/course/create-iot-smart-garden-with-esp32-and-blynk/
 * Repository: https://github.com/engasm89/create-iot-smart-garden-with-esp32-and-blynk
 * 
 * Copyright (c) 2025 Ashraf S A AlMadhoun
 * Licensed under MIT License
 */

// Simulate smart garden control loop and cloud updates
#include <stdio.h> // Logs
#include <unistd.h> // Delay

static int moisture = 45; // Soil moisture %
static int pump = 0; // Pump state

static void cloud_update(void) { // Push status to cloud
  printf("BLYNK: moisture=%d pump=%d\n", moisture, pump); // Log update
}

int main(void) { // Program entry point
  printf("Create IoT Smart Garden with ESP32 and Blynk\n"); // Title
  for (int t = 0; t < 10; ++t) { // Control iterations
    moisture -= (t % 2); // Dry out slightly
    if (moisture < 40) { pump = 1; moisture += 5; } else { pump = 0; } // Pump logic
    cloud_update(); // Publish
    usleep(300000); // 300ms
  } // End loop
  return 0; // Exit
} // End of main function
