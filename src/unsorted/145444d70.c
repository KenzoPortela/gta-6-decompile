#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145444d70.h"
#include "unsorted/140007980.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400f6fe0.h"
#include "unsorted/1400f7ec0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14054e680.h"
#include "unsorted/14080e0b0.h"
#include "unsorted/1409e9e90.h"
#include "unsorted/1409e9ea0.h"
#include "unsorted/143102ac0.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144f91750.h"
#include "unsorted/145445330.h"

void sub_145444d70(struct s_145444d70_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v11, v12, v13, v14, v17, v18, v21, v22, v23, v24, v25, v26, v27, v33,
        v34, v37, v38, v39, v40, v45, v46, v48, v49, v50, v51, v52, v53, v56, v57, v60, v61, v62, v63,
        v64, v65, v66, v72, v73, v76, v77, v78, v79, v84, v85, v87, v88;
    struct s_145444d70_32 *v3;
    uint64_t v7, v8, v9, v28, v29, v30, v35, v36, v41, v42, v47, v67, v68, v69, v74, v75, v80, v81, v86;
    bool v10;
    void *v15, *v19, *v31, *v43, *v54, *v58, *v70, *v82;
    uint128_t v16, v20, v32, v44, v55, v59, v71, v83;

    if (*(uint8_t *)&g_1498d79b8 == 0) {
        if ((uint8_t)sub_144f862f0() == 0) {
            if (*(uint8_t *)(sub_144f91750(a1->f0x8_32) + 29) != 17) goto L_b53;
        }
        sub_145445330(a1, 2500);
    L_b53:
        sub_1409e9e90(a1->f0x728_64, 4);
    }
    v1 = a1->f0x644_32;
    v2 = a1->f0x648_32;
    sub_1409e9ea0(a1);
    v3 = *(ptr_u *)&g_1498f1478;
    v4 = ((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, a1);
    }
    v11 = *(uint32_u *)&g_14a4a14a8;
    if (v11 != 0) {
        v12 = ((v1 >> 16) ^ v1) * 0x85ebca6b;
        v13 = ((v12 >> 13) ^ v12) * 0xc2b2ae35;
        v14 = (v13 >> 16) ^ v13;
        v15 = *(ptr_u *)&g_14a4a14b0;
        v16 = (uint8_t)v14 & 0x7f;
        v17 = v14 >> 7;
        for (;;) {
            v18 = v17 & (v11 - 1);
            v19 = v15 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) != v1) goto continue_145444f62;
                    v24 = (v18 << 4) | v23;
                    if (v24 == -1) goto break_b27;
                    v25 = v24 >> 4;
                    v26 = v25;
                    v27 = v23 & 0xf;
                    v28 = v11;
                    for (;;) {
                        v29 = v25;
                        v30 = v29 * 144;
                        v31 = v15 + v30;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        v34 = v33 == 0 ? 16 : ctz32(v33);
                        if (v25 != v26) {
                            if (v34 == 0) break;
                            v35 = 0;
                            for (;;) {
                                v36 = (uint64_t)v31 + (v35 << 3) + 16;
                                v37 = *(uint32_u *)v36;
                                v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                                v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                                v40 = ((v39 >> 7) ^ (v39 >> 23)) & (uint32_t)(v28 - 1);
                                if ((v26 < v40 ? (uint32_t)v28 : 0) + (v26 - v40) <= (v25 < v40 ? (uint32_t)v28 : 0) + (v25 - v40)) break;
                                v35 = v35 + 1;
                                if (v34 == v35) {
                                    v41 = v34;
                                    goto L_b15;
                                }
                            }
                            v42 = v27;
                            v43 = v15 + (uint64_t)v26 * 144;
                            *(uint8_t *)(v43 + v42) = *(uint8_t *)(v31 + v35);
                            *(uint64_u *)(v43 + (v42 << 3) + 16) = *(uint64_u *)v36;
                            v15 = *(ptr_u *)&g_14a4a14b0;
                            v31 = v15 + v30;
                            v44 = *(uint128_t *)v31;
                            v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                            v41 = v45 != 0 ? ctz32(v45) : 16;
                        } else {
                            v41 = v34;
                            v35 = v27;
                        }
                        v46 = v41 - 1;
                        if (v46 != (uint32_t)v35) {
                            v47 = (uint32_t)v35;
                            *(uint8_t *)(v31 + v47) = *(uint8_t *)(v31 + v46);
                            *(uint64_u *)(v31 + (v47 << 3) + 16) = *(uint64_u *)(v31 + ((uint64_t)v46 << 3) + 16);
                            v15 = *(ptr_u *)&g_14a4a14b0;
                            v26 = v29;
                            v27 = v46;
                        } else {
                            v26 = v29;
                            v27 = v35;
                        }
                    L_b15:
                        if ((uint32_t)v41 != 16) break;
                        v48 = *(uint32_u *)&g_14a4a14a8;
                        v25 = (v25 + 1) & (v48 - 1);
                        v28 = v48;
                    }
                    *(uint8_t *)(v15 + (uint64_t)v26 * 144 + v27) = 128;
                    *(uint32_u *)&g_14a4a14ac = *(uint32_u *)&g_14a4a14ac - 1;
                    goto break_b27;
                continue_145444f62:
                    v49 = (v22 - 1) & v22;
                    v22 = v49;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
            v17 = v18 + 1;
        }
    }
