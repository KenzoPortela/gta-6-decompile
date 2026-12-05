#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451a2a70.h"
#include "unsorted/141ed0060.h"
#include "unsorted/1450c00c0.h"

void sub_1451a2a70(uint32_t a1)
{
    uint32_t v1, v4, v9;
    uint64_t v2, v3, v5, v7, v8, v11;
    bool v6, v13;
    uint16_t v10, v12;

    v1 = *(uint32_u *)&g_1498cc67c;
    v2 = *(uint64_u *)&g_1498cc670;
    v3 = *(uint64_u *)&g_1498cc668;
    if ((~v3 & 0xffff00000000) == 0) {
        __trap("bp");
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_1498cc668;
        v6 = v3 == v5;
        *(uint64_u *)&g_1498cc668 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v7 = v6 ? v3 : v5;
        if (v3 == v5) break;
        if ((~v7 & 0xffff00000000) == 0) {
            __trap("bp");
        }
        v3 = v7;
    }
    v8 = *(uint64_u *)&g_1498cc670;
    v9 = *(uint32_u *)&g_1498cc67c;
    v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
    if (v10 == 0xffff) {
        __trap("bp");
    }
    if (v8 != 0) {
        *(uint32_u *)(v8 + v9 * v10) = a1;
    }
    v11 = *(uint16_u *)&g_1498cc680;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1498cc688 + ((uint64_t)v10 << 1)) = v11;
        v12 = *(uint16_u *)&g_1498cc680;
        v13 = (uint16_t)v11 == v12;
        *(uint16_u *)&g_1498cc680 = v13 ? v10 : v12;
        if ((uint16_t)v11 != v12) {
            v11 = v13 ? v11 : (v11 & 0xffffffffffff0000) | v12;
        } else {
            break;
        }
    }
    return;
}
