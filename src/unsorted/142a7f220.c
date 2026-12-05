#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a7f220.h"
#include "unsorted/14080eda0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"

void sub_142a7f220(struct s_142a7f220_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v13, v14, v15, v16, v18, v21, v22, v23, v26, v27, v28, v29,
        v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v43, v58, v59, v60, v61, v62, v67;
    uint8_t v6;
    uint128_t v7, v12, v25, v66;
    void *v8, *v11, *v19, *v24, *v37, *v54, *v56, *v63, *v65;
    uint64_t v17, v31, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v57, v64, v68;
    bool v20;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint8_t local_78[16];

    v1 = a1->f0xa8_32;
    v2 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = v4 >> 7;
    v6 = (uint8_t)v4 & 0x7f;
    if (v1 == 0) {
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    } else {
        v8 = (void *)a1->f0xb0_64;
        v7 = v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v9 = v5;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v8 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v7));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == a2) {
                        if ((v15 | (v10 << 4)) == -1) goto break_b10;
                        return;
                    }
                    v16 = (v14 - 1) & v14;
                    v14 = v16;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b10:
    local_84 = ((uint64_t)v4 & 0xffffffffffffff00) | v6;
    local_80 = v5;
    local_88 = a3;
    local_7c = a2;
    v17 = v1;
    v18 = a2;
    for (;;) {
        v19 = (void *)a1->f0xb0_64;
        v20 = (uint32_t)v17 == 0;
        if (v20) {
            v21 = 0;
        } else {
            v22 = local_80;
            for (;;) {
                v23 = v22 & (uint32_t)(v17 - 1);
                v24 = v19 + (uint64_t)v23 * 144;
                v25 = *(uint128_t *)v24;
                v26 = movemask8x16(v_eq8x16(v25, v7));
                if (v26 != 0) {
                    v27 = (uint16_t)v26;
                    do {
                        v28 = ctz32(v27);
                        if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) != v18) goto continue_142a7f362;
                        v29 = (uint32_t)v17 << 4;
                        v30 = v28 | (v23 << 4);
                        if (v30 == v29) {
                            return;
                        }
                        v31 = v30;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)((uint32_t)v31 >> 4) * 144 + ((uint32_t)v31 & 0xf)))) {
                                return;
                            }
                            if (v29 - 1 != (uint32_t)v31) {
                                v31 = (uint32_t)(v31 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142a7f362:
                        v32 = (v27 - 1) & v27;
                        v27 = v32;
                    } while (v27 != 0);
                }
                v33 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                if (v33 != 0) break;
                v22 = v23 + 1;
            }
            v34 = a1->f0xac_32;
            if (v34 != (uint32_t)v17 * 1392 / 100) {
                v35 = ctz32(v33);
                v36 = (v23 << 4) | v35;
                *(uint8_t *)(v24 + v35) = local_84;
                a1->f0xac_32 = a1->f0xac_32 + 1;
                v37 = (void *)a1->f0xb0_64;
                v38 = a1->f0xa8_32 << 4;
                if (v36 != v38) {
                    v39 = local_88;
                    v40 = v36;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v40 >> 4) * 144 + (v40 & 0xf)))) break;
                        v41 = v40 + 1;
                        if (v38 == v41) {
                            v40 = v38;
                            break;
                        }
                        v40 = v41;
                    }
                } else {
                    v40 = v36;
                    v39 = local_88;
                }
                v42 = (uint64_t)v37 + (uint64_t)(v40 >> 4) * 144 + ((uint64_t)(v40 & 0xf) << 3);
                *(uint32_u *)(v42 + 16) = v18;
                *(uint32_u *)(v42 + 20) = v39;
                return;
            }
            v21 = v34;
        }
        v43 = v21 << 1;
        *(uint64_u *)&local_78[8] = (uint32_t)v17;
        v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
        v45 = (v44 >> 1) | v44;
        v46 = (v45 >> 2) | v45;
        v47 = (v46 >> 4) | v46;
        v48 = (v47 >> 8) | v47;
        v49 = ((v48 >> 16) | v48) + 1;
        v50 = (v49 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_78, 0);
        v51 = sub_144d9c140(16, v50);
        sub_144fd9d80(*(uint64_u *)local_78);
        a1->f0xb0_64 = v51;
        a1->f0xa8_32 = (uint32_t)(v49 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)((void *)(v51 + v52) + 8) = 0x8080808080808080;
            v52 = v52 + 144;
        } while (v50 != v52);
        v18 = local_7c;
        if (!v20) {
            v53 = *(uint64_u *)&local_78[8] * 144 + (uint64_t)v19;
            v54 = v19;
            do {
                v55 = 0;
                do {
                    v56 = v54 + v55;
                    if (sub_overflow_s8(0, *(uint8_t *)v56)) goto continue_b30;
                    v57 = (uint64_t)v54 + (v55 << 3) + 16;
                    v58 = *(uint32_u *)v57;
                    v59 = a1->f0xa8_32 - 1;
                    v60 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
                    v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                    v62 = (v61 >> 16) ^ v61;
                    v63 = (void *)a1->f0xb0_64;
                    v64 = (v62 >> 7) & v59;
                    for (;;) {
                        v65 = v63 + v64 * 144;
                        v66 = *(uint128_t *)v65;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        if (v67 != 0) break;
                        v64 = ((uint32_t)v64 + 1) & v59;
                    }
                    v68 = ctz32(v67);
                    *(uint8_t *)(v65 + v68) = (uint8_t)v62 & 0x7f;
                    *(uint64_u *)(v65 + (v68 << 3) + 16) = *(uint64_u *)v57;
                    *(uint8_t *)v56 = 128;
                continue_b30:
                    v55 = v55 + 1;
                } while (v55 != 16);
                v54 = v54 + 144;
            } while ((uint64_t)v54 != v53);
        }
        sub_144fc9930(local_78, 0);
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        sub_144fd9d80(*(uint64_u *)local_78);
        v17 = a1->f0xa8_32;
    }
}
