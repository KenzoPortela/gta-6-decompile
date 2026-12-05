#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455b4d40.h"

int32_t sub_1455b4d40(uint8_t a1)
{
    uint32_t v1, v2, v4;
    int32_t v3;

    v1 = *(uint32_u *)&g_1469c3f24;
    v2 = a1;
    if (v1 < v2) {
        return 0;
    }
    if (a1 == 0) {
        return 0xffff;
    }
    v3 = ((v1 - v2) << 4) + 16;
    v4 = ~(v3 >> 31) & v3;
    return a1 != 1 ? v4 : v4 + 5;
}
