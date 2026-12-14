#include <Geode/Geode.hpp>

using namespace geode;

const int versionMajor = 1;
const int versionMinor = 0;
const int versionPatch = 0;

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
  log::info("Cataclysmic Initialization Status: Complete!");
  
log::warn("DESKTOP IS EXPERIMENTAL!!! MESSAGE: Be Careful On Desktop, Some Features May Trigger Errors!");
}
