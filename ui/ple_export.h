#pragma once

#if defined(_WIN32) && defined(PLE_BUILD_UI)
#define PLE_UI_EXPORT __declspec(dllexport)
#elif defined(_WIN32) && defined(AYUPLUGIN)
#define PLE_UI_EXPORT __declspec(dllimport)
#else
#define PLE_UI_EXPORT
#endif
