#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442f8fa0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14152e0c0.h"
#include "unsorted/14194a1d0.h"
#include "unsorted/141980f20.h"
#include "unsorted/1457698c0.h"

void sub_1442f8fa0(struct s_1442f8fa0_0 *a1)
{
    struct s_14194ab90_0 *v1;
    struct s_1442f8fa0_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    v1 = (struct s_14194ab90_0 *)sub_1457698c0(*(uint32_u *)(a1->f0x10_64 + 20), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 0, 1);
    sub_14194ab90(v1, a1->f0x0_64);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v9))->ctor(8, v1);
            sub_141980f20(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct class_1463b0070 *)(v9)), 0, 405, 1, 1);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}
