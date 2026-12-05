#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a1bba0.h"
#include "unsorted/1419f46c0.h"

int8_t sub_143a1bba0(void)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)&g_149187594;
    if (v1 == 0) {
        v2 = 0;
    } else if (*(uint32_u *)&g_1491875e8 != 0) {
        v2 = 1;
    } else {
        v3 = 0;
        v4 = (void *)&g_149187638;
        for (;;) {
            if ((uint64_t)v1 - 1 == v3) {
                v3 = v1;
                break;
            }
            v3 = v3 + 1;
            if (*(uint32_u *)v4 != 0) break;
            v4 = v4 + 80;
        }
        v2 = v3 < v1;
    }
    return v2;
}
