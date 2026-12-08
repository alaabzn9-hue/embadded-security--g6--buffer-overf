#include <stdio.h>
#include <string.h>

static void show_user_menu(void) {
    printf("\n=== Embedded Router - User Console ===\n");
    printf("1. Show interface & system status (LAN/WAN: UP, IP: 192.168.1.1)\n");
    printf("2. Exit\n");
}

static void show_admin_menu(void) {
    printf("\n=== Embedded Router - ADMIN Console ===\n");
    printf("1. Show system & routing status\n");
    printf("2. Change Wi-Fi SSID / Password (simulated)\n");
    printf("3. Reboot router (simulated)\n");
    printf("4. Exit\n");
}

int check_login(const char *password) {
    if (password != NULL && strcmp(password, "admin123") == 0) {
        return 1;
    }
    return 0;
}

int main(void) {
    char input[32];

    printf("Router boot complete. Enter password (or 'user' for guest): ");
    if (fgets(input, sizeof(input), stdin) == NULL) {
        return 1;
    }
    input[strcspn(input, "\r\n")] = '\0';

    if (strcmp(input, "user") == 0) {
        show_user_menu();
        return 0;
    }

    if (check_login(input)) {
        show_admin_menu();
    } else {
        printf("[DENIED] Invalid password.\n");
    }

    return 0;
}