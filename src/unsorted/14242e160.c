#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14242e160.h"
#include "unsorted/140006180.h"
#include "unsorted/140323580.h"
#include "unsorted/1407c4390.h"
#include "unsorted/1423f4a80.h"

uint64_t sub_14242e160(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v19, v22, v23, v26, v27, v28, v29,
        v31, v32, v34, v36, v38;
    bool v3, v35, v40, v44;
    uint64_t v5, v12, v18, v20, v24, v30, v33;
    uint128_t v9, v13, v21, v25;
    int64_t v37, v39, v41, v42, v43;
    uint64_t local_40;

    if (((a1 == 0) | (a2 == 0)) != 0) {
        return 0xffffffffffffffff;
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
                v5 = 0xffffffffffffffff;
                sub_140323580(&g_14759a5e0);
                return v5;
            }
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = (uint64_t)v11 * 0x94510;
                v13 = *(uint128_t *)(g_149d275e0 + v12);
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)((void *)&g_149d275f0 + v12 + (uint64_t)v16 * 0x9450) != a1) goto continue_14242e2fe;
                        v17 = (v11 << 4) | v16;
                        if (v17 == -1) {
                            v5 = 0xffffffffffffffff;
                            sub_140323580(&g_14759a5e0);
                            return v5;
                        }
                        v18 = (uint64_t)(v16 & 0xf) * 0x9450 + ((uint64_t)(v17 >> 4) * 0x94510 + (uint64_t)g_149d275d0);
                        v19 = *(uint32_u *)(v18 + 64);
                        if (v19 == 0) {
                            v5 = 0xffffffffffffffff;
                            sub_140323580(&g_14759a5e0);
                            return v5;
                        }
                        v20 = v18 + 80;
                        v21 = (uint8_t)a2 & 0x7f;
                        v22 = a2 >> 7;
                        for (;;) {
                            v23 = v22 & (v19 - 1);
                            v24 = v20 + (uint64_t)v23 * 0x4a10;
                            v25 = *(uint128_t *)v24;
                            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v26 != 0) {
                                v27 = (uint16_t)v26;
                                do {
                                    v28 = ctz32(v27);
                                    if (*(uint32_u *)(v24 + 16 + (uint64_t)v28 * 1184) != a2) goto continue_14242e3a8;
                                    v29 = (v23 << 4) | v28;
                                    if (v29 == -1) {
                                        v5 = 0xffffffffffffffff;
                                        sub_140323580(&g_14759a5e0);
                                        return v5;
                                    }
                                    v30 = (uint64_t)(v28 & 0xf) * 1184 + (v20 + (uint64_t)(v29 >> 4) * 0x4a10);
                                    v5 = ((uint64_t)*(uint32_u *)(v30 + 60) << 32) | *(uint32_u *)(v30 + 76);
                                    sub_140323580(&g_14759a5e0);
                                    return v5;
                                continue_14242e3a8:
                                    v31 = (v27 - 1) & v27;
                                    v27 = v31;
                                } while (v27 != 0);
                            }
                            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                                v5 = 0xffffffffffffffff;
                                sub_140323580(&g_14759a5e0);
                                return v5;
                            }
                            v22 = v23 + 1;
                        }
                    continue_14242e2fe:
                        v32 = (v15 - 1) & v15;
                        v15 = v32;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                    v5 = 0xffffffffffffffff;
                    break;
                }
                v10 = v11 + 1;
            }
            sub_140323580(&g_14759a5e0);
            return v5;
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
            local_40 = v42;
            for (; v42 <= 4294967295; v42 = local_40) {
                if ((uint8_t)sub_140006180(&g_14759a5e8, 1, &local_40) != 0) goto L_b17;
            }
            v43 = *(uint64_u *)&g_14759a5e8;
            v44 = v42 == v43;
            *(uint64_u *)&g_14759a5e8 = v44 ? v42 + -4294967296 : v43;
            v42 = v44 ? v42 : v43;
        } while (local_40 != (uint64_t)v42);
    L_b17:
        v1 = v33;
    }
}
