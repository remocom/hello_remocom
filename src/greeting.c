#include "greeting.h"

#include <stdio.h>

const char *remocom_greeting(const char *name) {
    static char message[128];

    snprintf(message, sizeof(message), "Hello, %s. RemoCom built this.", name);
    return message;
}
