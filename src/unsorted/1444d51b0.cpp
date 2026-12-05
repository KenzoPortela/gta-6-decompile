#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d51b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140a725b0.h"
#include "unsorted/141457d00.h"
#include "unsorted/1415a98f0.h"
#include "unsorted/141a5f680.h"
#include "unsorted/1438aed50.h"

void sub_1444d51b0(void *a1, uint32_t a2, uint128_t a3, float a4, uint8_t a5)
{
    struct s_1438b0230_2 *v1;
    struct s_1444d51b0_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6, v8, v12, v13, v14, v16;
    bool v7, v15;
    void *v9, *v17, *v19;
    struct class_146519000 *v10, *v18;
    struct s_1444d51b0_33 *v11;
    uint128_t local_58;

    v1 = (struct s_1438b0230_2 *)sub_1415a98f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = a5;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = v2->f0x20_64;
        v7 = v4 == v6;
        v2->f0x20_64 = v7 ? (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000) : v6;
        if (v4 == v6) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v8 = v2->f0x28_64 + v5;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v2->f0x30_32;
            v9 = (void *)v2->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_146519000 *)(((char *)(v9)) + v2->f0x8_32 * (uint32_t)v4));
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v10);
            }
            ((struct class_14651b5c0 *)((struct class_14651b5c0 *)v10))->ctor_2(1.0f, v1, a3, a4, 0);
            if (v3 != 0) {
                v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v12 = v11->f0x20_64;
                for (;;) {
                    if ((uint32_t)v12 == 0x1fffe) break;
                    v13 = (uint64_t)(uint32_t)v12 << 2;
                    v14 = v11->f0x20_64;
                    v15 = v12 == v14;
                    v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0x1ffff) | (v12 & 0xffffffff00000000) : v14;
                    if (v12 == v14) {
                        v11->f0x10_32 = v11->f0x10_32 + 1;
                        v16 = v11->f0x28_64 + v13;
                        *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
                        v17 = (void *)v11->f0x0_64;
                        if (v17 == NULL) break;
                        v18 = ((struct class_146519000 *)(((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12));
                        if (v11->f0x18_64 != 0) {
                            sub_14004c030(v11, v18);
                        }
                        ((struct class_146519000 *)(v18))->ctor(0, 0, 0, ((uint64_t)(v1)), ((uint64_t)(v10)));
                        v19 = ((char *)((void *)v18)) + 1240;
                        if (*(uint8_t *)v19 != 0) goto L_b18;
                        *(uint8_t *)v19 = 1;
                        goto L_b18;
                    }
                    v12 = v15 ? v12 : v14;
                }
                __trap("bp");
            }
            v18 = v10;
        L_b18:
            local_58 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_58)), ((struct s_1400016d0_33 *)(v18)), 249, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v7 ? v4 : v6;
    }
    __trap("bp");
}
