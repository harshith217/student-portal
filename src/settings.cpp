#include "settings.h"
#include <iostream>

static bool notificationsEnabled = true;

void showSettings() {
    std::cout << "\n========== SETTINGS ==========\n";
    std::cout << "Notifications: "
              << (notificationsEnabled ? "Enabled" : "Disabled")
              << '\n';
}

void updateNotificationPreference(bool enabled) {
    notificationsEnabled = enabled;
    std::cout << "Notification preference updated.\n";
}

void displayAccountPreference() {
    std::cout << "Account notification preference is currently "
              << (notificationsEnabled ? "enabled." : "disabled.")
              << '\n';
}
