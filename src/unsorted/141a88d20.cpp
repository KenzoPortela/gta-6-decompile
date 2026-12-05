#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a88d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400ff260.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140754e20.h"
#include "unsorted/140754ea0.h"
#include "unsorted/1408fdfa0.h"
#include "unsorted/140a34c60.h"
#include "unsorted/141672d50.h"
#include "unsorted/141bf2860.h"
#include "unsorted/141d45d40.h"
#include "unsorted/144695380.h"
#include "unsorted/14546b690.h"
#include "unsorted/1455db8cc.h"

void *sub_141a88d20(uint32_t a1, struct s_141675010_1 *a2)
{
    struct s_141a88d20_33 *v1;
    struct s_141a88d20_34 *v2;
    void *v3, *v10, *v17, *v18, *v22;
    struct s_141a88d20_38 *v4;
    uint64_t v5, v6, v7, v9, v12, v13, v14, v16;
    bool v8, v15;
    struct s_141a88d20_35 *v11;
    uint32_t v19, v21;
    struct s_141a88d20_39 *v20;
    uint32_t local_24;

    v1 = ((struct s_1401004e0_36 *)(*(ptr_u *)&g_14ab7f988));
    v2 = (struct s_141a88d20_34 *)sub_1400ff260(((struct s_1400ff260_0 *)(v1->f0x8_64)), v1->f0x10_16, a1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        if (v2->f0x10_32 == 1) {
            if ((uint8_t)sub_140754ea0(v2) == 0) {
                v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v5 = v4->f0x20_64;
                for (;;) {
                    if ((uint32_t)v5 == 0x1fffe) {
                        __trap("bp");
                    }
                    v6 = (uint64_t)(uint32_t)v5 << 2;
                    v7 = v4->f0x20_64;
                    v8 = v5 == v7;
                    v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000) : v7;
                    if (v5 != v7) {
                        v5 = v8 ? v5 : v7;
                    } else {
                        break;
                    }
                }
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) {
                    __trap("bp");
                }
                v3 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v3);
                }
                ((struct class_14665cbc0 *)((struct class_14665cbc0 *)v3))->ctor(0x200100, 0);
                sub_144695380(((struct class_14665cbc0 *)(v3)), a1);
                sub_14546b690(((char *)(v3)) + 376, a2);
                return v3;
            }
        }
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0x1fffe) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = v11->f0x20_64;
            v15 = v12 == v14;
            v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
            if (v12 != v14) {
                v12 = v15 ? v12 : v14;
            } else {
                break;
            }
        }
        v11->f0x10_32 = v11->f0x10_32 + 1;
        v16 = v11->f0x28_64 + v13;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
        v17 = (void *)v11->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v3 = ((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12;
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v3);
        }
        ((struct class_1463ba0c0 *)((struct class_1463ba0c0 *)v3))->ctor(v2);
        v18 = ((char *)(v3)) + 400;
        v19 = *(uint32_u *)v18;
        if (v19 != 0x1ffff) {
            v20 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
            v21 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v19 & 0x1ffff) << 2));
            if ((~v21 & v20->f0x30_32) == 0 && (v21 & 0x7fe0000) == (v19 & 0xfffe0000) && v20->f0x0_64 != 0) {
                *(uint32_u *)v18 = 0x1ffff;
            }
        }
        v22 = ((char *)(v3)) + 2472;
        if (*(uint64_u *)v22 != 0) {
            *(uint64_u *)v22 = 0;
        }
        local_24 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_24 = 0;
        }
        sub_141675010(((struct s_1408fe640_0 *)(v3)), a2, 0, 0, 0, 0, 0, ((uint64_t)(&local_24)), 1, 0);
    }
    return v3;
}
