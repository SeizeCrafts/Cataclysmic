// You need this for every geode mod in src/main.cpp
#include <Geode/Geode.hpp>

using namespace geode;

const std::string cataclysmVersion = "v1.0.0-alpha.1";
bool isInitialized = false;
void printStartupLogs() {
log::info("Cataclysm Initialization Status: Loading");
log::info("!Cataclysm Story!");
log::info("!$EXTREME DEMONS$!");
}

$on_mod(Loaded) {
  isInitialized = true;
if (isInitialized == true) {
log::info("Cataclysm Initialization Status: Success!");
  }
else {
log::error("Cataclysm Initialization Status: Failed!");
}
  log::info("!Cataclysm!");
    log::info("!Cataclysm {}!" cataclysmVersion)
    }
