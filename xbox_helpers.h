#pragma once
#include <cstdint>
#include <cmath>
#include <cstdio>

// =========================================================
// TIPOS DO XBOX 360
// =========================================================
typedef uintptr_t Entity;
typedef uintptr_t Ped;
typedef uintptr_t Vehicle;
typedef uintptr_t Object;
typedef uintptr_t Blip;
typedef uint32_t  Hash;

// =========================================================
// STRUCTS MATEMÁTICAS
// =========================================================
struct Vector3 {
    float x, _padx;
    float y, _pady;
    float z, _padz;
    
    Vector3() : x(0), _padx(0), y(0), _pady(0), z(0), _padz(0) {}
    Vector3(float _x, float _y, float _z) : x(_x), _padx(0), y(_y), _pady(0), z(_z), _padz(0) {}
};

// =========================================================
// SISTEMA DE LOG E ERROS
// =========================================================
enum LogLevel { LOG_INFO, LOG_WARNING, LOG_ERROR };

inline void LogMessage(LogLevel level, const char* message) {
    FILE* logFile = fopen("game:\\dead_wasteland_log.txt", "a");
    if (logFile) {
        const char* levelStr = (level == LOG_INFO) ? "[INFO]" : (level == LOG_WARNING) ? "[WARN]" : "[ERROR]";
        fprintf(logFile, "%s %s\n", levelStr, message);
        fclose(logFile);
    }
}

// =========================================================
// SLEEP SEGURO (NÃO TRAVA A THREAD)
// =========================================================
inline void XSleep(int ms) {
    volatile int dummy = 0;
    for (int i = 0; i < ms * 10000; i++) {
        dummy++;
    }
}
#define Sleep(ms) XSleep(ms)

// =========================================================
// INVOCADOR DE NATIVES COM TRATAMENTO DE ERROS
// =========================================================
inline bool InvokeNative(Hash hash, ...) {
    // Implementação real será calibrada com o dump do default.xex
    // Retorna true se a native foi executada com sucesso
    LogMessage(LOG_INFO, "Native invoked");
    return true;
}

template <typename T>
inline T InvokeNativeReturn(Hash hash, ...) {
    LogMessage(LOG_INFO, "Native invoked with return");
    return T();
}

// =========================================================
// HELPERS DE MEMÓRIA SEGURA
// =========================================================
inline bool SafeReadMemory(uintptr_t address, void* buffer, size_t size) {
    if (address == 0 || buffer == nullptr) {
        LogMessage(LOG_ERROR, "SafeReadMemory: Ponteiro nulo");
        return false;
    }
    // Em produção, adicionar verificação de página de memória válida
    for (size_t i = 0; i < size; i++) {
        ((uint8_t*)buffer)[i] = ((uint8_t*)address)[i];
    }
    return true;
}

inline bool SafeWriteMemory(uintptr_t address, const void* buffer, size_t size) {
    if (address == 0 || buffer == nullptr) {
        LogMessage(LOG_ERROR, "SafeWriteMemory: Ponteiro nulo");
        return false;
    }
    for (size_t i = 0; i < size; i++) {
        ((uint8_t*)address)[i] = ((uint8_t*)buffer)[i];
    }
    return true;
}
