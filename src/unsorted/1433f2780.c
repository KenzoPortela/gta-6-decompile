#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433f2780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400c6d90.h"
#include "unsorted/14013b010.h"
#include "unsorted/1406efa50.h"
#include "unsorted/14132c240.h"
#include "unsorted/1415a7a10.h"
#include "unsorted/141b976b0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/14588bf50.h"

void sub_1433f2780(struct s_1433f2780_0 *a1, uint64_t a2, uint8_t a3)
{
    int32_t v1;
    int64_t v2, v3;
    struct s_1433f2780_32 *v4;
    uint32_t v5, v7, v8;
    struct s_1433f2780_33 *v6;
    void *v9;
    uint64_t v10;
    struct s_1433f2780_34 *v11;

    v1 = a1->f0x34_32 - 1;
    if (v1 < 0) {
        return;
    }
    if (a3 == 0) {
        v2 = (uint32_t)v1;
        for (;;) {
            if (*(uint64_u *)*(uint64_u *)(a1->f0x38_64 + (v2 << 3)) == a2) {
                sub_14588bf50(a1, (uint32_t)v2);
            }
            if (v2 > 0) {
                v2 = v2 - 1;
            } else {
                break;
            }
        }
    } else {
        v3 = (uint32_t)v1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x38_64 + (v3 << 3));
            if (v4->f0x0_64 != a2) goto continue_b4;
            v5 = v4->f0x10_32;
            if (v5 != 0x1ffff) {
                v6 = *(ptr_u *)&g_14abbe2e8;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) == 0) {
                    if ((v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                        v9 = (void *)v6->f0x0_64;
                        if (v9 != NULL) {
                            v10 = v7 * v6->f0x8_32;
                            v11 = (struct s_1433f2780_34 *)sub_141b976b0(v4, 0);
                            if (v11 != NULL && v11->f0x4d_8 == 0) {
                                sub_1415a7a10(*(uint64_u *)(sub_1450bb780(*(uint32_u *)(v9 + v10 + 156)) + 8), &g_14ab440c8);
                            }
                        }
                    }
                }
            }
            sub_14588bf50(a1, (uint32_t)v3);
        continue_b4:
            if (v3 > 0) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
