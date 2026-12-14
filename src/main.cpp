// The Required "Include" For Geode Mods.
#include <Geode/Geode.hpp>

// Uses Geodes Namespace
using namespace geode;

// Sets Version Value To _ Permanently.
const int versionMajor = 1;
const int versionMinor = 0;
const int versionPatch = 0-alpha.1;

// Says The Mod Isnt Initialized Yet.
bool isInitialized = false;

// Prints Startup Logs
void printStartupLogs() {
log::info("Cataclysmic Has Loaded!");
log::info("Cataclysmic Version: v{}.{}.{}", versionMajor, versionMinor, versionPatch);
log::info("Cataclysmic Initialization Status: In Progress");
}

// Activates When The Mod Loads
$on_mod(Loaded) {
  printStartupLogs();
log::info("iOS UI Button Status: Not Implemented");
  log::info("Desktop Keybinds Status: Not Implemented");
log::info("Android UI Button Status: Not Implemented");
  isInitialized = true;

  // Warns About Desktop Being Experimental.
log::warn("DESKTOP IS EXPERIMENTAL!!! MESSAGE: Be Careful On Desktop, Some Features May Trigger Errors!");


// If The Mod Is Initialized: Logs!
if (isInitialized == true) {
log::info("Cataclysmic Initialization Status: Success!");
}
  else {
    log::error("Cataclysmic Initialization Status: FAILED!");
}
}

// Sets Starting Player Level
int playerLevel = 1;

// If You're Om Level 1: Activates Logs!
 if (playerLevel == 1) {
log::info("Player Stats: Beginner");
}

// If You're On Level 2: Logs!
else if (playerLevel == 2) {
log::info("Player Stats: Intermediate");
}
else {
log::info("Player Stats: Advanced");
}


