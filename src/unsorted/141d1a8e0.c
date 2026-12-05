#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1a8e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c20.h"
#include "unsorted/14023cba0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/14554eea0.h"
#include "unsorted/1455db8cc.h"

void sub_141d1a8e0(struct s_141d1a8e0_0 *a1, struct s_141d1a8e0_1 *a2)
{
    struct s_141d1a8e0_33 *v1;
    uint64_t v2, v4, v8, v9, v10, v11, v16, v17, v19, v20, v21, v22, v23, v24, v26, v27, v31, v35;
    uint32_t v3, v5, v6, v7, v12, v15, v25, v29, v33, v34;
    struct s_141d1a8e0_35 *v13;
    void *v14, *v28, *v32;
    struct s_141d1a8e0_36 *v18;
    struct s_141d1a8e0_37 *v30;
    uint64_t local_78;
    uint8_t local_70[32];
    uint64_t local_50;

    if (a1->f0x8_32 == 0) {
        return;
    }
    local_50 = 0;
    sub_144eda870(&local_78, a1->f0x8_32, 1);
    sub_14554eea0(&local_50, local_78);
    v1 = (struct s_141d1a8e0_33 *)local_50;
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v2 = (uint64_t)local_70;
        } else {
            sub_1455db994();
            v2 = (uint64_t)local_70;
        }
    } else {
        v2 = (uint64_t)local_70;
    }
    *(uint64_u *)local_70 = 4;
    v3 = v1->f0x4d0_32;
    v4 = v1->f0x4e0_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v6 & 0xf) + ((uint64_t)(v6 >> 4) * 272 + v4)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    *(uint64_u *)&local_70[8] = v4;
    *(uint32_u *)&local_70[16] = v5;
    *(uint32_u *)&local_70[20] = v6;
    v8 = v6 >> 4;
    v9 = v8 * 272;
    v10 = v3 & 0xfffffff;
    v11 = v9 + (uint8_t)(v6 << 4);
    if (v11 == v10 * 272) {
        v12 = v6;
        v9 = v4;
    } else {
        v13 = (struct s_141d1a8e0_35 *)(v11 + 16 + v4);
        for (;;) {
            v14 = (void *)v13->f0x8_64;
            v15 = (uint32_t)VCALL(v14, 6)(v14, v9, v13, v11);
            if ((*(uint32_u *)(v2 + ((uint64_t)(v15 >> 5) << 2)) >> (v15 & 0x1f)) & 1) break;
            if (v6 == v5) {
                v12 = v5;
                goto continue_b47;
            }
            v12 = v6 + 1;
            for (;;) {
                if (v12 >= v5) {
                    if (v12 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v12 & 0xf) + ((uint64_t)(v12 >> 4) * 272 + v4)))) goto continue_b47;
                v12 = v12 + 1;
            }
            v12 = v5;
        continue_b47:
            *(uint32_u *)&local_70[20] = v12;
            v8 = v12 >> 4;
            v9 = v1->f0x4e0_64;
            v11 = (v12 & 0xf) << 4;
            v10 = v1->f0x4d0_32 & 0xfffffff;
            v16 = v11 + (v8 * 272 + v4);
            if (v16 == v10 * 272 + v9) goto L_b11;
            v13 = (struct s_141d1a8e0_35 *)(v16 + 16);
            v6 = v12;
        }
        v8 = v6 >> 4;
        v10 = v1->f0x4d0_32 & 0xfffffff;
        v12 = v6;
        v9 = v1->f0x4e0_64;
    }
L_b11:
    v17 = v8 * 272 + v4 + ((v12 & 0xf) << 4);
    if (v17 == v10 * 272 + v9) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        return;
    }
    *(uint64_u *)&local_70[24] = -v5;
    v18 = (struct s_141d1a8e0_36 *)(v17 + 16);
    do {
        v19 = v18->f0x8_64;
        if (v19 == 0) break;
        v20 = a2->f0x0_64;
        v21 = a2->f0x8_64;
        if (v20 == 0) {
            ((fn_t)v21)(v19, v19, v18, v17);
        } else {
            ((fn_t)v21)(v20, v19, v18, v17);
        }
        if (v12 == v5) {
            v22 = v5;
        } else {
            v22 = v12 + 1;
            for (;;) {
                if ((uint32_t)v22 < v5 && !sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v22 & 0xf) + ((uint64_t)((uint32_t)v22 >> 4) * 272 + v4)))) break;
                if ((uint32_t)(*(uint64_u *)&local_70[24] + v22 + 1) == 1) {
                    v22 = v5;
                    break;
                }
                v22 = (uint32_t)v22 + 1;
            }
        }
        *(uint32_u *)&local_70[20] = v22;
        v23 = (uint32_t)v22 >> 4;
        v24 = v1->f0x4e0_64;
        v25 = (uint32_t)v22 & 0xf;
        v26 = v1->f0x4d0_32 & 0xfffffff;
        v27 = v23 * 272 + v4;
        v28 = (void *)(v27 + (v25 << 4));
        if ((uint64_t)v28 == v26 * 272 + v24) {
            v29 = v25;
            goto continue_b34;
        }
        v30 = v28 + 16;
        v31 = v25;
        for (;;) {
            v32 = (void *)v30->f0x8_64;
            v33 = (uint32_t)VCALL(v32, 6)(v32, v31, v23, v27);
            if ((*(uint32_u *)(v2 + ((uint64_t)(v33 >> 5) << 2)) >> (v33 & 0x1f)) & 1) break;
            if ((uint32_t)v22 == v5) {
                v27 = v5;
                goto continue_b31;
            }
            v27 = (uint32_t)v22 + 1;
            for (;;) {
                if ((uint32_t)v27 >= v5) {
                    if ((uint32_t)v27 == v5) {
                        v27 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v27 & 0xf) + ((uint64_t)((uint32_t)v27 >> 4) * 272 + v4)))) break;
                v27 = (uint32_t)v27 + 1;
            }
            *(uint32_u *)&local_70[20] = v27;
        continue_b31:
            v24 = v1->f0x4e0_64;
            v23 = (uint32_t)v27 >> 4;
            v34 = (uint32_t)v27 & 0xf;
            v26 = v1->f0x4d0_32 & 0xfffffff;
            v35 = (v34 << 4) + (v23 * 272 + v4);
            v22 = (uint32_t)v27;
            if (v35 == v26 * 272 + v24) {
                v29 = v34;
                goto continue_b34;
            }
            v30 = (struct s_141d1a8e0_37 *)(v35 + 16);
            v31 = v34;
        }
        v23 = (uint32_t)v22 >> 4;
        v26 = v1->f0x4d0_32 & 0xfffffff;
        v29 = (uint32_t)v22 & 0xf;
        v24 = v1->f0x4e0_64;
    continue_b34:
        v17 = (v29 << 4) + (v23 * 272 + v4);
        v18 = (struct s_141d1a8e0_36 *)(v17 + 16);
        v12 = v22;
    } while (v17 != v26 * 272 + v24);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return;
}
