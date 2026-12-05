#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438abd60.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140a51040.h"
#include "unsorted/1413214e0.h"
#include "unsorted/1440b31f0.h"

void sub_1438abd60(struct class_146519000 *a1)
{
    struct s_141322380_1 *v1;
    uint64_t v2, v6, v7, v8, v10, v17;
    struct s_1438abd60_32 *v3;
    uint32_t v4, v13, v15, v16;
    struct s_1438abd60_33 *v5;
    bool v9;
    void *v11, *v12;
    struct s_1438abd60_34 *v14;
    uint8_t local_28[16];

    v1 = (struct s_141322380_1 *)a1->f0x10_64;
    v2 = ((uint64_t)(sub_1440b31f0(v1)));
    if (v2 == 0) {
        return;
    }
    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = (uint32_t)((v2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x800_32 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v12);
            }
            sub_141322380(((struct s_140341340_1 *)(local_28)), v1);
            v13 = a1->f0x800_32;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    ((struct class_146539c30 *)((struct class_146539c30 *)v12))->ctor(((void *)(v17)), ((struct s_140007b80_0 *)(local_28)), 2);
                    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v12)), 0); return;
                }
            }
            v17 = 0;
            ((struct class_146539c30 *)((struct class_146539c30 *)v12))->ctor(((void *)(v17)), ((struct s_140007b80_0 *)(local_28)), 2);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v12)), 0); return;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}
