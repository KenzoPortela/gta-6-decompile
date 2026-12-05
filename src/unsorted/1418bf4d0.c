#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418bf4d0.h"
#include "unsorted/140006180.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140437800.h"
#include "unsorted/140465670.h"
#include "unsorted/14138e0a0.h"

void sub_1418bf4d0(struct s_1418bf4d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v4, v9, v11, v12, v15, v16, v17, v19, v20, v21, v23, v24, v27, v28, v33, v35, v37;
    bool v3, v34, v39, v43;
    uint64_t v5, v7, v8, v18, v22, v25, v30, v32;
    void *v6, *v13, *v29, *v31;
    uint128_t v10, v14;
    uint8_t v26;
    int64_t v36, v38, v40, v41, v42;
    uint64_t local_48;

    v1 = a1->f0x4070_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = a1->f0x4070_32;
            v3 = v1 == v2;
            a1->f0x4070_32 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x3690_32;
            v5 = a2 >> 32;
            if (v4 == 0) {
                v6 = (void *)a1->f0x36a0_64;
            } else {
                v7 = (((uint64_t)(uint32_t)a2 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
                v8 = ((v7 >> 47) ^ (v5 ^ v7)) * 0x9ddfea08eb382d69;
                v9 = ((v8 >> 47) ^ v8) * 0xeb382d69;
                v6 = (void *)a1->f0x36a0_64;
                v10 = (uint8_t)v9 & 0x7f;
                v11 = v9 >> 7;
                for (;;) {
                    v12 = v11 & (v4 - 1);
                    v13 = v6 + (uint64_t)v12 * 400;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        for (;;) {
                            v17 = ctz32(v16);
                            v18 = (uint64_t)v13 + 16 + (uint64_t)v17 * 24;
                            if (*(uint32_u *)(v18 + 4) == (uint32_t)(a2 >> 32) && *(uint32_u *)v18 == (uint32_t)a2) {
                                v19 = v17 | (v12 << 4);
                                if (v19 == -1) goto break_b34;
                                v20 = v4 << 4;
                                if (v19 == v20) {
                                    v21 = v19;
                                    v22 = v19;
                                    goto L_b36;
                                }
                                v21 = v19;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                                        v22 = v20;
                                        goto L_b36;
                                    }
                                    v23 = v21 + 1;
                                    if (v20 == v23) {
                                        v22 = v20;
                                        goto L_b35;
                                    }
                                    v21 = v23;
                                }
                            }
                            v24 = (v16 - 1) & v16;
                            if (v24 == 0) break;
                            v16 = v24;
                        }
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        break_b34:
            v22 = v4 << 4;
        L_b35:
            v21 = v22;
        L_b36:
            v25 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
            if (v25 == (uint64_t)(v4 & 0xfffffff) * 400) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v26 = *(uint8_t *)(v6 + (v25 + 16) + 16);
            while ((uint32_t)v22 != v21) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v6 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) {
                    v22 = v21;
                    goto L_b44;
                }
                v27 = v21 + 1;
                v21 = v27;
            }
        L_b44:
            sub_14138fee0((void *)a1 + 0x3690, v22);
            if ((v26 & 6) == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v28 = a1->f0x4_32;
            if (v28 == 0) {
                sub_140465670((void *)a1 + 0x4070); return;
            }
            v29 = (void *)a1->f0x8_64;
            v30 = 0;
            do {
                v31 = v29 + v30;
                if (*(uint32_u *)v31 == (uint32_t)a2 && (((uint32_t)1 << ((uint8_t)(a2 >> 32) & 0x1f)) & *(uint8_t *)(v31 + 5)) != 0 && *(int8_t *)(v31 + 4) <= -1) {
                    sub_140437e10(a1, a2, 0);
                    sub_140465670((void *)a1 + 0x4070); return;
                }
                v30 = v30 + 24;
            } while (((uint64_t)v28 << 3) + ((uint64_t)v28 << 4) != v30);
            sub_140465670((void *)a1 + 0x4070); return;
        }
        v32 = v1;
        v33 = a1->f0x4070_32;
        v34 = v1 == v33;
        a1->f0x4070_32 = v34 ? v1 + 0x10000 : v33;
        if (v1 != v33) {
            v1 = v34 ? v32 : (uint64_t)v33;
            continue;
        }
        v35 = ((uint32_t)a1->f0x4080_64 >> 7) & 0xffffff;
        v36 = a1->f0x4080_64;
        v37 = v35;
        while (v37 != 0) {
            if (v36 < 4294967296) {
                pause();
                v36 = a1->f0x4080_64;
            } else {
                v38 = a1->f0x4080_64;
                v39 = v36 == v38;
                a1->f0x4080_64 = v39 ? v36 + -4294967296 : v38;
                v40 = v39 ? v36 : v38;
                if (v36 == v40) goto L_b16;
                v36 = v40;
            }
            v37 = v37 - 1;
        }
        v41 = a1->f0x4080_64;
        do {
            local_48 = v41;
            for (; v41 <= 4294967295; v41 = local_48) {
                if ((uint8_t)sub_140006180((void *)a1 + 0x4080, 1, &local_48) != 0) goto L_b16;
            }
            v42 = a1->f0x4080_64;
            v43 = v41 == v42;
            a1->f0x4080_64 = v43 ? v41 + -4294967296 : v42;
            v41 = v43 ? v41 : v42;
        } while (local_48 != (uint64_t)v41);
    L_b16:
        v1 = v32;
    }
}