break_b27:
    v50 = *(uint32_u *)&g_14a4a14b8;
    if (v50 == 0) {
        return;
    }
    v51 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
    v53 = (v52 >> 16) ^ v52;
    v54 = *(ptr_u *)&g_14a4a14c0;
    v55 = (uint8_t)v53 & 0x7f;
    v56 = v53 >> 7;
    for (;;) {
        v57 = v56 & (v50 - 1);
        v58 = v54 + (uint64_t)v57 * 144;
        v59 = *(uint128_t *)v58;
        v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v60 != 0) {
            v61 = (uint16_t)v60;
            do {
                v62 = ctz32(v61);
                if (*(uint32_u *)(v58 + ((uint64_t)v62 << 3) + 16) != v2) goto continue_145445142;
                v63 = (v57 << 4) | v62;
                if (v63 == -1) {
                    return;
                }
                v64 = v63 >> 4;
                v65 = v64;
                v66 = v62 & 0xf;
                v67 = v50;
                for (;;) {
                    v68 = v64;
                    v69 = v68 * 144;
                    v70 = v54 + v69;
                    v71 = *(uint128_t *)v70;
                    v72 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                    v73 = v72 == 0 ? 16 : ctz32(v72);
                    if (v64 != v65) {
                        if (v73 == 0) break;
                        v74 = 0;
                        for (;;) {
                            v75 = (uint64_t)v70 + (v74 << 3) + 16;
                            v76 = *(uint32_u *)v75;
                            v77 = ((v76 >> 16) ^ v76) * 0x85ebca6b;
                            v78 = ((v77 >> 13) ^ v77) * 0xc2b2ae35;
                            v79 = ((v78 >> 7) ^ (v78 >> 23)) & (uint32_t)(v67 - 1);
                            if (v65 - v79 + (v65 < v79 ? (uint32_t)v67 : 0) <= (v64 < v79 ? (uint32_t)v67 : 0) + (v64 - v79)) break;
                            v74 = v74 + 1;
                            if (v73 == v74) {
                                v80 = v73;
                                goto L_b38;
                            }
                        }
                        v81 = v66;
                        v82 = v54 + (uint64_t)v65 * 144;
                        *(uint8_t *)(v82 + v81) = *(uint8_t *)(v70 + v74);
                        *(uint64_u *)(v82 + (v81 << 3) + 16) = *(uint64_u *)v75;
                        v54 = *(ptr_u *)&g_14a4a14c0;
                        v70 = v54 + v69;
                        v83 = *(uint128_t *)v70;
                        v84 = movemask8x16(v_select8x16(v83, v_neg8x16(v83), v83) & v_ne8x16(v83, 0));
                        v80 = v84 != 0 ? ctz32(v84) : 16;
                    } else {
                        v80 = v73;
                        v74 = v66;
                    }
                    v85 = v80 - 1;
                    if (v85 != (uint32_t)v74) {
                        v86 = (uint32_t)v74;
                        *(uint8_t *)(v70 + v86) = *(uint8_t *)(v70 + v85);
                        *(uint64_u *)(v70 + (v86 << 3) + 16) = *(uint64_u *)(v70 + ((uint64_t)v85 << 3) + 16);
                        v54 = *(ptr_u *)&g_14a4a14c0;
                        v65 = v68;
                        v66 = v85;
                    } else {
                        v65 = v68;
                        v66 = v74;
                    }
                L_b38:
                    if ((uint32_t)v80 != 16) break;
                    v87 = *(uint32_u *)&g_14a4a14b8;
                    v64 = (v64 + 1) & (v87 - 1);
                    v67 = v87;
                }
                *(uint8_t *)(v54 + (uint64_t)v65 * 144 + v66) = 128;
                *(uint32_u *)&g_14a4a14bc = *(uint32_u *)&g_14a4a14bc - 1;
                return;
            continue_145445142:
                v88 = (v61 - 1) & v61;
                v61 = v88;
            } while (v61 != 0);
        }
        if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) break;
        v56 = v57 + 1;
    }
    return;
}
