#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1430142b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/1424e2c20.h"
#include "unsorted/144fc6490.h"

int32_t sub_1430142b0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1430142b0_32 *v1;
    uint32_t v2, v3, v5, v8;
    void *v4, *v6;
    struct s_1430142b0_33 *v7;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0 || (v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return 0;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    v6 = v4 + v2 * v1->f0x8_32;
    if (*(uint8_t *)(v6 + 250) != 0) {
        return v5;
    }
    v7 = *(ptr_u *)(v6 + 32);
    if ((uint8_t)sub_144fc6490(v7->f0x5c_32) != 0) {
        return v5;
    }
    v8 = *(uint32_u *)(v6 + 156);
    if ((uint8_t)sub_1424e2c20(v8) != 0) {
        return v5;
    }
    if ((uint8_t)sub_1412c5350(v7, v8) != 0) {
        return v5;
    }
    return 0;
}
