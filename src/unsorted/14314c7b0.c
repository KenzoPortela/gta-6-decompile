#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314c7b0.h"
#include "unsorted/140007340.h"
#include "unsorted/140bfd050.h"

void sub_14314c7b0(struct s_14314c7b0_0 *a1, uint128_t a2)
{
    uint32_t v1, v6, v8, v10, v18, v21, v22, v23, v25, v26, v28, v31, v32, v33, v34, v35, v38, v39, v42,
        v43, v44, v46, v47, v48, v49, v55, v56, v59, v60, v61, v62, v67, v68, v70, v71;
    void *v2, *v4, *v12, *v13, *v29, *v36, *v40, *v53, *v65;
    uint64_t v3, v7, v11, v14, v15, v16, v17, v19, v20, v27, v50, v51, v52, v57, v58, v63, v64, v69;
    struct s_14314c7b0_32 *v5;
    struct s_14314c7b0_33 *v9;
    float v24, v30, v45;
    uint128_t v37, v41, v54, v66;

    v1 = a1->f0xe8_32;
    v2 = (void *)a1->f0xf0_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    v6 = v1;
    v7 = v1;
    v8 = 0xbf800000;
    do {
        v9 = (struct s_14314c7b0_33 *)v5->f0x0_64;
        if (v9 == NULL) {
            if ((uint32_t)v3 != v6) {
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4)) != 0) break;
                    v10 = (uint32_t)v3 + 1;
                    if (v6 == v10) {
                        v3 = v6;
                        break;
                    }
                    v3 = v10;
                }
            }
            v11 = (uint64_t)(uint32_t)v3 << 4;
            v12 = v2 + v11;
            v13 = v2 + ((uint64_t)((uint32_t)((v11 + 16) >> 4) & (uint32_t)(v7 - 1)) << 4);
            v14 = *(uint64_u *)v13;
            while (v14 != 0) {
                v15 = (uint32_t)v7;
                v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
                v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
                v18 = v7 - 1;
                v19 = ((uint64_t)(((uint32_t)(v17 >> 33) ^ (uint32_t)v17) & v18) << 4) + (uint64_t)v2;
                if ((uint64_t)v12 < v19) {
                    v20 = v15;
                } else {
                    v20 = 0;
                }
                if ((uint64_t)v13 >= v19) {
                    v15 = 0;
                }
                if ((uint32_t)(((v20 << 4) + (uint64_t)v12 - v19) >> 4) >= (uint32_t)(((v15 << 4) + (uint64_t)v13 - v19) >> 4)) {
                    v21 = v18;
                } else {
                    *(uint128_u *)v12 = *(uint128_u *)v13;
                    v22 = a1->f0xe8_32;
                    v2 = (void *)a1->f0xf0_64;
                    v21 = v22 - 1;
                    v7 = v22;
                    v12 = v13;
                }
                v13 = v2 + ((uint64_t)(v21 & (uint32_t)(((uint64_t)v13 - (uint64_t)v2 + 16) >> 4)) << 4);
                v14 = *(uint64_u *)v13;
            }
            *(uint64_u *)v12 = 0;
            a1->f0xec_32 = a1->f0xec_32 - 1;
            v2 = (void *)a1->f0xf0_64;
            if ((uint32_t)v3 != (uint32_t)v7) {
                for (;;) {
                    if (*(uint64_u *)(v2 + ((uint64_t)(uint32_t)v3 << 4)) != 0) break;
                    v23 = (uint32_t)v3 + 1;
                    if ((uint32_t)v7 == v23) {
                        v3 = (uint32_t)v7;
                        v6 = v3;
                        goto continue_b33;
                    }
                    v3 = v23;
                }
                v6 = v7;
                goto continue_b33;
            }
        } else {
            if ((v9->f0x18_8 & 1) != 0) {
                v24 = v5->f0x8_f32;
                v5->f0x8_32 = a2;
                if (!f32_lessgreater(v24, as_f32((uint32_t)a2)) && !f32_unordered(v24, as_f32((uint32_t)a2))) {
                    return;
                }
                v8 = as_u32(v24);
            }
            if ((uint32_t)v3 != v6) {
                for (;;) {
                    v25 = (uint32_t)v3 + 1;
                    if (v25 >= v6) {
                        if (v25 == v6) break;
                        v3 = v25;
                    } else {
                        if (*(uint64_u *)(v2 + ((uint64_t)v25 << 4)) != 0) {
                            v3 = v25;
                            goto continue_b33;
                        }
                        v3 = v25;
                    }
                }
                v3 = v6;
                goto continue_b33;
            }
        }
        v6 = v3;
    continue_b33:
        v26 = a1->f0xe8_32;
        v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
        v7 = v26;
    } while ((uint32_t)v3 != v26);
    if (!(as_f32(v8) > -1.0f)) {
        return;
    }
    if (!f32_lessgreater(as_f32(v8), as_f32((uint32_t)a2)) && !f32_unordered(as_f32(v8), as_f32((uint32_t)a2))) {
        return;
    }
    if (v26 == 0) {
        v27 = 0;
        v28 = 0;
    } else {
        v29 = v2;
        v27 = 0;
        while (*(uint64_u *)v29 == 0) {
            v27 = v27 + 1;
            if (v26 == v27) goto L_b56;
            v29 = v29 + 16;
        }
        v28 = v26;
    }
    if ((uint32_t)v27 != v26) {
        for (;;) {
            v30 = *(float_u *)(v2 + ((uint64_t)(uint32_t)v27 << 4) + 8);
            if (v30 == as_f32(v8)) {
                if ((uint32_t)v27 == v28) break;
                sub_140bfd050(a1, a2); return;
            }
            if ((uint32_t)v27 == v28) break;
            for (;;) {
                v31 = (uint32_t)v27 + 1;
                if (v31 >= v28) {
                    if (v26 == v31) goto L_b56;
                    v27 = v31;
                } else {
                    if (*(uint64_u *)(v2 + ((uint64_t)v31 << 4)) != 0) break;
                    v27 = v31;
                }
            }
            v27 = v31;
        }
    }
