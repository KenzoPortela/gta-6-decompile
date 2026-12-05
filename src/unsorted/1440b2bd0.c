#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440b2bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/1418175e0.h"
#include "unsorted/141967a40.h"
#include "unsorted/1455db8cc.h"

void sub_1440b2bd0(struct s_1440b2bd0_0 *a1, void *a2)
{
    uint64_t rdi;
    struct s_1440b2bd0_33 *v1;
    uint32_t v2, v6, v10, v11, v15, v17, v18, v23;
    void *v3, *v5, *v12, *v19, *v20;
    uint64_t v4, v7, v8;
    struct s_1440b2bd0_34 *v9;
    uint8_t v13, v14, v21, v24, v25;
    struct s_1440b2bd0_35 *v16;
    struct s_1440b2bd0_36 *v22;
    struct s_1440b2bd0_39 *v26;
    struct s_1440b2bd0_40 *v27;
    uint8_t local_54[17];

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_1440b2bd0_33 *)sub_141967a40(a1->f0x9c_32);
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
        v6 = *(uint32_u *)(v5 + 16);
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v9 == NULL) {
                v8 = 0;
            } else {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                v11 = v9->f0x30_32;
                v8 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v11) ^ v11)) != 0 ? 0 : v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64;
            }
        }
        if (v8 != (uint64_t)a2) goto continue_b20;
        v12 = v5 + 37;
        v13 = *(uint8_t *)v12;
        v14 = v13;
        if ((v13 & 2) == 0) {
            rdi = v14;
            goto continue_b20;
        }
        if ((uint32_t)v7 == 0x1ffff) {
            v15 = 0x1ffff;
        } else {
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v16 == NULL) {
                v15 = 0x1ffff;
            } else {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v7 << 2));
                if (((v17 >> 17) & 0x3ff) != v6 >> 22) {
                    v15 = 0x1ffff;
                } else {
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) != v18) {
                        v15 = 0x1ffff;
                    } else {
                        v19 = (void *)v16->f0x0_64;
                        if (v19 == NULL) {
                            v15 = 0x1ffff;
                        } else {
                            v20 = v19 + v16->f0x8_32 * (uint32_t)v7;
                            v21 = *(uint8_t *)(v20 + 48);
                            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
                            v23 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                            v15 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v24 = *(uint8_t *)(v5 + 36);
                v25 = *(uint8_t *)v12;
                v14 = v25;
                v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)local_54 = v15;
                *(uint64_u *)&local_54[4] = 0x1ffff;
                if (v26->f0x8_8 != 0) {
                    *(uint8_t *)&local_54[12] = v14;
                    goto L_b19;
                }
                sub_1455db994();
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint8_t *)&local_54[12] = v25;
                if (v27->f0x8_8 != 0) goto L_b19;
                sub_1455db994();
                goto L_b19;
            }
            v14 = *(uint8_t *)v12;
        }
        v24 = *(uint8_t *)(v5 + 36);
        *(uint32_u *)local_54 = v15;
        *(uint64_u *)&local_54[4] = 0x1ffff;
        *(uint8_t *)&local_54[12] = v14;
    L_b19:
        *(uint8_t *)&local_54[13] = v24;
        *(uint16_u *)&local_54[14] = 1;
        *(uint8_t *)&local_54[16] = 1;
        sub_1418175e0(local_54);
        rdi = v14;
    continue_b20:
        v4 = v4 + 48;
    } while (((uint64_t)v2 << 4) + ((uint64_t)v2 << 5) != v4);
    return;
}
