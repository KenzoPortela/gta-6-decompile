#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142055960.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14027a040.h"
#include "unsorted/1403365c0.h"
#include "unsorted/145149980.h"

struct class_1462e3fe0 *sub_142055960(uint32_t a1)
{
    struct s_142055960_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1462e3fe0 *v8;

    v1 = *(ptr_u *)&g_14a9ec938;
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            sub_145149b10(v8, a1);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