L_b56:
    v32 = a1->f0x240_32;
    if (v32 == 0) {
        sub_140bfd050(a1, a2); return;
    }
    v33 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v34 = ((v33 >> 13) ^ v33) * 0xc2b2ae35;
    v35 = (v34 >> 16) ^ v34;
    v36 = (void *)a1->f0x250_64;
    v37 = (uint8_t)v35 & 0x7f;
    v38 = v35 >> 7;
    for (;;) {
        v39 = v38 & (v32 - 1);
        v40 = v36 + (uint64_t)v39 * 80;
        v41 = *(uint128_t *)v40;
        v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v42 != 0) {
            v43 = (uint16_t)v42;
            do {
                v44 = ctz32(v43);
                v45 = *(float_u *)(v40 + ((uint64_t)v44 << 2) + 16);
                if (v45 != as_f32(v8)) goto continue_14314cace;
                v46 = (v39 << 4) | v44;
                if (v46 == -1) {
                    sub_140bfd050(a1, a2); return;
                }
                v47 = v46 >> 4;
                v48 = v47;
                v49 = v44 & 0xf;
                v50 = v32;
                for (;;) {
                    v51 = v47;
                    v52 = v51 * 80;
                    v53 = v36 + v52;
                    v54 = *(uint128_t *)v53;
                    v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                    v56 = v55 == 0 ? 16 : ctz32(v55);
                    if (v47 != v48) {
                        if (v56 == 0) break;
                        v57 = 0;
                        for (;;) {
                            v58 = (uint64_t)v53 + (v57 << 2) + 16;
                            v59 = *(uint32_u *)v58;
                            v60 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
                            v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
                            v62 = ((v61 >> 7) ^ (v61 >> 23)) & (uint32_t)(v50 - 1);
                            if ((v48 < v62 ? (uint32_t)v50 : 0) + (v48 - v62) <= (v47 < v62 ? (uint32_t)v50 : 0) + (v47 - v62)) break;
                            v57 = v57 + 1;
                            if (v56 == v57) {
                                v63 = v56;
                                goto L_b78;
                            }
                        }
                        v64 = v49;
                        v65 = v36 + (uint64_t)v48 * 80;
                        *(uint8_t *)(v65 + v64) = *(uint8_t *)(v53 + v57);
                        *(uint32_u *)(v65 + (v64 << 2) + 16) = *(uint32_u *)v58;
                        v36 = (void *)a1->f0x250_64;
                        v53 = v36 + v52;
                        v66 = *(uint128_t *)v53;
                        v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                        v63 = v67 == 0 ? 16 : ctz32(v67);
                    } else {
                        v63 = v56;
                        v57 = v49;
                    }
                    v68 = v63 - 1;
                    if (v68 != (uint32_t)v57) {
                        v69 = (uint32_t)v57;
                        *(uint8_t *)(v53 + v69) = *(uint8_t *)(v53 + v68);
                        *(uint32_u *)(v53 + (v69 << 2) + 16) = *(uint32_u *)(v53 + ((uint64_t)v68 << 2) + 16);
                        v36 = (void *)a1->f0x250_64;
                        v48 = v51;
                        v49 = v68;
                    } else {
                        v48 = v51;
                        v49 = v57;
                    }
                L_b78:
                    if ((uint32_t)v63 != 16) break;
                    v70 = a1->f0x240_32;
                    v47 = (v47 + 1) & (v70 - 1);
                    v50 = v70;
                }
                *(uint8_t *)(v36 + (uint64_t)v48 * 80 + v49) = 128;
                a1->f0x244_32 = a1->f0x244_32 - 1;
                sub_140bfd050(a1, a2); return;
            continue_14314cace:
                v71 = (v43 - 1) & v43;
                v43 = v71;
            } while (v43 != 0);
        }
        if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) {
            sub_140bfd050(a1, a2); return;
        }
        v38 = v39 + 1;
    }
}
