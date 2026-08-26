#include "RecordingSystem.h"
#include "generated_offsets.h"
#include <cstdio>
#include <cstring>

namespace DeadWastelandXbox {

    bool RecordingSystem::g_isRecording = false;
    int RecordingSystem::g_recordingDuration = 0;
    char RecordingSystem::g_lastRecordingPath[256] = "";

    void RecordingSystem::StartRecording() {
        if (g_isRecording) {
            LogMessage(LOG_WARNING, "Gravação já em andamento");
            return;
        }

        bool success = InvokeNative(HASH_START_RECORDING);
        if (success) {
            g_isRecording = true;
            g_recordingDuration = 0;
            LogMessage(LOG_INFO, "Gravação iniciada com sucesso");
        } else {
            LogMessage(LOG_ERROR, "Falha ao iniciar gravação");
        }
    }

    void RecordingSystem::StopRecording() {
        if (!g_isRecording) {
            LogMessage(LOG_WARNING, "Nenhuma gravação em andamento");
            return;
        }

        bool success = InvokeNative(HASH_STOP_RECORDING);
        if (success) {
            g_isRecording = false;
            snprintf(g_lastRecordingPath, sizeof(g_lastRecordingPath), "game:\\recording_%d.mp4", (int)time(nullptr));
            LogMessage(LOG_INFO, "Gravação salva");
        } else {
            LogMessage(LOG_ERROR, "Falha ao parar gravação");
        }
    }

    bool RecordingSystem::IsRecording() {
        return g_isRecording;
    }

    int RecordingSystem::GetRecordingDuration() {
        return g_recordingDuration;
    }

    const char* RecordingSystem::GetLastRecordingPath() {
        return g_lastRecordingPath;
    }

    void RecordingSystem::UpdateRecordingSystem() {
        if (g_isRecording) {
            g_recordingDuration++;
        }
    }
}
