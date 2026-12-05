#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141acefe0.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140465670.h"
#include "unsorted/140c9b750.h"
#include "unsorted/1416d4ed0.h"
#include "unsorted/141a48750.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144e98dd0.h"

void sub_141acefe0(struct s_141acefe0_0 *a1, struct s_141acefe0_1 *a2)
{
    uint32_t v1, v3, v7, v16, v22, v31, v33, v34, v38, v40, v42;
    uint64_t v2, v9, v10, v11, v13, v18, v19, v20, v24, v25, v26, v28, v32, v35, v36;
    bool v4, v37, v39, v44, v48;
    struct s_141acefe0_32 *v5;
    void *v6, *v8, *v12, *v14, *v21, *v23, *v27, *v29;
    struct s_141acefe0_33 *v15;
    uint8_t v17;
    struct s_141acefe0_34 *v30;
    int64_t v41, v43, v45, v46, v47;
    uint64_t local_48;
    uint32_t local_3c;

    if (a2 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_149e713e8;
            v4 = v1 == v3;
            *(uint32_u *)&g_149e713e8 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = (struct s_141acefe0_32 *)a2->f0x20_64;
            if (v5 != NULL) {
                sub_144dd3330(v5->f0x30_32, &local_3c);
                if (local_3c + 2 > 2) {
                    v6 = (void *)a1->f0x71e0_64;
                    v7 = a1->f0x71dc_32;
                    if (v7 == 0) {
                        v8 = v6;
                    } else {
                        v9 = (uint64_t)v7 << 3;
                        v10 = 0;
                        for (;;) {
                            v8 = v6 + v10;
                            if (*(uint64_u *)v8 == (uint64_t)a2) break;
                            v10 = v10 + 8;
                            if (v9 == v10) goto L_b20;
                        }
                        if (v9 - 8 != v10) {
                            v11 = v10 + 8;
                            do {
                                v12 = *(ptr_u *)(v6 + v11);
                                if (v12 != a2) {
                                    *(ptr_u *)v8 = v12;
                                    v8 = v8 + 8;
                                }
                                v11 = v11 + 8;
                            } while (v9 != v11);
                        }
                    }
                    v13 = (uint64_t)v7 << 3;
                    v14 = v6 + v13;
                    if (v8 != v14) {
                        memmove(v8, v14, v13 + a1->f0x71e0_64 - (uint64_t)v14);
                        a1->f0x71dc_32 = a1->f0x71dc_32 - (uint32_t)(((uint64_t)v14 - (uint64_t)v8) >> 3);
                    }
                }
            }
        L_b20:
            if (a1->f0x7b88_64 != (uint64_t)a2 && a1->f0x7b80_64 != (uint64_t)a2) {
                v15 = *(ptr_u *)&g_149e72050;
                v16 = ((uint64_t)a2 - v15->f0x0_64) / v15->f0x8_32;
                v17 = (uint8_t)v16 & 0x1f;
                v18 = (v16 >> 3) & 0x1ffc;
                v19 = *(uint64_u *)&g_149e714a0 + v18;
                *(uint32_u *)v19 = *(uint32_u *)v19 | shl32(1, v17);
                sub_144e98dd0(&g_149e71490, v16, 2);
                v20 = *(uint64_u *)&g_149e714a0 + v18;
                *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, v17);
            }
            v21 = (void *)a1->f0x71b0_64;
            v22 = a1->f0x71ac_32;
            if (v22 == 0) {
                v23 = v21;
            } else {
                v24 = (uint64_t)v22 << 3;
                v25 = 0;
                for (;;) {
                    v23 = v21 + v25;
                    if (*(uint64_u *)v23 == (uint64_t)a2) break;
                    v25 = v25 + 8;
                    if (v24 == v25) goto L_b36;
                }
                if (v24 - 8 != v25) {
                    v26 = v25 + 8;
                    do {
                        v27 = *(ptr_u *)(v21 + v26);
                        if (v27 != a2) {
                            *(ptr_u *)v23 = v27;
                            v23 = v23 + 8;
                        }
                        v26 = v26 + 8;
                    } while (v24 != v26);
                }
            }
            v28 = (uint64_t)v22 << 3;
            v29 = v21 + v28;
            if (v23 != v29) {
                memmove(v23, v29, v28 + a1->f0x71b0_64 - (uint64_t)v29);
                a1->f0x71ac_32 = a1->f0x71ac_32 - (uint32_t)(((uint64_t)v29 - (uint64_t)v23) >> 3);
            }
        L_b36:
            sub_1416d4ed0(a2);
            v30 = *(ptr_u *)&g_149e72050;
            v31 = ((uint64_t)a2 - v30->f0x0_64) / v30->f0x8_32;
            v32 = v30->f0x20_64;
            v33 = ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0x7f000000) | v31) + 0x1000000;
            v34 = (v33 & 0x7f000000) != 0 ? v33 : (v31 & 0xffffff) | 0x1000000;
            v30->f0x10_32 = v30->f0x10_32 - 1;
            v35 = v34 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v30->f0x28_64 + (v35 << 2)) = ((uint32_t)v32 & 0xffffff) | (v34 & 0x7f000000);
                v36 = v30->f0x20_64;
                v37 = v32 == v36;
                v30->f0x20_64 = v37 ? (v32 & 0xffffffff00000000) + v35 + 0x100000000 : v36;
                if (v32 != v36) {
                    v32 = v37 ? v32 : v36;
                } else {
                    break;
                }
            }
            if (v30->f0x18_64 != 0) {
                sub_140189080(v30, a2);
            }
            sub_140465670(&g_149e713e8); return;
        }
        v38 = *(uint32_u *)&g_149e713e8;
        v39 = v1 == v38;
        *(uint32_u *)&g_149e713e8 = v39 ? v1 + 0x10000 : v38;
        if (v1 != v38) {
            v1 = v39 ? v2 : (uint64_t)v38;
            continue;
        }
        v40 = ((uint32_t)*(uint64_u *)&g_149e713f8 >> 7) & 0xffffff;
        if (v40 != 0) {
            v41 = *(uint64_u *)&g_149e713f8;
            v42 = v40;
            for (;;) {
                if (v41 < 4294967296) {
                    pause();
                    v41 = *(uint64_u *)&g_149e713f8;
                } else {
                    v43 = *(uint64_u *)&g_149e713f8;
                    v44 = v41 == v43;
                    *(uint64_u *)&g_149e713f8 = v44 ? v41 + -4294967296 : v43;
                    v45 = v44 ? v41 : v43;
                    if (v41 == v45) goto L_b18;
                    v41 = v45;
                }
                if (v42 == 1) break;
                v42 = v42 - 1;
            }
        }
        v46 = *(uint64_u *)&g_149e713f8;
        do {
            local_48 = v46;
            for (; v46 <= 4294967295; v46 = local_48) {
                if ((uint8_t)sub_140006180(&g_149e713f8, 1, &local_48) != 0) goto L_b18;
            }
            v47 = *(uint64_u *)&g_149e713f8;
            v48 = v46 == v47;
            *(uint64_u *)&g_149e713f8 = v48 ? v46 + -4294967296 : v47;
            v46 = v48 ? v46 : v47;
        } while (local_48 != (uint64_t)v46);
    L_b18:
        v1 = v2;
    }
}
