#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452ef740.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140527200.h"
#include "unsorted/142675540.h"
#include "unsorted/142676030.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1456c7960.h"
#include "unsorted/1456c7a40.h"

void sub_1452ef740(struct s_1452ef740_0 *a1, uint64_t a2)
{
    struct s_1452ef740_32 *v1;
    uint64_t v2, v3, v8, v19, v38, v40, v42;
    uint32_t v4, v5, v6, v11, v12, v15, v16, v17, v18, v20, v22, v23, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v39, v41;
    uint8_t v7;
    uint128_t v9, v14, v25;
    void *v10, *v13, *v21, *v24, *v34;
    uint64_t local_58;
    uint8_t local_50[17];

    local_58 = (uint64_t)a1;
    sub_140004b40(&g_1477ae3b8);
    v1 = (struct s_1452ef740_32 *)a1->f0x28_64;
    if (v1 == NULL || (int16_t)v1->f0x14_16 >= 0) {
        v2 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v3 = ((v2 >> 33) ^ v2) * 0xc4ceb9fe1a85ec53;
        v4 = *(uint32_u *)&g_1477ae3d8;
        v5 = (v3 >> 33) ^ v3;
        v6 = v5 >> 7;
        v7 = (uint8_t)v5 & 0x7f;
        if (v4 == 0) {
            v8 = v4;
            v9 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        } else {
            v10 = *(ptr_u *)&g_1477ae3e0;
            v9 = v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v11 = v6;
            for (;;) {
                v12 = v11 & (v4 - 1);
                v13 = v10 + (uint64_t)v12 * 272;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v9));
                if (v15 != 0) {
                    v16 = (uint16_t)v15;
                    for (;;) {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(v13 + 16 + (v17 << 4)) == (uint64_t)a1) {
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) {
                                v8 = v4;
                                goto break_b9;
                            }
                            v19 = ((v17 & 0xf) << 4) + ((uint64_t)v10 + (uint64_t)(v18 >> 4) * 272) + 24;
                            *(uint64_u *)v19 = *(uint64_u *)v19 | a2;
                            sub_144d9dab0(&g_1477ae3b8); return;
                        }
                        v20 = (v16 - 1) & v16;
                        if (v20 == 0) break;
                        v16 = v20;
                    }
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v8 = v4;
                    break;
                }
                v11 = v12 + 1;
            }
        }
        for (;;) {
        break_b9:
            if ((uint32_t)v8 != 0) {
                v21 = *(ptr_u *)&g_1477ae3e0;
                v22 = v6;
                for (;;) {
                    v23 = v22 & (uint32_t)(v8 - 1);
                    v24 = v21 + (uint64_t)v23 * 272;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v9));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        for (;;) {
                            if (*(uint64_u *)(v24 + 16 + (ctz32(v27) << 4)) == (uint64_t)a1) {
                                sub_144d9dab0(&g_1477ae3b8); return;
                            }
                            v28 = (v27 - 1) & v27;
                            if (v28 == 0) break;
                            v27 = v28;
                        }
                    }
                    v29 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                    if (v29 != 0) break;
                    v22 = v23 + 1;
                }
                v30 = *(uint32_u *)&g_1477ae3dc;
                if (v30 == (uint32_t)v8 * 1392 / 100) {
                    v31 = v30;
                    goto continue_b32;
                }
                v32 = ctz32(v29);
                *(uint8_t *)(v24 + v32) = v7;
                *(uint32_u *)&g_1477ae3dc = *(uint32_u *)&g_1477ae3dc + 1;
                v33 = (v23 << 4) | v32;
                v34 = *(ptr_u *)&g_1477ae3e0;
                v35 = *(uint32_u *)&g_1477ae3d8 << 4;
                if (v33 == v35) {
                    v36 = v33;
                } else {
                    v36 = v33;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 272 + (v36 & 0xf)))) break;
                        v37 = v36 + 1;
                        if (v35 == v37) {
                            v36 = v35;
                            break;
                        }
                        v36 = v37;
                    }
                }
                v38 = ((v36 & 0xf) << 4) + ((uint64_t)v34 + (uint64_t)(v36 >> 4) * 272);
                *(ptr_u *)(v38 + 16) = a1;
                *(uint64_u *)(v38 + 24) = a2;
                break;
            }
            v31 = 0;
        continue_b32:
            sub_140527200(&g_1477ae3d8, v31 << 1);
            v8 = *(uint32_u *)&g_1477ae3d8;
        }
    } else {
        v39 = (uint32_t)sub_1456c7960(a1);
        if (v39 != -1) {
            v40 = ((v39 & 0xf) << 4) + ((uint64_t)(v39 >> 4) * 272 + *(uint64_u *)&g_1477ae3f0) + 24;
            *(uint64_u *)v40 = *(uint64_u *)v40 | a2;
        } else {
            sub_1456c7a40(local_50, &local_58);
            if (*(uint8_t *)&local_50[16] == 1) {
                v41 = *(uint32_u *)&local_50[12];
                v42 = ((v41 & 0xf) << 4) + ((uint64_t)(v41 >> 4) * 272 + *(uint64_u *)local_50);
                *(ptr_u *)(v42 + 16) = a1;
                *(uint64_u *)(v42 + 24) = a2;
            }
        }
    }
    sub_144d9dab0(&g_1477ae3b8); return;
}
