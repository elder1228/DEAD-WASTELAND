#pragma once
#include "xbox_helpers.h"
#include <cstdint>

namespace DeadWastelandXbox {

    class RecordingSystem {
    private:
        static bool g_isRecording;
        static int g_recordingDuration;
        static char g_lastRecordingPath[256];

    public:
        static void StartRecording();
        static void StopRecording();
        static bool IsRecording();
        static int GetRecordingDuration();
        static const char* GetLastRecordingPath();
        static void UpdateRecordingSystem();
    };
}
