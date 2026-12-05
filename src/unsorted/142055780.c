#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142055780.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140055660.h"
#include "unsorted/1400959d0.h"
#include "unsorted/143769e40.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/1453c4a80.h"

void sub_142055780(struct class_1465053a0 *a1)
{
    struct s_142055780_32 *v1;
    struct s_142055780_33 *v2;
    struct s_142055780_34 *v3;
    uint64_t v4, v6;
    void *v5, *v7;
    struct s_1453c4a80_0 *v8;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_142055780_32 *)sub_144e4c850(a1->f0x58_32, a1->f0x84_8);
    if (v1 == NULL) {
        v2 = (struct s_142055780_33 *)sub_144e91330(a1);
    } else {
        v2 = (struct s_142055780_33 *)v1->f0x18_64;
    }
    v3 = (struct s_142055780_34 *)v2->f0x18_64;
    if (v3 != NULL) {
        a1->f0x1a0_32 = 0xffffffff;
        v4 = sub_140047dc0(v3, 0x460e39fa, &local_18);
        v5 = (void *)v3->f0x28_64;
        if (((v5 != NULL) & (uint8_t)v4) == 1) {
            a1->f0x1a0_16 = *(uint16_u *)(v5 + (int64_t)(int32_t)local_18 * 80 + 72);
            v6 = sub_140047dc0(v3, 0x1eb0a4e, &local_14);
            v7 = (void *)v3->f0x28_64;
            if (((v7 != NULL) & (uint8_t)v6) == 1) {
                a1->f0x1a2_16 = *(uint16_u *)(v7 + (int64_t)(int32_t)local_14 * 80 + 72);
            }
        }
    }
    v8 = (struct s_1453c4a80_0 *)a1->f0x1b8_64;
    if (v8 != NULL) {
        sub_143769e40(v8, a1->f0x230_32, v3); return;
    }
    return;
}
