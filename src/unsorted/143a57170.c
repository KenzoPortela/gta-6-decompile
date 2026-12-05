#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a57170.h"
#include "unsorted/143a26c10.h"

void *sub_143a57170(uint8_t a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint16_u *)&g_1491ad548;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1491ad540;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        if (*(uint8_t *)v4 == a1) break;
        v3 = v3 + 16;
        if ((uint32_t)v1 << 4 == v3) {
            return v2;
        }
    }
    return v4;
}
