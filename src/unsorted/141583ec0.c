#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141583ec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140313580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144eda870.h"
#include "unsorted/1455db8cc.h"

void sub_141583ec0(struct s_141583ec0_0 *a1, uint32_t a2, struct s_141583ec0_2 *a3)
{
    struct s_141583ec0_33 *v1;
    uint64_t v2, v4, v8, v9, v10, v11, v16, v17, v22, v27, v29, v30, v32, v33, v37, v41, v42;
    uint32_t v3, v5, v6, v7, v14, v15, v20, v21, v24, v25, v28, v31, v35, v39, v40;
    struct s_141583ec0_37 *v12;
    void *v13, *v23, *v26, *v34, *v38;
    struct s_141583ec0_38 *v18;
    struct s_141583ec0_39 *v19;
    struct s_141583ec0_40 *v36;
    uint8_t local_98[56];
    uint8_t local_60[32];

    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_60, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_60;
    if (v1 == NULL) {
        return;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_98[48] = 0;
    }
    v2 = (uint64_t)local_98 + ((uint64_t)(a2 >> 5) << 2) + 48;
    *(uint32_u *)v2 = *(uint32_u *)v2 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_60[8] = *(uint64_u *)&local_98[48];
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
    v8 = v3 & 0xfffffff;
    *(uint64_u *)&local_60[16] = v4;
    *(uint32_u *)&local_60[24] = v5;
    *(uint32_u *)&local_60[28] = v6;
    v9 = v6 >> 4;
    v10 = v9 * 272;
    v11 = v10 + (uint8_t)(v6 << 4);
    if (v11 != v8 * 272) {
        v12 = (struct s_141583ec0_37 *)(v11 + 16 + v4);
        for (;;) {
            v13 = (void *)v12->f0x8_64;
            v14 = (uint32_t)VCALL(v13, 6)(v13, v10, v12, v11);
            if ((*(uint32_u *)(local_98 + ((uint64_t)(v14 >> 5) << 2) + 64) >> (v14 & 0x1f)) & 1) break;
            if (v6 == v5) {
                v15 = v5;
                goto continue_b28;
            }
            v15 = v6 + 1;
            for (;;) {
                if (v15 >= v5) {
                    if (v15 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v15 & 0xf) + ((uint64_t)(v15 >> 4) * 272 + v4)))) goto continue_b28;
                v15 = v15 + 1;
            }
            v15 = v5;
        continue_b28:
            *(uint32_u *)&local_60[28] = v15;
            v9 = v15 >> 4;
            v10 = v1->f0x4e0_64;
            v11 = (v15 & 0xf) << 4;
            v8 = v1->f0x4d0_32 & 0xfffffff;
            v16 = v11 + (v9 * 272 + v4);
            if (v16 == v8 * 272 + v10) goto L_b31;
            v12 = (struct s_141583ec0_37 *)(v16 + 16);
            v6 = v15;
        }
        v9 = v6 >> 4;
        v8 = v1->f0x4d0_32 & 0xfffffff;
        v15 = v6;
        v10 = v1->f0x4e0_64;
    } else {
        v15 = v6;
        v10 = v4;
    }
L_b31:
    v17 = v9 * 272 + v4 + ((v15 & 0xf) << 4);
    if (v17 == v8 * 272 + v10) {
        sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v18 = (struct s_141583ec0_38 *)(v17 + 16);
    do {
        v19 = (struct s_141583ec0_39 *)v18->f0x8_64;
        if (v19 == NULL) {
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        v20 = v19->f0x84_32;
        v21 = a3->f0x4_32;
        if (v21 != a3->f0x0_32) {
            v22 = v21;
            v23 = (void *)a3->f0x8_64;
        } else {
            v24 = (v21 < 2 ? 1 : v21 >> 1) + v21;
            v23 = (void *)sub_144d9c140(4, (uint64_t)v24 << 2);
            v25 = a3->f0x4_32;
            if (v25 != 0) {
                v26 = (void *)a3->f0x8_64;
                *(ptr_u *)&local_98[40] = v23;
                memcpy(v23, v26, (uint64_t)v25 << 2);
                v23 = *(ptr_u *)&local_98[40];
            }
            v27 = a3->f0x8_64;
            if (v27 != 0) {
                *(ptr_u *)&local_98[40] = v23;
                sub_144d9c130(v27);
                v23 = *(ptr_u *)&local_98[40];
            }
            a3->f0x8_64 = (uint64_t)v23;
            a3->f0x0_32 = v24;
            v22 = a3->f0x4_32;
        }
        a3->f0x4_32 = v22 + 1;
        *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v22 << 2)) = v20;
        if (v15 == v5) {
            v28 = v5;
        } else {
            v28 = v15 + 1;
            for (;;) {
                if (v28 >= v5) {
                    if (v28 == v5) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v28 & 0xf) + ((uint64_t)(v28 >> 4) * 272 + v4)))) goto L_b47;
                v28 = v28 + 1;
            }
            v28 = v5;
        }
    L_b47:
        *(uint32_u *)&local_60[28] = v28;
        v29 = v28 >> 4;
        v30 = v1->f0x4e0_64;
        v31 = v28 & 0xf;
        v32 = v1->f0x4d0_32 & 0xfffffff;
        v33 = v29 * 272 + v4;
        v34 = (void *)(v33 + (v31 << 4));
        if ((uint64_t)v34 == v32 * 272 + v30) {
            v35 = v31;
            goto continue_b62;
        }
        v36 = v34 + 16;
        v37 = v31;
        for (;;) {
            v38 = (void *)v36->f0x8_64;
            v39 = (uint32_t)VCALL(v38, 6)(v38, v37, v29, v33);
            if ((*(uint32_u *)(local_98 + ((uint64_t)(v39 >> 5) << 2) + 64) >> (v39 & 0x1f)) & 1) break;
            if (v28 == v5) {
                v33 = v5;
                goto continue_b59;
            }
            v33 = v28 + 1;
            for (;;) {
                if ((uint32_t)v33 >= v5) {
                    if ((uint32_t)v33 == v5) {
                        v33 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v33 & 0xf) + ((uint64_t)((uint32_t)v33 >> 4) * 272 + v4)))) break;
                v33 = (uint32_t)v33 + 1;
            }
            *(uint32_u *)&local_60[28] = v33;
        continue_b59:
            v30 = v1->f0x4e0_64;
            v28 = v33;
            v29 = (uint32_t)v33 >> 4;
            v40 = (uint32_t)v33 & 0xf;
            v32 = v1->f0x4d0_32 & 0xfffffff;
            v41 = (v40 << 4) + (v29 * 272 + v4);
            if (v41 == v32 * 272 + v30) {
                v35 = v40;
                goto continue_b62;
            }
            v36 = (struct s_141583ec0_40 *)(v41 + 16);
            v37 = v40;
        }
        v29 = v28 >> 4;
        v32 = v1->f0x4d0_32 & 0xfffffff;
        v35 = v28 & 0xf;
        v30 = v1->f0x4e0_64;
    continue_b62:
        v42 = (v35 << 4) + (v29 * 272 + v4);
        v18 = (struct s_141583ec0_38 *)(v42 + 16);
        v15 = v28;
    } while (v42 != v32 * 272 + v30);
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
