#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443064b0.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/1401bd0b0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1409f0c30.h"
#include "unsorted/1419f9440.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd7160.h"

void sub_1443064b0(struct s_1443064b0_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v8, v11, v12, v13, v14, v16, v18, v20, v23, v24, v25, v26, v27, v28, v29,
        v35, v36, v39, v45, v46, v50, v53, v54;
    void *v3, *v9, *v19, *v21, *v33, *v37, *v42, *v43, *v48, *v49;
    uint128_t v5, v6, v10, v22, v34, v44;
    uint64_t v15, v30, v31, v32, v38, v40, v41, v47, v51, v52;
    struct s_1443064b0_33 *v17;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x48_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x50_64;
    v4 = v1 >> 7;
    v5 = (uint8_t)v1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & (v2 - 1);
        v9 = v3 + (uint64_t)v8 * 656;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (uint64_t)v13 * 40) != v1) goto continue_144306533;
                v14 = (v8 << 4) | v13;
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 656 + (uint64_t)(v13 & 0xf) * 40;
                if (v14 == -1) {
                    return;
                }
                v16 = *(uint32_u *)(sub_144db7a60(a1->f0x10_64) + 156);
                v17 = (struct s_1443064b0_33 *)sub_144dd7540(v16);
                if (v17 == NULL) {
                    sub_1419f94b0(a1, v1, 0);
                } else {
                    v17->f0x908_32 = *(uint32_u *)(v15 + 48);
                    sub_1419f94b0(a1, v1, 0);
                    v17->f0x908_32 = 0xbf800000;
                }
                sub_1401bd0b0((v14 != -1 ? v15 + 16 : 0) + 8);
                v18 = a1->f0x48_32;
                if (v18 == 0) {
                    return;
                }
                v19 = (void *)a1->f0x50_64;
                for (;;) {
                    v20 = v4 & (v18 - 1);
                    v21 = v19 + (uint64_t)v20 * 656;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_eq8x16(v22, v6));
                    if (v23 != 0) {
                        v24 = (uint16_t)v23;
                        do {
                            v25 = ctz32(v24);
                            if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 40) != v1) goto continue_144306639;
                            v26 = (v20 << 4) | v25;
                            if (v26 == -1) {
                                return;
                            }
                            v27 = v26 >> 4;
                            v28 = v27;
                            v29 = v25 & 0xf;
                            v30 = v18;
                            for (;;) {
                                v31 = v27;
                                v32 = v31 * 656;
                                v33 = v19 + v32;
                                v34 = *(uint128_t *)v33;
                                v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                v36 = v35 == 0 ? 16 : ctz32(v35);
                                if (v27 != v28) {
                                    if (v36 == 0) break;
                                    v37 = v33 + 16;
                                    v38 = 0;
                                    while ((v39 = (*(uint32_u *)v37 >> 7) & (uint32_t)(v30 + 0x1ffffff), (v28 < v39 ? (uint32_t)v30 : 0) + (v28 - v39) > (v27 < v39 ? (uint32_t)v30 : 0) + (v27 - v39))) {
                                        v38 = v38 + 1;
                                        if (v36 == v38) {
                                            v40 = v36;
                                            goto L_b34;
                                        }
                                        v37 = v37 + 40;
                                    }
                                    v41 = v29;
                                    v42 = v19 + (uint64_t)v28 * 656;
                                    *(uint8_t *)(v42 + v41) = *(uint8_t *)(v33 + v38);
                                    v43 = v42 + v41 * 40;
                                    *(uint32_u *)(v43 + 16) = *(uint32_u *)v37;
                                    *(v256_u *)(v43 + 24) = *(v256_u *)(v37 + 8);
                                    v19 = (void *)a1->f0x50_64;
                                    v33 = v19 + v32;
                                    v44 = *(uint128_t *)v33;
                                    v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                    v40 = v45 == 0 ? 16 : ctz32(v45);
                                } else {
                                    v40 = v36;
                                    v38 = v29;
                                }
                                v46 = v40 - 1;
                                if (v46 != (uint32_t)v38) {
                                    v47 = (uint32_t)v38;
                                    *(uint8_t *)(v33 + v47) = *(uint8_t *)(v33 + v46);
                                    v48 = v33 + (uint64_t)v46 * 40;
                                    v49 = v33 + v47 * 40;
                                    *(uint32_u *)(v49 + 16) = *(uint32_u *)(v48 + 16);
                                    *(v256_u *)(v49 + 24) = *(v256_u *)(v48 + 24);
                                    v19 = (void *)a1->f0x50_64;
                                    v28 = v31;
                                    v29 = v46;
                                } else {
                                    v28 = v31;
                                    v29 = v38;
                                }
                            L_b34:
                                if ((uint32_t)v40 != 16) break;
                                v50 = a1->f0x48_32;
                                v27 = (v27 + 1) & (v50 - 1);
                                v30 = v50;
                            }
                            v51 = (uint64_t)v28 * 656 + (uint64_t)v19;
                            v52 = v29;
                            *(uint8_t *)(v52 + v51) = 128;
                            sub_1401bd0a0(v51 + v52 * 40 + 24);
                            a1->f0x4c_32 = a1->f0x4c_32 - 1;
                            return;
                        continue_144306639:
                            v53 = (v24 - 1) & v24;
                            v24 = v53;
                        } while (v24 != 0);
                    }
                    if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                        return;
                    }
                    v4 = v20 + 1;
                }
            continue_144306533:
                v54 = (v12 - 1) & v12;
                v12 = v54;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    return;
}
