#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e459d0.h"
#include "unsorted/141bc5d80.h"
#include "unsorted/141bc6040.h"

void *sub_143e459d0(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v8, v20, v22, v23, v24, v37, v38, v39, v51, v52, v53;
    uint32_t v2, v3, v6, v9, v11, v12, v15, v16, v17, v18, v21, v25, v27, v28, v31, v32, v33, v34, v36,
        v40, v42, v43, v46, v47, v48, v49, v50, v54, v56, v57, v60, v61, v62, v63;
    void *v4, *v13, *v29, *v44, *v58;
    bool v5, v19, v35;
    uint128_t v10, v14, v26, v30, v41, v45, v55, v59;

    v1 = sub_141bc5d80(a1, a2, a3, a4);
    v2 = *(uint32_u *)&g_14ab56838;
    if (v2 == 0) {
        v3 = 0xffffffff;
        v4 = *(ptr_u *)&g_14ab56840;
        v5 = v3 == -1;
        return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
    }
    v4 = *(ptr_u *)&g_14ab56840;
    v6 = v2 - 1;
    v7 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = v9 >> 7;
    for (;;) {
        v12 = v11 & v6;
        v13 = v4 + (uint64_t)v12 * 656;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            for (;;) {
                v17 = ctz32(v16);
                if (*(uint64_u *)(v13 + 16 + (uint64_t)v17 * 40) == v1) {
                    v18 = (v12 << 4) | v17;
                    v19 = v18 != -1;
                    if (!v19) goto break_143e45ad6;
                    v20 = v19 ? (uint64_t)(v18 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v17 & 0xf) * 40 + 16 : 0;
                    return (void *)(v20 + 8);
                }
                v21 = (v16 - 1) & v16;
                if (v21 == 0) break;
                v16 = v21;
            }
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
break_143e45ad6:
    v22 = sub_141bc5d80(a1, a2, (uint32_t)a3, 0);
    v23 = ((v22 >> 33) ^ v22) * 0xff51afd7ed558ccd;
    v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
    v25 = (v24 >> 33) ^ v24;
    v26 = (uint8_t)v25 & 0x7f;
    v27 = v25 >> 7;
    for (;;) {
        v28 = v27 & v6;
        v29 = v4 + (uint64_t)v28 * 656;
        v30 = *(uint128_t *)v29;
        v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v31 != 0) {
            v32 = (uint16_t)v31;
            for (;;) {
                v33 = ctz32(v32);
                if (*(uint64_u *)(v29 + 16 + (uint64_t)v33 * 40) == v22) {
                    v34 = (v28 << 4) | v33;
                    v35 = v34 != -1;
                    if (!v35) goto break_143e45ba2;
                    v20 = v35 ? (uint64_t)(v34 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v33 & 0xf) * 40 + 16 : 0;
                    return (void *)(v20 + 8);
                }
                v36 = (v32 - 1) & v32;
                if (v36 == 0) break;
                v32 = v36;
            }
        }
        if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
        v27 = v28 + 1;
    }
break_143e45ba2:
    v37 = sub_141bc5d80(a1, a2, 0x44e21c90, (uint32_t)a4);
    v38 = ((v37 >> 33) ^ v37) * 0xff51afd7ed558ccd;
    v39 = ((v38 >> 33) ^ v38) * 0xc4ceb9fe1a85ec53;
    v40 = (v39 >> 33) ^ v39;
    v41 = (uint8_t)v40 & 0x7f;
    v42 = v40 >> 7;
    for (;;) {
        v43 = v42 & v6;
        v44 = v4 + (uint64_t)v43 * 656;
        v45 = *(uint128_t *)v44;
        v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v46 != 0) {
            v47 = (uint16_t)v46;
            for (;;) {
                v48 = ctz32(v47);
                if (*(uint64_u *)(v44 + 16 + (uint64_t)v48 * 40) == v37) {
                    v49 = (v43 << 4) | v48;
                    if (v49 == -1) goto break_143e45c7b;
                    v20 = v49 != -1 ? (uint64_t)(v49 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v48 & 0xf) * 40 + 16 : 0;
                    return (void *)(v20 + 8);
                }
                v50 = (v47 - 1) & v47;
                if (v50 == 0) break;
                v47 = v50;
            }
        }
        if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
        v42 = v43 + 1;
    }
break_143e45c7b:
    v51 = sub_141bc5d80(a1, a2, 0x44e21c90, 0);
    v52 = ((v51 >> 33) ^ v51) * 0xff51afd7ed558ccd;
    v53 = ((v52 >> 33) ^ v52) * 0xc4ceb9fe1a85ec53;
    v54 = (v53 >> 33) ^ v53;
    v55 = (uint8_t)v54 & 0x7f;
    v56 = v54 >> 7;
    for (;;) {
        v57 = v56 & v6;
        v58 = v4 + (uint64_t)v57 * 656;
        v59 = *(uint128_t *)v58;
        v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v60 != 0) {
            v61 = (uint16_t)v60;
            for (;;) {
                v62 = ctz32(v61);
                if (*(uint64_u *)(v58 + 16 + (uint64_t)v62 * 40) == v51) {
                    v3 = v62 | (v57 << 4);
                    v5 = v3 == -1;
                    return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
                }
                v63 = (v61 - 1) & v61;
                if (v63 == 0) break;
                v61 = v63;
            }
        }
        if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
            v3 = 0xffffffff;
            v5 = v3 == -1;
            return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v3 >> 4) * 656 + (uint64_t)v4 + (uint64_t)(v3 & 0xf) * 40 + 16) + 8);
        }
        v56 = v57 + 1;
    }
}
