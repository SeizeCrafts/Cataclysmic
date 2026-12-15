// You need this for every geode mod in src/main.cpp
#include <Geode/Geode.hpp>
// Includes Cataclysm.hpp
#include <Cataclysm.hpp>

// Shortcut: name::____ instead of geode::name::_____
using namespace geode;

// cataclysms version will be like this forever(until an update happens)
const std::string cataclysmVersion = "v1.0.0-alpha.1";
// Mod isnt initialized yet!
bool isInitialized = false;
// Prints startup logs!
void printStartupLogs() {
log::info("Cataclysm Initialization Status: Loading");
log::info("!Cataclysm Story!");
log::info("!$EXTREME DEMONS$!");
}

// When mod loads!
$on_mod(Loaded) {
  printStartupLogs();
  isInitialized = true;
if (isInitialized == true) {
log::info("Cataclysm Initialization Status: Success!");
  }
else {
log::error("Cataclysm Initialization Status: Failed!");
}
  log::info("!Cataclysm!");
    log::info("!Cataclysm {}!", cataclysmVersion);
    }
