#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439dd500.h"
#include "unsorted/1402e3800.h"
#include "unsorted/140975c10.h"
#include "unsorted/1418f76f0.h"

void sub_1439dd500(uint32_t a1, uint128_t a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1439dd580(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if (*(uint32_u *)(g_14a226cbc + v2) == a1) {
            *(uint32_u *)(g_14a226d44 + v2) = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
        }
        v2 = v2 + 656;
    } while ((uint64_t)v1 * 656 != v2);
    return;
}

int8_t sub_1439dd580(uint64_t a1)
{
    uint32_t v1, v4;
    uint8_t v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149188b80;
    *(uint32_u *)&g_149188b80 = v1 + 1;
    if (v1 != 0) {
        __trap("bp");
    }
    if ((uint32_t)a1 == 0) {
        v2 = 0;
    } else {
        v3 = (uint32_t)(a1 - 0x10000) >> 16;
        v2 = *(uint16_u *)(g_14a49c560 + (v3 << 1)) == (uint16_t)a1;
    }
    v4 = *(uint32_u *)&g_149188b80;
    *(uint32_u *)&g_149188b80 = v4 - 1;
    if (v4 != 1) {
        __trap("bp");
    }
    return v2;
}
