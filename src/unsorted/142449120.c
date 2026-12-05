#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142449120.h"
#include "unsorted/140006180.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140323580.h"
#include "unsorted/1407c4390.h"
#include "unsorted/1423f4a80.h"

void sub_142449120(struct s_142449120_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v18, v21, v22, v25, v26, v27, v28, v31,
        v32, v34, v36, v38;
    bool v3, v35, v40, v44;
    uint128_t v8, v12, v20, v24;
    uint64_t v11, v17, v19, v23, v29, v33;
    v256_t v30;
    int64_t v37, v39, v41, v42, v43;
    uint64_t local_48;

    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0xffffffff00000000;
    a1->f0x28_16 = 0xffff;
    if (((a2 == 0) | (a3 == 0)) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14759a5e0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_14759a5e0;
            v3 = v1 == v2;
            *(uint32_u *)&g_14759a5e0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)g_149d275d0;
            if (v4 == 0) {
                sub_140323580(&g_14759a5e0); return;
            }
            v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v4 - 1);
                v11 = (uint64_t)v10 * 0x94510;
                v12 = *(uint128_t *)(g_149d275e0 + v11);
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint32_u *)((void *)&g_149d275f0 + v11 + (uint64_t)v15 * 0x9450) != a2) goto continue_1424492e6;
                        v16 = (v10 << 4) | v15;
                        if (v16 == -1) {
                            sub_140323580(&g_14759a5e0); return;
                        }
                        v17 = (uint64_t)(v15 & 0xf) * 0x9450 + ((uint64_t)(v16 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                        v18 = *(uint32_u *)(v17 + 64);
                        if (v18 == 0) {
                            sub_140323580(&g_14759a5e0); return;
                        }
                        v19 = v17 + 80;
                        v20 = (uint8_t)a3 & 0x7f;
                        v21 = a3 >> 7;
                        for (;;) {
                            v22 = v21 & (v18 - 1);
                            v23 = v19 + (uint64_t)v22 * 0x4a10;
                            v24 = *(uint128_t *)v23;
                            v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v25 != 0) {
                                v26 = (uint16_t)v25;
                                do {
                                    v27 = ctz32(v26);
                                    if (*(uint32_u *)(v23 + 16 + (uint64_t)v27 * 1184) != a3) goto continue_142449390;
                                    v28 = (v22 << 4) | v27;
                                    if (v28 == -1) {
                                        sub_140323580(&g_14759a5e0); return;
                                    }
                                    v29 = (uint64_t)(v27 & 0xf) * 1184 + (v19 + (uint64_t)(v28 >> 4) * 0x4a10);
                                    v30 = *(v256_u *)(v29 + 48);
                                    *(v256_u *)&a1->f0x20_64 = *(v256_u *)(v29 + 80);
                                    *(v256_u *)a1 = v30;
                                    sub_140323580(&g_14759a5e0); return;
                                continue_142449390:
                                    v31 = (v26 - 1) & v26;
                                    v26 = v31;
                                } while (v26 != 0);
                            }
                            if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) {
                                sub_140323580(&g_14759a5e0); return;
                            }
                            v21 = v22 + 1;
                        }
                    continue_1424492e6:
                        v32 = (v14 - 1) & v14;
                        v14 = v32;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            sub_140323580(&g_14759a5e0); return;
        }
        v33 = v1;
        v34 = *(uint32_u *)&g_14759a5e0;
        v35 = v1 == v34;
        *(uint32_u *)&g_14759a5e0 = v35 ? v1 + 256 : v34;
        if (v1 != v34) {
            v1 = v35 ? v33 : (uint64_t)v34;
            continue;
        }
        v36 = ((uint32_t)*(uint64_u *)&g_14759a5e8 >> 7) & 0xffffff;
        v37 = *(uint64_u *)&g_14759a5e8;
        v38 = v36;
        while (v38 != 0) {
            if (v37 < 4294967296) {
                pause();
                v37 = *(uint64_u *)&g_14759a5e8;
            } else {
                v39 = *(uint64_u *)&g_14759a5e8;
                v40 = v37 == v39;
                *(uint64_u *)&g_14759a5e8 = v40 ? v37 + -4294967296 : v39;
                v41 = v40 ? v37 : v39;
                if (v37 == v41) goto L_b17;
                v37 = v41;
            }
            v38 = v38 - 1;
        }
        v42 = *(uint64_u *)&g_14759a5e8;
        do {
            local_48 = v42;
            for (; v42 <= 4294967295; v42 = local_48) {
                if ((uint8_t)sub_140006180(&g_14759a5e8, 1, &local_48) != 0) goto L_b17;
            }
            v43 = *(uint64_u *)&g_14759a5e8;
            v44 = v42 == v43;
            *(uint64_u *)&g_14759a5e8 = v44 ? v42 + -4294967296 : v43;
            v42 = v44 ? v42 : v43;
        } while (local_48 != (uint64_t)v42);
    L_b17:
        v1 = v33;
    }
}
