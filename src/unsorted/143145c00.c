#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143145c00.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14006afe0.h"
#include "unsorted/143136140.h"
#include "unsorted/143c4a1d0.h"

void sub_143145c00(struct s_143145c00_0 *a1, struct s_143145c00_1 *a2, struct s_143145c00_2 *a3)
{
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v13, v19, v23, v24, v26, v28, v32, v33, v34, v47, v48,
        v49, v53, v55, v57, v62, v63, v68, v69;
    void *v3, *v7, *v15, *v18, *v36, *v42, *v50, *v56, *v61;
    uint128_t v4, v8;
    uint64_t v14, v16, v17, v20, v25, v29, v35, v37, v38, v39, v40, v41, v43, v44, v51, v58, v59, v60,
        v64, v65;
    struct s_143145c00_36 *v21;
    struct s_143145c00_37 *v22;
    struct s_143138a80_0 *v27;
    struct s_143145c00_34 *v30;
    struct s_143145c00_35 *v31;
    struct s_143145c00_32 *v45;
    struct s_143145c00_33 *v46;
    struct s_143145c00_38 *v52;
    struct s_143138a80_0 *v54;
    struct s_143145c00_39 *v66, *v67;
    uint8_t local_c8[36];
    uint8_t local_a4[12];
    uint32_t local_94;
    uint8_t local_90[17];
    uint8_t local_58[17];

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x0_32;
    *(ptr_u *)&local_a4[4] = (void *)a1 + 1184;
    local_94 = v1;
    v2 = a1->f0x4a0_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x4a8_64;
        v4 = (uint8_t)v1 & 0x7f;
        v5 = v1 >> 7;
        for (;;) {
            v6 = v5 & (v2 - 1);
            v7 = v3 + (uint64_t)v6 * 1040;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + 16 + (v11 << 6)) != v1) goto continue_143145c9d;
                    if ((v11 | (v6 << 4)) == -1) goto break_b12;
                    sub_143138a80(*(uint64_u *)&local_a4[4], local_90, &local_94);
                    v12 = *(uint32_u *)&local_90[12];
                    v13 = v12 & 0xf;
                    v14 = v12 >> 4;
                    if (*(uint8_t *)&local_90[16] != 1) {
                        v15 = *(ptr_u *)local_90;
                        v16 = v14 * 1040;
                        v17 = v13 << 6;
                        v18 = v15 + v16 + v17 + 28;
                        v19 = *(uint32_u *)v18;
                        if (v19 != 0) {
                            v20 = 0;
                            do {
                                v21 = *(ptr_u *)(v15 + (v16 + v17) + 40 + v20);
                                if (v21 == NULL) goto continue_b46;
                                v22 = (struct s_143145c00_37 *)v21->f0x18_64;
                                v23 = v21->f0x10_32;
                                v21->f0x10_32 = v23 - 1;
                                if (v23 == 1) {
                                    VCALL(v21, 0)(v21, 1);
                                }
                                if (v22 == NULL) goto continue_b46;
                                v24 = v22->f0x10_32;
                                v22->f0x10_32 = v24 - 1;
                                if (v24 == 1) {
                                    VCALL(v22, 0)(v22, 1);
                                }
                            continue_b46:
                                v20 = v20 + 16;
                            } while ((uint64_t)v19 << 4 != v20);
                        }
                    } else {
                        v25 = (v13 << 6) + (v14 * 1040 + *(uint64_u *)local_90);
                        *(uint32_u *)(v25 + 16) = v1;
                        *(uint64_u *)(v25 + 24) = 3;
                        v18 = (void *)(v25 + 28);
                    }
                    *(uint32_u *)v18 = 0;
                    goto L_b48;
                continue_143145c9d:
                    v26 = (v10 - 1) & v10;
                    v10 = v26;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b12:
    v27 = *(ptr_u *)&local_a4[4];
    *(uint64_u *)local_90 = 3;
    *(uint32_u *)local_a4 = v1;
    sub_143138a80(v27, local_58, local_a4);
    if (*(uint8_t *)&local_58[16] != 1) {
        v28 = *(uint32_u *)&local_90[4];
        if (v28 != 0) {
            v29 = 0;
            do {
                v30 = *(ptr_u *)(local_c8 + v29 + 72);
                if (v30 == NULL) goto continue_b36;
                v31 = (struct s_143145c00_35 *)v30->f0x18_64;
                v32 = v30->f0x10_32;
                v30->f0x10_32 = v32 - 1;
                if (v32 == 1) {
                    VCALL(v30, 0)(v30, 1);
                }
                if (v31 == NULL) goto continue_b36;
                v33 = v31->f0x10_32;
                v31->f0x10_32 = v33 - 1;
                if (v33 == 1) {
                    VCALL(v31, 0)(v31, 1);
                }
            continue_b36:
                v29 = v29 + 16;
            } while ((uint64_t)v28 << 4 != v29);
        }
    } else {
        v34 = *(uint32_u *)&local_58[12];
        v35 = ((v34 & 0xf) << 6) + ((uint64_t)(v34 >> 4) * 1040 + *(uint64_u *)local_58);
        v36 = (void *)(v35 + 24);
        *(uint32_u *)(v35 + 16) = v1;
        *(uint64_u *)v36 = 3;
        v37 = *(uint64_u *)local_90;
        if ((((uint32_t)v37 > 3) | ((uint32_t)(v37 >> 32) == 0)) != 0) {
            v38 = v37;
        } else {
            if ((uint32_t)(v37 >> 32) >= 4) {
                *(uint32_u *)v36 = (uint32_t)(v37 >> 32);
            }
            v39 = (uint64_t)(uint32_t)(v37 >> 32) << 4;
            v40 = 0;
            do {
                v41 = (uint64_t)local_c8 + v40;
                v42 = v36 + v40;
                *(uint32_u *)(v42 + 8) = *(uint32_u *)(v41 + 64);
                v43 = v41 + 72;
                *(uint64_u *)(v42 + 16) = *(uint64_u *)v43;
                *(uint64_u *)v43 = 0;
                v40 = v40 + 16;
            } while (v41 + 80 != (uint64_t)local_c8 + v39 + 64);
            v44 = 0;
            do {
                v45 = *(ptr_u *)(local_c8 + v44 + 72);
                if (v45 == NULL) goto continue_b25;
                v46 = (struct s_143145c00_33 *)v45->f0x18_64;
                v47 = v45->f0x10_32;
                v45->f0x10_32 = v47 - 1;
                if (v47 == 1) {
                    VCALL(v45, 0)(v45, 1);
                }
                if (v46 == NULL) goto continue_b25;
                v48 = v46->f0x10_32;
                v46->f0x10_32 = v48 - 1;
                if (v48 == 1) {
                    VCALL(v46, 0)(v46, 1);
                }
            continue_b25:
                v44 = v44 + 16;
            } while (v39 != v44);
            v38 = *(uint64_u *)local_90;
        }
        *(uint64_u *)v36 = v38;
    }
