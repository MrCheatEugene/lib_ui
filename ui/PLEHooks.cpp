#include "ui/PLEHooks.h"

#include <QtCore/QCoreApplication>
#include <QtCore/QThread>

namespace Ui {

std::deque<EventHook> PLEEventHooks;

void RegisterEventHook(EventHook hook) {
	const auto app = QCoreApplication::instance();
	if (!app || !hook) {
		return;
	}
	if (app->thread() != QThread::currentThread()) {
		QMetaObject::invokeMethod(app, [hook = std::move(hook)]() mutable {
			RegisterEventHook(std::move(hook));
		}, Qt::QueuedConnection);
		return;
	}
	PLEEventHooks.push_back(std::move(hook));
}

} // namespace Ui
