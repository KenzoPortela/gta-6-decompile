#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143989970.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1403004d0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1431a2cc0.h"
#include "unsorted/1431a6810.h"
#include "unsorted/1437e1730.h"
#include "unsorted/143c3d8a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451c3a20.h"

void sub_143989970(struct s_143989970_0 *a1, struct s_143989970_1 *a2)
{
    void *v1, *v7, *v11, *v22, *v29, *v60, *v62, *v63, *v68, *v72;
    uint32_t v2, v5, v6, v9, v10, v13, v14, v15, v16, v18, v21, v23, v24, v25, v26, v28, v31, v32, v33,
        v34, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v65, v66, v70;
    uint64_t v3, v17, v19, v37, v38, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v64, v67,
        v71;
    uint8_t v4, v27;
    uint128_t v8, v12, v30, v69;
    struct s_143989970_32 *v20;
    uint32_t local_5c;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    sub_1431a69e0(a2->f0x8_64, &local_5c);
    v2 = local_5c;
    if (v2 == 0) {
        return;
    }
    sub_1451c3a70();
    if (sub_1403004d0(v2) == 0) {
        return;
    }
    sub_1451c3a70();
    v3 = sub_1431a2ce0(v2, 7);
    sub_1451c3a70();
    v4 = (uint8_t)sub_1431a2ce0(v2, 13);
    v5 = a1->f0x1f0_32;
    v6 = (uint8_t)v3 == 0 ? (v4 == 0 ? (uint32_t)0 : 0xc9147ee3) : (v4 != 0 ? (uint32_t)0x8e6050f8 : 0x91b2d1ef);
    if (v5 != 0) {
        v7 = (void *)a1->f0x1f8_64;
        v8 = (uint8_t)v2 & 0x7f;
        v9 = v2 >> 7;
        for (;;) {
            v10 = v9 & (v5 - 1);
            v11 = v7 + (uint64_t)v10 * 208;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (uint64_t)v15 * 12) != v2) goto continue_143989a68;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b14;
                    v17 = (uint64_t)v7 + (uint64_t)(v16 >> 4) * 208 + (uint64_t)(v15 & 0xf) * 12;
                    *(uint8_t *)(v17 + 20) = 1;
                    if (v6 == 0) {
                        return;
                    }
                    *(uint32_u *)(v17 + 24) = v6;
                    return;
                continue_143989a68:
                    v18 = (v14 - 1) & v14;
                    v14 = v18;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b14:
    if (v6 == 0) {
        v19 = 1;
    } else {
        v20 = *(ptr_u *)&g_149fd6828;
        sub_143c3de30(v20->f0x0_32, v20->f0x8_64, v6, v1, 0);
        v19 = ((uint64_t)v6 << 32) + 1;
    }
    for (;;) {
        v21 = a1->f0x1f0_32;
        v22 = (void *)a1->f0x1f8_64;
        if (v21 == 0) {
            v23 = 0;
            v24 = 0;
        } else {
            v25 = local_5c;
            v26 = v21 - 1;
            v27 = (uint8_t)v25 & 0x7f;
            v28 = (v25 >> 7) & v26;
            for (;;) {
                v29 = v22 + (uint64_t)v28 * 208;
                v30 = *(uint128_t *)v29;
                v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v31 != 0) {
                    v32 = (uint16_t)v31;
                    do {
                        v33 = ctz32(v32);
                        if (*(uint32_u *)(v29 + 16 + (uint64_t)v33 * 12) != v25) goto continue_143989b72;
                        v34 = v21 << 4;
                        v35 = v33 | (v28 << 4);
                        if (v35 == v34) {
                            v36 = v34;
                            v37 = v36 >> 4;
                            v38 = v36 & 0xf;
                            *(uint64_u *)(v22 + v37 * 208 + v38 * 12 + 20) = v19;
                            return;
                        }
                        v39 = v35;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v39 >> 4) * 208 + (v39 & 0xf)))) {
                                v36 = v39;
                                v37 = v36 >> 4;
                                v38 = v36 & 0xf;
                                *(uint64_u *)(v22 + v37 * 208 + v38 * 12 + 20) = v19;
                                return;
                            }
                            v40 = v39 + 1;
                            v39 = v40;
                        } while (v34 != v39);
                        v36 = v34;
                        v37 = v36 >> 4;
                        v38 = v36 & 0xf;
                        *(uint64_u *)(v22 + v37 * 208 + v38 * 12 + 20) = v19;
                        return;
                    continue_143989b72:
                        v41 = (v32 - 1) & v32;
                        v32 = v41;
                    } while (v32 != 0);
                }
                v42 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                if (v42 != 0) break;
                v28 = (v28 + 1) & v26;
            }
            v43 = a1->f0x1f4_32;
            if (v43 != v21 * 1392 / 100) {
                v44 = ctz32(v42);
                *(uint8_t *)(v29 + v44) = v27;
                a1->f0x1f4_32 = a1->f0x1f4_32 + 1;
                v45 = (v28 << 4) | v44;
                v22 = (void *)a1->f0x1f8_64;
                v46 = a1->f0x1f0_32 << 4;
                if (v45 == v46) {
                    v47 = v45;
                } else {
                    v47 = v45;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v47 >> 4) * 208 + (v47 & 0xf)))) break;
                        v48 = v47 + 1;
                        if (v46 == v48) {
                            v47 = v46;
                            break;
                        }
                        v47 = v48;
                    }
                }
                v38 = v47 & 0xf;
                v37 = v47 >> 4;
                v49 = v37 * 208 + (uint64_t)v22 + v38 * 12;
                *(uint32_u *)(v49 + 16) = v25;
                *(uint8_t *)(v49 + 20) = 0;
                *(uint32_u *)(v49 + 24) = 0;
                break;
            }
            v23 = v43;
            v24 = v21;
        }
        v50 = v23 << 1;
        v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
        v52 = (v51 >> 1) | v51;
        v53 = (v52 >> 2) | v52;
        v54 = (v53 >> 4) | v53;
        v55 = (v54 >> 8) | v54;
        v56 = ((v55 >> 16) | v55) + 1;
        v57 = (v56 >> 4) * 208;
        v58 = sub_144d9c140(16, v57);
        a1->f0x1f8_64 = v58;
        a1->f0x1f0_32 = (uint32_t)(v56 >> 4);
        v59 = 0;
        do {
            *(uint64_u *)(v58 + v59) = 0x8080808080808080;
            *(uint64_u *)((void *)(v58 + v59) + 8) = 0x8080808080808080;
            v59 = v59 + 208;
        } while (v57 != v59);
        if (v24 != 0) {
            v60 = v22;
            do {
                v61 = 0;
                do {
                    v62 = v60 + v61;
                    if (sub_overflow_s8(0, *(uint8_t *)v62)) goto continue_b37;
                    v63 = (void *)a1->f0x1f8_64;
                    v64 = (uint64_t)v60 + 16 + v61 * 12;
                    v65 = *(uint32_u *)v64;
                    v66 = a1->f0x1f0_32 - 1;
                    v67 = (v65 >> 7) & v66;
                    for (;;) {
                        v68 = v63 + v67 * 208;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        if (v70 != 0) break;
                        v67 = ((uint32_t)v67 + 1) & v66;
                    }
                    v71 = ctz32(v70);
                    *(uint8_t *)(v68 + v71) = (uint8_t)v65 & 0x7f;
                    v72 = v68 + v71 * 12;
                    *(uint32_u *)(v72 + 24) = *(uint32_u *)(v64 + 8);
                    *(uint64_u *)(v72 + 16) = *(uint64_u *)v64;
                    *(uint8_t *)v62 = 128;
                continue_b37:
                    v61 = v61 + 1;
                } while (v61 != 16);
                v60 = v60 + 208;
            } while ((uint64_t)v60 != (uint64_t)v24 * 208 + (uint64_t)v22);
        }
        if (v22 != NULL) {
            sub_144d9c130(v22);
        }
    }
    *(uint64_u *)(v22 + v37 * 208 + v38 * 12 + 20) = v19;
    return;
}
