#include <Geode/Geode.hpp>

using namespace geode;

const int versionMajor = 1;
const int versionMinor = 0;
const int versionPatch = 0;

bool isInitalized = false;

void printStartupLogs() {
log::info("Cataclysmic Has Loaded!");
log::info("Cataclysmic Version: v{}.{}.{}", versionMajor, versionMinor, versionPatch);
log::info("Cataclysmic Initialization Status: In Progress");
}

$on_mod(Loaded) {
  printStartupLogs();
log::info("iOS UI Button Status: Not Implemented");
  log::info("Desktop Keybinds Status: Not Implemented");
log::info("Android UI Button Status: Not Implemented");
  isInitialized = true;
  
log::warn("DESKTOP IS EXPERIMENTAL!!! MESSAGE: Be Careful On Desktop, Some Features May Trigger Errors!");
}

if (isInitialized == true) {
log::info("Cataclysmic Initialization Status: Success!")
  };
