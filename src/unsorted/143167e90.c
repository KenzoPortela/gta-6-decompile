#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143167e90.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140051d40.h"
#include "unsorted/140084350.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1404da710.h"
#include "unsorted/144eae470.h"
#include "unsorted/144eda0b0.h"

void sub_143167e90(struct s_143167e90_0 *a1, struct class_1466854c0 *a2)
{
    struct s_143167e90_32 *v1;
    uint8_t v2;
    struct s_143167e90_33 *v3;
    uint32_t v4;
    struct s_143167e90_34 *v5;

    if (a1->f0x20_8 != 0 || a1->f0x24_32 != 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))a2->vt->vf6)(a2)   != 2) {
        return;
    }
    v1 = (struct s_143167e90_32 *)sub_144eae890(a2->f0x110_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
    if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
        v5 = (struct s_143167e90_34 *)sub_144eda390(v1->f0x9c_32);
        if (v5 != NULL && (int8_t)v5->f0x140_8 <= -1) {
            a1->f0x20_8 = 1;
        }
    }
    return;
}
