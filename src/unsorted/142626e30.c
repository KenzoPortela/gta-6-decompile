#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142626e30.h"
#include "unsorted/140019db0.h"
#include "unsorted/14011f640.h"
#include "unsorted/140bc0380.h"

int8_t sub_142626e30(uint32_t a1, int8_t a2, int8_t a3, int8_t a4)
{
    uint64_t v1, v2, v3;
    uint16_t v4;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 0x1f91c;
    if (*(uint32_u *)(g_1490034ac + v2) != *(uint32_u *)(g_1490034a8 + v2)) {
        v3 = v1 << 1;
        if ((int32_t)(a4 + a1 + *(uint16_u *)(g_14908efe0 + v3)) <= 399) {
            v4 = *(uint16_u *)(g_14908efe4 + v3);
            return (int32_t)(a3 + (int32_t)a2 + (uint32_t)v4) < 400;
        }
    }
    return 0;
}
