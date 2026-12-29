#include "ExamplePlugin.hpp"

QWidget& ExamplePlugin::widget() {
    return mWidget;
}

// The title of the plugin's tab
QString ExamplePlugin::name() const {
    return "Example Plugin";
}

// Not used yet. The toolkit finds updates by the tag of the latest GitHub release.
int ExamplePlugin::version() const {
    return 1;
}

// The toolkit does not call these four yet. Until it does, set things up in the constructor of
// the plugin or its widget, and clean up in the destructor.

void ExamplePlugin::initialize() {}

void ExamplePlugin::start() {}

void ExamplePlugin::stop() {}

void ExamplePlugin::shutdown() {}
