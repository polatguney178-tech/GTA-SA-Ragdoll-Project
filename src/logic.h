#pragma once

#include <initializer_list>
#include <string>

class MusicPlayer;

namespace Logic {
std::string FindAsset(std::initializer_list<const char *> names);

bool IsPlayerReady();
bool IsGameMenuShowing();

void SetTime(int hour, int minute);

inline constexpr int weatherPresetCount = 8;
extern const char *const weatherPresetNames[weatherPresetCount];
void SetWeatherPreset(int index);
void RestoreWeather();

const char *TeleportToWaypoint();

MusicPlayer &Music();
const char *PlayMusic(float volume, bool looping);

// Ragdoll prototype
bool IsRagdollActive();
void ToggleRagdoll();

void Shutdown();
} // namespace Logic
