#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e61740.h"
#include "unsorted/14001cc30.h"
#include "unsorted/142e52b00.h"
#include "unsorted/142e54dc0.h"
#include "unsorted/145b2d040.h"

void sub_142e61740(void *a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12;
    void *v2, *v7;
    bool v4;
    uint128_t v8;

    sub_145b2d040(a1);
    v1 = *(uint32_u *)&g_147c81dd0;
    v2 = *(ptr_u *)&g_147c81dd8;
    if (v1 == 0) {
        v3 = 0xffffffff;
        v4 = v3 == -1;
        *(uint64_u *)&g_147c81de0 = v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
        return;
    }
    v5 = 0xcbd7a;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v2 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, u128(0x4141414141414141, 0x4141414141414141)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (uint64_t)v11 * 24) == 0xb5a12951065ebd41) {
                    v3 = v11 | (v6 << 4);
                    v4 = v3 == -1;
                    *(uint64_u *)&g_147c81de0 = v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
                    return;
                }
                v12 = (v10 - 1) & v10;
                v10 = v12;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v3 = 0xffffffff;
            break;
        }
        v5 = v6 + 1;
    }
    v4 = v3 == -1;
    *(uint64_u *)&g_147c81de0 = v4 ? 0 : (v4 ? 0 : (uint64_t)v2 + (uint64_t)(v3 >> 4) * 400 + (uint64_t)(v3 & 0xf) * 24 + 16) + 8;
    return;
}

void *sub_142e61820(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v15, v16, v17, v19, v20, v23, v24, v25, v26, v27, v28,
        v30, v31, v33, v34, v35, v37, v38, v41, v42, v43, v45;
    void *v2, *v6, *v14, *v21, *v32, *v39;
    uint128_t v3, v7, v18, v22, v36, v40;
    uint64_t v12;
    struct s_142e61820_32 *v29;
    bool v44;

    v1 = *(uint32_u *)&g_147c81dd0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147c81dd8;
        v3 = (uint8_t)a1 & 0x7f;
        v4 = (uint32_t)a1 >> 7;
        for (;;) {
            v5 = v4 & (v1 - 1);
            v6 = v2 + (uint64_t)v5 * 400;
            v7 = *(uint128_t *)v6;
            v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v8 != 0) {
                v9 = (uint16_t)v8;
                do {
                    v10 = ctz32(v9);
                    if (*(uint64_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_142e61889;
                    v11 = (v5 << 4) | v10;
                    if (v11 == -1) goto break_b19;
                    v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                    v13 = *(uint32_u *)(v12 + 24);
                    if (v13 == 0) goto break_b19;
                    v14 = *(ptr_u *)(v12 + 32);
                    v15 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
                    v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
                    v17 = (v16 >> 16) ^ v16;
                    v18 = (uint8_t)v17 & 0x7f;
                    v19 = v17 >> 7;
                    for (;;) {
                        v20 = v19 & (v13 - 1);
                        v21 = v14 + (uint64_t)v20 * 1040;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v23 != 0) {
                            v24 = (uint16_t)v23;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(v21 + 16 + (v25 << 6)) != a2) goto continue_142e61955;
                                v26 = (v20 << 4) | v25;
                                if (v26 == -1) goto break_b19;
                                return (void *)((v26 != -1 ? ((v25 & 0xf) << 6) + ((uint64_t)v14 + (uint64_t)(v26 >> 4) * 1040) + 16 : 0) + 16);
                            continue_142e61955:
                                v27 = (v24 - 1) & v24;
                                v24 = v27;
                            } while (v24 != 0);
                        }
                        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) goto break_b19;
                        v19 = v20 + 1;
                    }
                continue_142e61889:
                    v28 = (v9 - 1) & v9;
                    v9 = v28;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
            v4 = v5 + 1;
        }
    }
break_b19:
    v29 = *(ptr_u *)&g_147c81de0;
    v30 = v29->f0x0_32;
    if (v30 == 0) {
        v31 = 0xffffffff;
        v32 = (void *)v29->f0x8_64;
    } else {
        v32 = (void *)v29->f0x8_64;
        v33 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
        v35 = (v34 >> 16) ^ v34;
        v36 = (uint8_t)v35 & 0x7f;
        v37 = v35 >> 7;
        for (;;) {
            v38 = v37 & (v30 - 1);
            v39 = v32 + (uint64_t)v38 * 1040;
            v40 = *(uint128_t *)v39;
            v41 = movemask8x16(v_eq8x16(v40, v_shuffle8x16(v36, v36, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v41 != 0) {
                v42 = (uint16_t)v41;
                do {
                    v43 = ctz32(v42);
                    if (*(uint32_u *)(v39 + 16 + (v43 << 6)) == a2) {
                        v31 = v43 | (v38 << 4);
                        v44 = v31 == -1;
                        return (void *)(v44 ? 0 : (v44 ? 0 : ((v31 & 0xf) << 6) + ((uint64_t)(v31 >> 4) * 1040 + (uint64_t)v32) + 16) + 16);
                    }
                    v45 = (v42 - 1) & v42;
                    v42 = v45;
                } while (v42 != 0);
            }
            if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) {
                v31 = 0xffffffff;
                break;
            }
            v37 = v38 + 1;
        }
    }
    v44 = v31 == -1;
    return (void *)(v44 ? 0 : (v44 ? 0 : ((v31 & 0xf) << 6) + ((uint64_t)(v31 >> 4) * 1040 + (uint64_t)v32) + 16) + 16);
}
