#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b29c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1418175e0.h"
#include "unsorted/141967a40.h"
#include "unsorted/1455db8cc.h"

void sub_1440b29c0(struct s_1440b29c0_0 *a1)
{
    uint64_t r13;
    uint64_t r12;
    struct s_1440b29c0_33 *v1;
    uint32_t v2, v9, v11, v13, v14, v19;
    void *v3, *v5, *v6, *v15, *v16;
    uint64_t v4, v10;
    uint8_t v7, v8, v17, v20;
    struct s_1440b29c0_34 *v12;
    struct s_1440b29c0_35 *v18;
    struct s_1440b29c0_38 *v21;
    struct s_1440b29c0_39 *v22;
    uint8_t local_54[17];

    v1 = (struct s_1440b29c0_33 *)sub_141967a40(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x18_64;
    v4 = 0;
    do {
        v5 = v3 + v4;
        v6 = v5 + 37;
        v7 = *(uint8_t *)v6;
        v8 = v7;
        if ((v7 & 2) == 0) {
            r13 = v8;
            goto continue_b14;
        }
        v9 = *(uint32_u *)(v5 + 16);
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) {
            v11 = 0x1ffff;
        } else {
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v12 == NULL) {
                v11 = 0x1ffff;
            } else {
                v13 = *(uint32_u *)(v12->f0x28_64 + (v10 << 2));
                if (((v13 >> 17) & 0x3ff) != v9 >> 22) {
                    v11 = 0x1ffff;
                } else {
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) {
                        v11 = 0x1ffff;
                    } else {
                        v15 = (void *)v12->f0x0_64;
                        if (v15 == NULL) {
                            v11 = 0x1ffff;
                        } else {
                            v16 = v15 + (uint32_t)v10 * v12->f0x8_32;
                            v17 = *(uint8_t *)(v16 + 48);
                            v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v17 << 3));
                            v19 = (uint32_t)(((uint64_t)v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
                            v11 = (((uint32_t)v17 & 0x1f) << 17) | v19 | ((*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 36);
                v20 = *(uint8_t *)v6;
                v8 = v20;
                v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_54 = v11;
                *(uint64_u *)&local_54[4] = 0x1ffff;
                if (v21->f0x8_8 != 0) {
                    *(uint8_t *)&local_54[12] = v8;
                    goto L_b13;
                }
                sub_1455db994();
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint8_t *)&local_54[12] = v20;
                if (v22->f0x8_8 != 0) goto L_b13;
                sub_1455db994();
                goto L_b13;
            }
            v8 = *(uint8_t *)v6;
        }
        r12 = (r12 & 0xffffffffffffff00) | *(uint8_t *)(v5 + 36);
        *(uint32_u *)local_54 = v11;
        *(uint64_u *)&local_54[4] = 0x1ffff;
        *(uint8_t *)&local_54[12] = v8;
    L_b13:
        *(uint8_t *)&local_54[13] = r12;
        *(uint16_u *)&local_54[14] = 1;
        *(uint8_t *)&local_54[16] = 1;
        sub_1418175e0(local_54);
        r13 = v8;
    continue_b14:
        v4 = v4 + 48;
    } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v4);
    return;
}
