#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145437da0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401dda30.h"
#include "unsorted/141e37860.h"
#include "unsorted/144f662d0.h"
#include "unsorted/1456e2e60.h"

void sub_145437da0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v16, v20, v22, v27, v30, v31, v33, v34;
    void *v2, *v8, *v18, *v19, *v26, *v32;
    uint128_t v5, v9;
    uint64_t v17, v25, v28;
    int32_t v21;
    int64_t v23;
    uint8_t v24;
    struct s_145437da0_32 *v29;

    v1 = *(uint32_u *)&g_147bd79b0;
    if (v1 == 0) {
        v2 = *(ptr_u *)&g_147bd79b8;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v2 = *(ptr_u *)&g_147bd79b8;
        v5 = (uint8_t)a1 & 0x7f;
        v6 = (uint32_t)a1 >> 7;
        for (;;) {
            v7 = v6 & (v1 - 1);
            v8 = v2 + (uint64_t)v7 * 1168;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v8 + 16 + (uint64_t)v12 * 72 + 16) == a1) {
                        v13 = v12 | (v7 << 4);
                        if (v13 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v14 = v1 << 4;
                        if (v13 == v14) {
                            v4 = v13;
                            v3 = v13;
                            goto L_b6;
                        }
                        v4 = v13;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) {
                                v3 = v14;
                                goto L_b6;
                            }
                            v15 = v4 + 1;
                            if (v14 == v15) {
                                v3 = v14;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v15;
                        }
                    }
                    v16 = (v11 - 1) & v11;
                    if (v16 == 0) break;
                    v11 = v16;
                }
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    v17 = (v4 & 0xf) * 72 + (uint64_t)(v4 >> 4) * 1168;
    if (v17 == (uint64_t)(v1 & 0xfffffff) * 1168) {
        return;
    }
    v18 = v2 + v17;
    v19 = v18 + 60;
    v20 = *(uint32_u *)v19;
    v21 = v20 - 1;
    if (v21 < 0) {
        v22 = v20;
    } else {
        v23 = (uint32_t)v21;
        v24 = a2;
        v22 = v20;
        v25 = ~(uint64_t)(uint32_t)v21 << 2;
        for (;;) {
            v26 = v18 + 64 + (v23 << 2);
            v27 = *(uint32_u *)v26;
            v28 = (uint64_t)v27 & 0x1ffff;
            if (v28 != 0x1ffff) {
                v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
                if (v29 != NULL) {
                    v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
                    if (((v30 >> 17) & 0x3ff) == v27 >> 22 && (v31 = v29->f0x30_32, (v30 & v31) == v31)) {
                        v32 = (void *)v29->f0x0_64;
                        if (v32 != NULL) {
                            if ((uint8_t)sub_144f662d0(v32 + (uint32_t)v28 * v29->f0x8_32) == 0) {
                                if ((v24 & 1) == 0) {
                                    v24 = 0;
                                    goto continue_b29;
                                }
                                sub_1401e0320(v27);
                                v22 = *(uint32_u *)v19;
                                v24 = 0;
                            }
                        }
                    }
                }
            }
            memmove(v26, v26 + 4, v25 + ((uint64_t)v22 << 2));
            v33 = *(uint32_u *)v19 - 1;
            *(uint32_u *)v19 = v33;
            v22 = v33;
        continue_b29:
            if (v23 > 0) {
                v23 = v23 - 1;
                v25 = v25 + 4;
            } else {
                break;
            }
        }
    }
    if (v22 != 0) {
        return;
    }
    if (v4 == v3) {
        sub_1456e2e60(v3); return;
    }
    do {
        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1168 + (v4 & 0xf)))) {
            sub_1456e2e60(v4); return;
        }
        v34 = v4 + 1;
        v4 = v34;
    } while (v3 != v4);
    sub_1456e2e60(v3); return;
}