L_b48:
    v49 = a3->f0xc_32;
    if (v49 == 0) {
        return;
    }
    v50 = (void *)(a3->f0x10_64 + 16);
    v51 = (uint64_t)v49 << 5;
    do {
        sub_143c4a3d0(local_58, a1, a2, v50);
        v52 = *(ptr_u *)local_58;
        if (v52 == NULL) goto continue_b61;
        v53 = a2->f0x0_32;
        v54 = *(ptr_u *)&local_a4[4];
        *(uint32_u *)local_a4 = v53;
        sub_143138a80(v54, local_90, local_a4);
        v55 = *(uint32_u *)&local_90[12];
        v56 = *(ptr_u *)local_90;
        v57 = v55 & 0xf;
        v58 = v55 >> 4;
        if (*(uint8_t *)&local_90[16] == 1) {
            v59 = (v57 << 6) + (v58 * 1040 + (uint64_t)v56);
            *(uint32_u *)(v59 + 16) = v53;
            *(uint64_u *)(v59 + 24) = 3;
        }
        v60 = (v57 << 6) + ((uint64_t)v56 + v58 * 1040);
        v61 = (void *)(v60 + 28);
        v62 = *(uint32_u *)v61;
        v63 = v62 + 1;
        v64 = (uint64_t)v62 << 4;
        *(uint32_u *)v61 = v63;
        v65 = v64 + v60;
        *(uint32_u *)(v65 + 32) = *(uint32_u *)v50;
        *(ptr_u *)(v65 + 40) = v52;
        v52->f0x10_32 = v52->f0x10_32 + 1;
        v66 = (struct s_143145c00_39 *)v52->f0x18_64;
        if (v66 == NULL) {
            v67 = NULL;
        } else {
            v66->f0x10_32 = v66->f0x10_32 + 1;
            v67 = (struct s_143145c00_39 *)v52->f0x18_64;
        }
        v68 = v52->f0x10_32;
        v52->f0x10_32 = v68 - 1;
        if (v68 == 1) {
            VCALL(v52, 0)(v52, 1, v64, v63);
        }
        if (v67 == NULL) goto continue_b61;
        v69 = v67->f0x10_32;
        v67->f0x10_32 = v69 - 1;
        if (v69 == 1) {
            VCALL(v67, 0)(v67, 1);
        }
    continue_b61:
        v50 = v50 + 32;
        v51 = v51 - 32;
    } while (v51 != 0);
    return;
}
