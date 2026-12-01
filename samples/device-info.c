#include <stdio.h>
#include "ilacika/device.h"

int main(void)
{
    puts("iLacika device research target");
    printf("Device: %s\n", ILACIKA_DEVICE_NAME);
    printf("Model: %s\n", ILACIKA_DEVICE_MODEL);
    printf("Codename (unverified lead): %s\n", ILACIKA_DEVICE_CODENAME);
    printf("Firmware target: %s\n", ILACIKA_DEVICE_FIRMWARE);
    printf("Port status: %s\n", ILACIKA_DEVICE_STATUS);
    puts("This tool reports project metadata; it does not probe the phone.");
    return 0;
}
