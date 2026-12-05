#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14554dee0.h"
#include "unsorted/1409cd730.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141d01f00.h"
#include "unsorted/142b1d770.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1456a9260.h"

void sub_14554dee0(struct s_14554dee0_0 *a1, struct s_14554dee0_1 *a2)
{
    uint32_t v1, v3, v5, v24, v25, v26, v29, v31, v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v47,
        v48, v49, v50, v64, v66, v67, v72;
    void *v2, *v4, *v6, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v23, *v27, *v28, *v32, *v37, *v46, *v60, *v62, *v65, *v70;
    uint64_t v7, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v63, v68, v69, v73;
    uint8_t v30;
    bool v33;
    uint128_t v38, v71;

    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            sub_1418d8b20(a1, v1);
            memcpy(a1->f0x8_64, v2, (uint64_t)v1 << 2);
            a1->f0x4_32 = v1;
        }
        a1->f0x14_32 = 0;
        v3 = a2->f0x14_32;
        if (v3 != 0) {
            v4 = (void *)a2->f0x18_64;
            sub_1456a9260((void *)a1 + 16, v3);
            memcpy(a1->f0x18_64, v4, (uint64_t)v3 << 3);
            a1->f0x14_32 = v3;
        }
    }
    v5 = a1->f0x30_32;
    if (v5 != 0) {
        v6 = (void *)a1->f0x38_64;
        v7 = 0;
        do {
            v8 = v6 + v7;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v8 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v8 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v8 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v8 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v8 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v8 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v8 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v8 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v8 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v8 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v8 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = v8 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = v8 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = v8 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = v8 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v7 = v7 + 80;
        } while (((uint64_t)v5 << 4) + ((uint64_t)v5 << 6) != v7);
        v24 = a1->f0x30_32 * 1392 / 100;
    } else {
        v24 = 0;
    }
    a1->f0x34_32 = 0;
    v25 = a2->f0x24_32;
    if (v24 < v25) {
        sub_141d01f00((void *)a1 + 48, v25);
    }
    a1->f0x24_32 = 0;
    v26 = a2->f0x24_32;
    if (v26 == 0) {
        return;
    }
    v27 = (void *)a2->f0x28_64;
    v28 = v27;
    do {
        v29 = *(uint32_u *)v28;
        v30 = (uint8_t)v29 & 0x7f;
        for (;;) {
            v31 = a1->f0x30_32;
            v32 = (void *)a1->f0x38_64;
            v33 = v31 == 0;
            if (v33) {
                v34 = 0;
            } else {
                v35 = v31 - 1;
                v36 = v35 & (v29 >> 7);
                for (;;) {
                    v37 = v32 + (uint64_t)v36 * 80;
                    v38 = *(uint128_t *)v37;
                    v39 = movemask8x16(v_eq8x16(v38, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v39 != 0) {
                        v40 = (uint16_t)v39;
                        do {
                            if (*(uint32_u *)(v37 + ((uint64_t)ctz32(v40) << 2) + 16) == v29) goto break_b39;
                            v41 = (v40 - 1) & v40;
                            v40 = v41;
                        } while (v40 != 0);
                    }
                    v42 = movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0));
                    if (v42 != 0) break;
                    v36 = (v36 + 1) & v35;
                }
                v43 = a1->f0x34_32;
                if (v43 != v31 * 1392 / 100) {
                    v44 = ctz32(v42);
                    v45 = (v36 << 4) | v44;
                    *(uint8_t *)(v37 + v44) = v30;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v46 = (void *)a1->f0x38_64;
                    v47 = a1->f0x30_32 << 4;
                    if (v45 == v47) {
                        v48 = v45;
                    } else {
                        v48 = v45;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 80 + (v48 & 0xf)))) break;
                            v49 = v48 + 1;
                            if (v47 == v49) {
                                v48 = v47;
                                break;
                            }
                            v48 = v49;
                        }
                    }
                    *(uint32_u *)(v46 + (uint64_t)(v48 >> 4) * 80 + ((uint64_t)(v48 & 0xf) << 2) + 16) = v29;
                    break;
                }
                v34 = v43;
            }
            v50 = v34 << 1;
            v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
            v52 = (v51 >> 1) | v51;
            v53 = (v52 >> 2) | v52;
            v54 = (v53 >> 4) | v53;
            v55 = (v54 >> 8) | v54;
            v56 = ((v55 >> 16) | v55) + 1;
            v57 = (v56 & 0xfffffffffffffff0) * 5;
            v58 = sub_144d9c140(16, v57);
            a1->f0x38_64 = v58;
            a1->f0x30_32 = (uint32_t)(v56 >> 4);
            v59 = 0;
            do {
                *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                *(uint64_u *)((void *)(v58 + v59) + 8) = 0x8080808080808080;
                v59 = v59 + 80;
            } while (v57 != v59);
            if (!v33) {
                v60 = v32;
                do {
                    v61 = 0;
                    do {
                        v62 = v60 + v61;
                        if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b29;
                        v63 = (uint64_t)v60 + (v61 << 2) + 16;
                        v64 = *(uint32_u *)v63;
                        v65 = (void *)a1->f0x38_64;
                        v66 = a1->f0x30_32 - 1;
                        v67 = (v64 >> 7) & v66;
                        v68 = v67 * 80;
                        v69 = v67;
                        for (;;) {
                            v70 = v65 + v68;
                            v71 = *(uint128_t *)v70;
                            v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                            if (v72 != 0) break;
                            v69 = ((uint32_t)v69 + 1) & v66;
                            v68 = v69 * 80;
                        }
                        v73 = ctz32(v72);
                        *(uint8_t *)(v70 + v73) = (uint8_t)v64 & 0x7f;
                        *(uint32_u *)(v70 + (v73 << 2) + 16) = *(uint32_u *)v63;
                        *(uint8_t *)v62 = 128;
                    continue_b29:
                        v61 = v61 + 1;
                    } while (v61 != 16);
                    v60 = v60 + 80;
                } while ((uint64_t)v60 != (uint64_t)v31 * 80 + (uint64_t)v32);
            }
            if (v32 != NULL) {
                sub_144d9c130(v32);
            }
        }
    break_b39:
        v28 = v28 + 4;
    } while ((uint64_t)v28 != (uint64_t)v27 + ((uint64_t)v26 << 2));
    return;
}
