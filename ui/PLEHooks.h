#pragma once

#include "ui/ple_export.h"

#include <functional>
#include <deque>

class QEvent;

namespace Ui {

class RpWidget;

enum EventState {
	Default,
	False,
	True,
	StopAndReturnTrue,
	StopAndReturnFalse,
	StopAndReturnDefault,
};

using PluginEventHandlerNotptr = EventState(RpWidget*, QEvent*);
using PluginEventHandler = PluginEventHandlerNotptr*;
using EventHook = std::function<PluginEventHandlerNotptr>;

// GUI thread only. A nested event loop may append hooks during dispatch.
extern PLE_UI_EXPORT std::deque<EventHook> PLEEventHooks;
PLE_UI_EXPORT void RegisterEventHook(EventHook hook);

} // namespace Ui
