#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145513380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140037de0.h"
#include "unsorted/140093d90.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c13960.h"
#include "unsorted/1413a2030.h"
#include "unsorted/141d73950.h"
#include "unsorted/144d9dab0.h"

void sub_145513380(struct s_145513380_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v23, v24, v27, v28, v29,
        v30, v35, v36, v38, v39, v40, v42, v44, v45, v48, v49, v50, v51, v52, v53, v54, v58, v59, v62,
        v67, v68, v70, v72, v73, v74;
    void *v7, *v11, *v21, *v25, *v41, *v46, *v56, *v60;
    uint128_t v8, v12, v22, v34, v43, v47, v57, v66;
    uint64_t v20, v26, v31, v32, v33, v37, v55, v61, v63, v64, v65, v69, v75, v76, v77;
    struct s_145513380_32 *v71;
    bool v78;
    uint64_t local_48;

    sub_140004b40(&g_14928d860);
    if (a1->f0x0_32 != 0) {
        sub_144d9dab0(&g_14928d860); return;
    }
    v1 = *(uint32_u *)&g_14928d840;
    if (v1 != 0) {
        v2 = a1->f0x8_32;
        v3 = v1 - 1;
        v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14928d848;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = v7 + (uint64_t)v10 * 272;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + (v15 << 4)) != v2) goto continue_1455134cb;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b24;
                    v17 = v16 >> 4;
                    v18 = v17;
                    v19 = v15 & 0xf;
                    for (;;) {
                        v20 = v17;
                        v21 = v7 + v20 * 272;
                        v22 = *(uint128_t *)v21;
                        v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                        v24 = v23 == 0 ? 16 : ctz32(v23);
                        if (v17 != v18) {
                            if (v24 == 0) break;
                            local_48 = v24;
                            v25 = v21 + 16;
                            v26 = 0;
                            while ((v27 = *(uint32_u *)v25, v28 = ((v27 >> 16) ^ v27) * 0x85ebca6b, v29 = ((v28 >> 13) ^ v28) * 0xc2b2ae35, v30 = ((v29 >> 7) ^ (v29 >> 23)) & v3, (v18 < v30 ? v1 : 0) + (v18 - v30) > (v17 < v30 ? v1 : 0) + (v17 - v30))) {
                                v26 = v26 + 1;
                                if (v24 == v26) {
                                    v31 = v24;
                                    goto L_b12;
                                }
                                v25 = v25 + 16;
                            }
                            v32 = v19;
                            v33 = (uint64_t)v18 * 272 + (uint64_t)v7;
                            *(uint8_t *)(v32 + v33) = *(uint8_t *)(v21 + v26);
                            *(uint128_u *)((v32 << 4) + v33 + 16) = *(uint128_u *)v25;
                            v34 = *(uint128_t *)v21;
                            v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                            v31 = v35 != 0 ? ctz32(v35) : 16;
                        } else {
                            v31 = v24;
                            v26 = v19;
                        }
                        v36 = v31 - 1;
                        if (v36 != (uint32_t)v26) {
                            v37 = (uint32_t)v26;
                            *(uint8_t *)(v21 + v37) = *(uint8_t *)(v21 + v36);
                            *(uint128_u *)(v21 + (v37 << 4) + 16) = *(uint128_u *)(v21 + ((uint64_t)v36 << 4) + 16);
                            v18 = v20;
                            v19 = v36;
                        } else {
                            v18 = v20;
                            v19 = v26;
                        }
                    L_b12:
                        if ((uint32_t)v31 != 16) break;
                        v17 = (v17 + 1) & v3;
                    }
                    *(uint8_t *)(v7 + (uint64_t)v18 * 272 + v19) = 128;
                    *(uint32_u *)&g_14928d844 = *(uint32_u *)&g_14928d844 - 1;
                    goto break_b24;
                continue_1455134cb:
                    v38 = (v14 - 1) & v14;
                    v14 = v38;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b24:
    v39 = a1->f0xc_32;
    if (v39 != 0) {
        v40 = *(uint32_u *)&g_14928d850;
        if (v40 != 0) {
            v41 = *(ptr_u *)&g_14928d858;
            v42 = v40 - 1;
            v43 = (uint8_t)v39 & 0x7f;
            v44 = v39 >> 7;
            for (;;) {
                v45 = v44 & v42;
                v46 = v41 + (uint64_t)v45 * 272;
                v47 = *(uint128_t *)v46;
                v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v48 != 0) {
                    v49 = (uint16_t)v48;
                    do {
                        v50 = ctz32(v49);
                        if (*(uint32_u *)(v46 + 16 + (v50 << 4)) != v39) goto continue_145513610;
                        v51 = (v45 << 4) | v50;
                        if (v51 == -1) goto break_b32;
                        v52 = v51 >> 4;
                        local_48 = (uint64_t)a1;
                        v53 = v52;
                        v54 = v50 & 0xf;
                        for (;;) {
                            v55 = v52;
                            v56 = v41 + v55 * 272;
                            v57 = *(uint128_t *)v56;
                            v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                            v59 = v58 == 0 ? 16 : ctz32(v58);
                            if (v52 != v53) {
                                if (v59 == 0) break;
                                v60 = v56 + 16;
                                v61 = 0;
                                while ((v62 = (*(uint32_u *)v60 >> 7) & (v40 + 0x1ffffff), (v53 < v62 ? v40 : 0) + (v53 - v62) > v52 - v62 + (v52 < v62 ? v40 : 0))) {
                                    v61 = v61 + 1;
                                    if (v59 == v61) {
                                        v63 = v59;
                                        goto L_b48;
                                    }
                                    v60 = v60 + 16;
                                }
                                v64 = v54;
                                v65 = (uint64_t)v53 * 272 + (uint64_t)v41;
                                *(uint8_t *)(v64 + v65) = *(uint8_t *)(v56 + v61);
                                *(uint128_u *)((v64 << 4) + v65 + 16) = *(uint128_u *)v60;
                                v66 = *(uint128_t *)v56;
                                v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                v63 = v67 == 0 ? 16 : ctz32(v67);
                            } else {
                                v63 = v59;
                                v61 = v54;
                            }
                            v68 = v63 - 1;
                            if (v68 != (uint32_t)v61) {
                                v69 = (uint32_t)v61;
                                *(uint8_t *)(v56 + v69) = *(uint8_t *)(v56 + v68);
                                *(uint128_u *)(v56 + (v69 << 4) + 16) = *(uint128_u *)(v56 + ((uint64_t)v68 << 4) + 16);
                                v53 = v55;
                                v54 = v68;
                            } else {
                                v53 = v55;
                                v54 = v61;
                            }
                        L_b48:
                            if ((uint32_t)v63 != 16) break;
                            v52 = (v52 + 1) & v42;
                        }
                        *(uint8_t *)(v41 + (uint64_t)v53 * 272 + v54) = 128;
                        *(uint32_u *)&g_14928d854 = *(uint32_u *)&g_14928d854 - 1;
                        goto break_b32;
                    continue_145513610:
                        v70 = (v49 - 1) & v49;
                        v49 = v70;
                    } while (v49 != 0);
                }
                if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                v44 = v45 + 1;
            }
        }
    }
break_b32:
    sub_1413a2030(a1);
    v71 = *(ptr_u *)&g_14928d880;
    v72 = ((uint64_t)a1 - v71->f0x0_64) / v71->f0x8_32;
    v73 = (*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) & 0xfffe0000) | v72;
    v74 = v73 < 0xfffe0000 ? v73 + 0x20000 : (v72 & 0x1ffff) | 0x20000;
    v75 = v71->f0x20_64;
    v71->f0x10_32 = v71->f0x10_32 - 1;
    v76 = v74 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v71->f0x28_64 + (v76 << 2)) = ((uint32_t)v75 & 0x1ffff) | (v74 & 0xfffe0000);
        v77 = v71->f0x20_64;
        v78 = v75 == v77;
        v71->f0x20_64 = v78 ? ((v75 & 0xffffffff00000000) | v76) + 0x100000000 : v77;
        if (v75 != v77) {
            v75 = v78 ? v75 : v77;
        } else {
            break;
        }
    }
    if (v71->f0x18_64 != 0) {
        sub_140189080(v71, a1);
    }
    sub_144d9dab0(&g_14928d860); return;
}
