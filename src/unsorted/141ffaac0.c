#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffaac0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14049fe10.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140d5cf40.h"
#include "unsorted/1411ccdd0.h"
#include "unsorted/141231740.h"
#include "unsorted/145024890.h"
#include "unsorted/14522eca0.h"
#include "unsorted/1452b1490.h"

void sub_141ffaac0(struct s_141ffaac0_0 *a1)
{
    uint32_t v1, v4, v7, v10, v11, v13, v14, v16, v18, v20, v22, v23, v24, v28, v30, v31, v33, v34, v36,
        v38, v40;
    struct s_141ffaac0_32 *v2;
    struct s_141ffaac0_33 *v3;
    uint64_t v5, v8, v9, v12, v15, v17, v19, v25, v26, v27, v32, v37, v39;
    void *v6, *v21, *v29, *v35;
    uint8_t local_188[64];
    uint8_t local_148[8];

    v1 = *(uint32_u *)&g_14a1f22b4;
    if ((*(uint32_u *)&g_14a1f2274 | v1) == 0) {
        return;
    }
    *(ptr_u *)&local_188[48] = a1;
    *(uint64_u *)local_148 = 64;
    sub_1452b1490(a1->f0x70_32, a1->f0x0_64, local_148, 1);
    if (*(uint32_u *)&local_148[4] == 0) {
        return;
    }
    v2 = *(ptr_u *)&local_188[48];
    v3 = (struct s_141ffaac0_33 *)sub_14522eed0(*(uint64_u *)&g_14a1e89d8, v2->f0x7c_32);
    *(ptr_u *)&local_188[56] = v3;
    if (v3 == NULL) {
        *(uint64_u *)&local_188[40] = 0;
    } else {
        v4 = v3->f0x40_32;
        if (v4 == 0) {
            *(uint64_u *)&local_188[40] = 0;
        } else {
            *(uint64_u *)&local_188[40] = sub_1400bf900(v4);
        }
    }
    if (v1 != 0) {
        v5 = 0;
        v6 = (void *)&g_14a1f2c40;
        do {
            v7 = *(uint32_u *)&local_148[4];
            if (v7 == 0) goto continue_b22;
            v8 = v5 * 2504;
            v9 = v8 + (uint64_t)g_14a1f22b8;
            v10 = *(uint32_u *)v9;
            v11 = v10 & 0x3fffff;
            v12 = 0;
            while ((v13 = *(uint32_u *)(local_188 + v12 + 72) & 0x3fffff, (uint8_t)(v13 == 0x3fffff ? (uint32_t)(v11 == 0x3fffff) : (uint32_t)((v11 == v13) & (v11 != 0x3fffff))) != 1)) {
                v12 = v12 + 4;
                if ((uint64_t)v7 << 2 == v12) goto continue_b22;
            }
            if (*(uint64_u *)&local_188[40] != 0) {
                if ((uint8_t)sub_14049fe10(*(uint64_u *)&local_188[40], v10, 0, 0) == 0) goto continue_b22;
            }
            v14 = v2->f0x70_32;
            if ((uint32_t)sub_145024890(*(uint32_u *)(g_14a1f22cc + v8), *(uint64_u *)(g_14a1f22d0 + v8), v14) == -1) {
                sub_140058f30((void *)&g_14a1f22c8 + v8, v14);
            }
            if (*(uint64_u *)&local_188[56] == 0) goto continue_b22;
            v15 = v8 + (uint64_t)g_14a1f2c3c;
            v16 = *(uint32_u *)v15;
            v17 = (uint64_t)v16 << 2;
            if (v16 != 0) {
                v18 = v2->f0x7c_32;
                v19 = 0;
                do {
                    if (*(uint32_u *)(v6 + v19) == v18) goto continue_b22;
                    v19 = v19 + 4;
                } while (v17 != v19);
            }
            *(uint32_u *)v15 = v16 + 1;
            *(uint32_u *)(v9 + v17 + 2440) = v2->f0x7c_32;
        continue_b22:
            v5 = v5 + 1;
            v6 = v6 + 2504;
        } while (v5 < *(uint32_u *)&g_14a1f22b4);
    }
    v20 = *(uint32_u *)&g_14a1f2270;
    v21 = *(ptr_u *)&g_14a1f2278;
    v22 = v20 << 4;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 0x9d90 + (v23 & 0xf)))) break;
            v24 = v23 + 1;
            if (v22 == v24) {
                v23 = v22;
                break;
            }
            v23 = v24;
        }
    }
    v25 = (uint64_t)(v20 & 0xfffffff) * 0x9d90;
    v26 = (uint64_t)(v23 >> 4) * 0x9d90 + (v23 & 0xf) * 2520;
    if (v26 == v25) {
        return;
    }
    v27 = v26 + 16;
    do {
        v28 = *(uint32_u *)&local_148[4];
        if (v28 != 0) {
            v29 = v21 + v27;
            v30 = *(uint32_u *)v29;
            v31 = v30 & 0x3fffff;
            v32 = 0;
            while ((v33 = *(uint32_u *)(local_188 + v32 + 72) & 0x3fffff, (uint8_t)(v33 == 0x3fffff ? (uint32_t)(v31 == 0x3fffff) : (uint32_t)((v31 == v33) & (v31 != 0x3fffff))) != 1)) {
                v32 = v32 + 4;
                if ((uint64_t)v28 << 2 == v32) goto L_b45;
            }
            if (*(uint64_u *)&local_188[40] != 0) {
                if ((uint8_t)sub_14049fe10(*(uint64_u *)&local_188[40], v30, 0, 0) == 0) goto L_b45;
            }
            v34 = *(uint32_u *)(*(uint64_u *)&local_188[48] + 112);
            if ((uint32_t)sub_145024890(*(uint32_u *)(v29 + 36), *(uint64_u *)(v29 + 40), v34) == -1) {
                sub_140058f30(v29 + 32, v34);
            }
            if (*(uint64_u *)&local_188[56] != 0) {
                v35 = v29 + 2452;
                v36 = *(uint32_u *)v35;
                v37 = (uint64_t)v36 << 2;
                if (v36 != 0) {
                    v38 = *(uint32_u *)(*(uint64_u *)&local_188[48] + 124);
                    v39 = 0;
                    do {
                        if (*(uint32_u *)(v29 + v39 + 2456) == v38) goto L_b45;
                        v39 = v39 + 4;
                    } while (v37 != v39);
                }
                *(uint32_u *)v35 = v36 + 1;
                *(uint32_u *)(v29 + v37 + 2456) = *(uint32_u *)(*(uint64_u *)&local_188[48] + 124);
            }
        }
    L_b45:
        if (v23 == v22) {
            v40 = v22;
            goto continue_b52;
        }
        v40 = v23 + 1;
        for (;;) {
            if (v40 >= v22) {
                if (v40 == v22) {
                    v40 = v22;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v40 >> 4) * 0x9d90 + (v40 & 0xf)))) break;
            v40 = v40 + 1;
        }
    continue_b52:
        v27 = (uint64_t)(v40 >> 4) * 0x9d90 + (v40 & 0xf) * 2520 + 16;
        v23 = v40;
    } while (v27 != v25 + 16);
    return;
}
