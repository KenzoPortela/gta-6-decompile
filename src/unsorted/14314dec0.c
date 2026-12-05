#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314dec0.h"
#include "unsorted/140006180.h"
#include "unsorted/140ac4660.h"
#include "unsorted/141db21a0.h"
#include "unsorted/141ffe2f0.h"
#include "unsorted/14314dd60.h"

void sub_14314dec0(struct s_14314dec0_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v5, v32, v33, v44, v45;
    uint32_t v2, v3, v6, v8, v10, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43;
    bool v4, v7, v12, v16;
    int64_t v9, v11, v13, v14, v15;
    uint8_t v17, v47;
    void *v19, *v22, *v46;
    uint128_t v23;
    v256_t v48;
    uint8_t local_62[2];
    uint64_t local_60;

    v1 = a1->f0x0_64;
    *(uint8_t *)&local_62[1] = a4;
    *(uint8_t *)local_62 = 0;
    if (v1 == 0) {
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            if ((v2 & 0x10000ff) == 0) {
                v3 = *(uint32_u *)&g_14ab7f660;
                v4 = v2 == v3;
                *(uint32_u *)&g_14ab7f660 = v4 ? v2 | 0x1000000 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_14ab7f660;
                v7 = v2 == v6;
                *(uint32_u *)&g_14ab7f660 = v7 ? v2 + 0x10000 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14ab7f670 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14ab7f670;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14ab7f670;
                    } else {
                        v11 = *(uint64_u *)&g_14ab7f670;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_14ab7f670 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b18;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14ab7f670;
                do {
                    local_60 = v14;
                    for (; v14 <= 4294967295; v14 = local_60) {
                        if ((uint8_t)sub_140006180(&g_14ab7f670, 1, &local_60) != 0) goto L_b18;
                    }
                    v15 = *(uint64_u *)&g_14ab7f670;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_14ab7f670 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (local_60 != (uint64_t)v14);
            L_b18:
                v2 = v5;
            }
        }
        *(uint8_t *)local_62 = 1;
    }
    v17 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v18 = a1->f0x18_32;
        if (v18 != 0) {
            v19 = (void *)a1->f0x20_64;
            v20 = v18 - 1;
            v21 = (a2 >> 7) & v20;
            for (;;) {
                v22 = v19 + (uint64_t)v21 * 1552;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    v25 = (uint16_t)v24;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(v22 + 16 + v26 * 96) != a2) goto continue_14314e051;
                        v27 = v18 << 4;
                        v28 = v26 | (v21 << 4);
                        if (v28 == v27) {
                            v29 = v27;
                        } else {
                            v30 = v28;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 1552 + (v30 & 0xf)))) {
                                    v29 = v30;
                                    goto L_b38;
                                }
                                v31 = v30 + 1;
                                v30 = v31;
                            } while (v27 != v30);
                            v29 = v27;
                        }
                    L_b38:
                        v32 = v29 >> 4;
                        v33 = v29 & 0xf;
                        goto break_b39;
                    continue_14314e051:
                        v34 = (v25 - 1) & v25;
                        v25 = v34;
                    } while (v25 != 0);
                }
                v35 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                if (v35 != 0) break;
                v21 = (v21 + 1) & v20;
            }
            v36 = a1->f0x1c_32;
            if (v36 == v18 * 1392 / 100) {
                v37 = v36;
                goto continue_b31;
            }
            v38 = ctz32(v35);
            *(uint8_t *)(v22 + v38) = v17;
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            v39 = (v21 << 4) | v38;
            v19 = (void *)a1->f0x20_64;
            v40 = a1->f0x18_32 << 4;
            if (v39 == v40) {
                v41 = v39;
            } else {
                v41 = v39;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v41 >> 4) * 1552 + (v41 & 0xf)))) break;
                    v42 = v41 + 1;
                    if (v40 == v42) {
                        v41 = v40;
                        break;
                    }
                    v41 = v42;
                }
            }
            v43 = v41 & 0xf;
            v32 = v41 >> 4;
            v44 = v43 * 96 + (v32 * 1552 + (uint64_t)v19);
            *(uint32_u *)(v44 + 16) = a2;
            *(uint64_u *)(v44 + 32) = 0x3f800000;
            *(uint64_u *)((void *)(v44 + 32) + 8) = 0;
            *(uint64_u *)(v44 + 48) = 0x3f80000000000000;
            *(uint64_u *)((void *)(v44 + 48) + 8) = 0;
            *(uint64_u *)(v44 + 64) = 0;
            *(uint64_u *)((void *)(v44 + 64) + 8) = 0x3f800000;
            *(uint32_u *)(v44 + 100) = 0;
            *(uint16_u *)(v44 + 96) = 0;
            *(uint128_t *)(v44 + 80) = 0;
            v33 = v43;
            break;
        }
        v37 = 0;
    continue_b31:
        sub_141db21a0((void *)a1 + 24, v37 << 1);
    }
break_b39:
    v45 = ((uint32_t)(v33 * 3) << 5) + (v32 * 1552 + (uint64_t)v19);
    v46 = (void *)(v45 + 97);
    if (*(uint8_t *)v46 == 0) {
        *(uint8_t *)(v45 + 96) = *(uint8_t *)&local_62[1];
        v47 = a5;
        v48 = *(v256_u *)(a3 + 32);
        *(v256_u *)(v45 + 32) = *(v256_u *)a3;
        *(v256_u *)(v45 + 64) = v48;
        *(uint8_t *)v46 = v47;
        *(uint32_u *)(v45 + 100) = (uint32_t)sub_141ffe2f0(a1->f0x0_64);
    }
    sub_14314dd60(local_62);
    return;
}
