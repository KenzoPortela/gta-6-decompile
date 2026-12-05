#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cf880.h"
#include "unsorted/140004b40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e77710.h"
#include "unsorted/144f16940.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"

void sub_1423cf880(struct s_1423cf880_0 *a1)
{
    void *v1, *v5, *v7, *v14, *v46, *v48, *v49, *v54, *v58, *v60, *v63, *v65, *v68, *v69;
    uint32_t v2, v6, v8, v9, v10, v13, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28, v29, v30, v31,
        v32, v33, v34, v36, v51, v52, v56, v66, v67, v71, v72;
    uint64_t v3, v4, v11, v24, v25, v26, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v50, v53,
        v57, v59, v61, v62, v64, v70;
    uint8_t v12;
    uint128_t v15, v55;
    uint32_t local_a0;
    uint8_t local_9c[52];

    v1 = (void *)a1 + 48;
    *(ptr_u *)&local_9c[20] = v1;
    sub_140004b40(v1);
    if (a1->f0x24_32 == 0) {
        sub_144d9dab0(*(uint64_u *)&local_9c[20]); return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)v2 << 4;
        v4 = a1->f0x28_64 + v3;
        v5 = (void *)(v4 + 8);
        *(ptr_u *)&local_9c[36] = v5;
        if ((uint8_t)sub_144e7ac10(v5) == 0) goto continue_b42;
        local_a0 = v2;
        *(uint64_u *)&local_9c[28] = v3;
        *(uint64_u *)&local_9c[4] = v4;
        for (;;) {
            v6 = a1->f0x0_32;
            v7 = (void *)a1->f0x8_64;
            if (v6 == 0) {
                v8 = 0;
                v9 = 0;
            } else {
                v10 = v6 - 1;
                v11 = *(uint64_u *)*(uint64_u *)&local_9c[4];
                v12 = (uint8_t)v11 & 0x7f;
                v13 = ((uint32_t)v11 >> 7) & v10;
                for (;;) {
                    v14 = v7 + (uint64_t)v13 * 1808;
                    v15 = *(uint128_t *)v14;
                    v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v16 != 0) {
                        v17 = (uint16_t)v16;
                        do {
                            v18 = ctz32(v17);
                            if (*(uint64_u *)(v14 + 16 + (uint64_t)v18 * 112) != v11) goto continue_1423cf96c;
                            v19 = v6 << 4;
                            v20 = v18 | (v13 << 4);
                            if (v20 == v19) {
                                v21 = v19;
                            } else {
                                v22 = v20;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf)))) {
                                        v21 = v22;
                                        goto L_b37;
                                    }
                                    v23 = v22 + 1;
                                    v22 = v23;
                                } while (v19 != v22);
                                v21 = v19;
                            }
                        L_b37:
                            v24 = v21 >> 4;
                            v25 = v21 & 0xf;
                            v26 = v10;
                            goto break_b38;
                        continue_1423cf96c:
                            v27 = (v17 - 1) & v17;
                            v17 = v27;
                        } while (v17 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                    if (v28 != 0) break;
                    v13 = (v13 + 1) & v10;
                }
                v29 = a1->f0x4_32;
                if (v29 != v6 * 1392 / 100) {
                    v30 = ctz32(v28);
                    *(uint8_t *)(v14 + v30) = v12;
                    a1->f0x4_32 = a1->f0x4_32 + 1;
                    v31 = (v13 << 4) | v30;
                    v7 = (void *)a1->f0x8_64;
                    v32 = a1->f0x0_32 << 4;
                    if (v31 == v32) {
                        v33 = v31;
                    } else {
                        v33 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v33 >> 4) * 1808 + (v33 & 0xf)))) break;
                            v34 = v33 + 1;
                            if (v32 == v34) {
                                v33 = v32;
                                break;
                            }
                            v33 = v34;
                        }
                    }
                    v25 = v33 & 0xf;
                    v24 = v33 >> 4;
                    v26 = *(uint64_u *)*(uint64_u *)&local_9c[4];
                    v35 = v25 * 112 + (v24 * 1808 + (uint64_t)v7);
                    *(uint64_u *)(v35 + 16) = v26;
                    *(uint128_u *)(v35 + 104) = 0;
                    *(uint64_u *)(v35 + 120) = 0;
                    break;
                }
                v8 = v29;
                v9 = v6;
            }
            v36 = v8 << 1;
            *(ptr_u *)&local_9c[12] = v7;
            v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
            v38 = (v37 >> 1) | v37;
            v39 = (v38 >> 2) | v38;
            v40 = (v39 >> 4) | v39;
            v41 = (v40 >> 8) | v40;
            v42 = ((v41 >> 16) | v41) + 1;
            v43 = (v42 >> 4) * 1808;
            v44 = sub_144d9c140(16, v43);
            a1->f0x8_64 = v44;
            a1->f0x0_32 = (uint32_t)(v42 >> 4);
            v45 = 0;
            do {
                *(uint64_u *)(v44 + v45) = 0x8080808080808080;
                *(uint64_u *)((void *)(v44 + v45) + 8) = 0x8080808080808080;
                v45 = v45 + 1808;
            } while (v43 != v45);
            if (v9 != 0) {
                v46 = *(ptr_u *)&local_9c[12];
                *(ptr_u *)&local_9c[44] = v46 + (uint64_t)v9 * 1808;
                do {
                    v47 = 0;
                    do {
                        v48 = v46 + v47;
                        if (sub_overflow_s8(0, *(uint8_t *)v48)) goto continue_b28;
                        v49 = (void *)a1->f0x8_64;
                        v50 = (uint64_t)v46 + 16 + v47 * 112;
                        v51 = *(uint64_u *)v50;
                        v52 = a1->f0x0_32 - 1;
                        v53 = (v51 >> 7) & v52;
                        for (;;) {
                            v54 = v49 + v53 * 1808;
                            v55 = *(uint128_t *)v54;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            if (v56 != 0) break;
                            v53 = ((uint32_t)v53 + 1) & v52;
                        }
                        v57 = ctz32(v56);
                        *(uint8_t *)(v54 + v57) = (uint8_t)v51 & 0x7f;
                        v58 = v54 + v57 * 112;
                        *(uint64_u *)(v58 + 16) = *(uint64_u *)v50;
                        v59 = *(uint64_u *)(v50 + 96);
                        if (v59 != 0) {
                            ((fn_t)v59)(((uint64_t)v58 + 39) & 0xfffffffffffffff0, (v50 + 23) & 0xfffffffffffffff0, v52, v56);
                        }
                        *(uint64_u *)(v58 + 104) = *(uint64_u *)(v50 + 88);
                        *(uint64_u *)(v58 + 112) = v59;
                        v60 = (void *)(v50 + 104);
                        *(uint64_u *)(v58 + 120) = *(uint64_u *)v60;
                        *(uint8_t *)v48 = 128;
                        v61 = *(uint64_u *)v60;
                        if (v61 != 0) {
                            ((fn_t)v61)((v50 + 23) & 0xfffffffffffffff0);
                        }
                    continue_b28:
                        v47 = v47 + 1;
                    } while (v47 != 16);
                    v46 = v46 + 1808;
                } while ((uint64_t)v46 != *(uint64_u *)&local_9c[44]);
            }
            v62 = *(uint64_u *)&local_9c[12];
            if (v62 != 0) {
                sub_144d9c130(v62);
            }
        }
    break_b38:
        v63 = *(ptr_u *)&local_9c[36];
        sub_144f16940(v63, local_9c);
        v64 = v25 * 112 + (v24 * 1808 + (uint64_t)v7);
        ((fn_t)*(uint64_u *)(v64 + 104))((v64 + 39) & 0xfffffffffffffff0, *(uint32_u *)local_9c, v63, v26);
        v65 = (void *)a1->f0x28_64;
        v66 = local_a0;
        v67 = a1->f0x24_32 - 1;
        if (v67 != v66) {
            v68 = v65 + ((uint64_t)v67 << 4);
            v69 = v65 + *(uint64_u *)&local_9c[28];
            *(uint64_u *)v69 = *(uint64_u *)v68;
            sub_144fefc00(v69 + 8, v68 + 8);
            v70 = a1->f0x24_32 - 1;
            v71 = v70;
            v65 = (void *)a1->f0x28_64;
        } else {
            v70 = v67;
            v71 = v66;
        }
        a1->f0x24_32 = v71;
        sub_144fefc30(v65 + (v70 << 4) + 8);
        v2 = v66 - 1;
    continue_b42:
        v72 = v2 + 1;
        v2 = v72;
    } while (v2 < a1->f0x24_32);
    sub_144d9dab0(*(uint64_u *)&local_9c[20]); return;
}
