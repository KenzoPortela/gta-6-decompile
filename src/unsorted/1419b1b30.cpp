#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b1b30.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141abd610.h"

void class_14632da90::vf1(struct s_1419b1b30_1 *a2)
{
    uint16_t v1, v4, v26, v48;
    void *v2, *v3, *v5, *v11, *v16, *v19, *v23, *v27, *v28, *v32, *v36, *v42, *v43, *v49, *v50, *v53,
        *v55;
    uint32_t v6, v9, v10, v12, v14, v15, v18, v20, v21, v22, v24, v25, v30, v31, v34, v35, v38, v39, v40,
        v41, v45, v46, v47, v52, v54, v56, v57, v58;
    uint64_t v7, v44;
    struct s_1419b1b30_32 *v8, *v29, *v51;
    uint128_t v13, v17, v33, v37;
    uint64_t local_50;
    uint64_t local_48;

    v1 = this->f0x10_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x8_64;
        v3 = v2;
        do {
            v4 = this->f0x20_16;
            if (v4 != 0) {
                v5 = (void *)this->f0x18_64;
                v6 = *(uint32_u *)v3;
                v7 = 0;
                for (;;) {
                    if (*(uint32_u *)(((char *)(v5)) + v7) == v6) goto L_b10;
                    v7 = v7 + 4;
                    if ((uint32_t)v4 << 2 == v7) break;
                }
            }
            v8 = (struct s_1419b1b30_32 *)a2->f0x8_64;
            v9 = v8->f0x10_32;
            if (v9 == 0) goto L_b10;
            v10 = *(uint32_u *)v3;
            v11 = (void *)v8->f0x18_64;
            v12 = v9 - 1;
            v13 = (uint8_t)v10 & 0x7f;
            v14 = v10 >> 7;
            for (;;) {
                v15 = v14 & v12;
                v16 = ((char *)(v11)) + (uint64_t)v15 * 272;
                v17 = *(uint128_t *)v16;
                v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v18 != 0) {
                    v19 = ((char *)(v16)) + 16;
                    v20 = (uint16_t)v18;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(((char *)(v19)) + (v21 << 4)) != v10) goto continue_1419b1bcb;
                        v22 = (v15 << 4) | v21;
                        if (v22 == -1) goto L_b10;
                        v23 = *(ptr_u *)(((char *)(v11)) + (uint64_t)(v22 >> 4) * 272 + ((v21 & 0xf) << 4) + 24);
                        if (v23 == NULL) goto L_b10;
                        v24 = (uint32_t)VCALL(v23, 3)(v23, v12, v10, v19);
                        if (v24 == 0) goto L_b10;
                        v25 = 0;
                        do {
                            v26 = this->f0x20_16;
                            if (v26 != 0 && *(uint32_u *)(a2->f0x8_64 + 16) != 0) {
                                v27 = (void *)this->f0x18_64;
                                v28 = ((char *)(v27)) + ((uint64_t)v26 << 2);
                                for (;;) {
                                    v29 = (struct s_1419b1b30_32 *)a2->f0x8_64;
                                    v30 = v29->f0x10_32;
                                    if (v30 != 0) {
                                        v31 = *(uint32_u *)v27;
                                        local_48 = (uint64_t)v28;
                                        v32 = (void *)v29->f0x18_64;
                                        local_50 = (uint64_t)v32;
                                        v33 = (uint8_t)v31 & 0x7f;
                                        v34 = v31 >> 7;
                                        for (;;) {
                                            v35 = v34 & (v30 - 1);
                                            v36 = ((char *)(v32)) + (uint64_t)v35 * 272;
                                            v37 = *(uint128_t *)v36;
                                            v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v38 != 0) {
                                                v39 = (uint16_t)v38;
                                                do {
                                                    v40 = ctz32(v39);
                                                    if (*(uint32_u *)(((char *)(v36)) + 16 + (v40 << 4)) != v31) goto continue_1419b1d02;
                                                    v41 = (v35 << 4) | v40;
                                                    if (v41 == -1) goto break_b33;
                                                    v42 = ((char *)(v32)) + (uint64_t)(v41 >> 4) * 272;
                                                    v43 = *(ptr_u *)(((char *)(v42)) + ((v40 & 0xf) << 4) + 24);
                                                    if (v43 == NULL) goto break_b33;
                                                    local_50 = (uint64_t)v43;
                                                    v44 = VCALL(v43, 6)(v43, v42, v31, v28);
                                                    if ((uint8_t)VCALL(v23, 5)(v23, (uint32_t)v44)   == 0) goto break_b33;
                                                    if ((uint8_t)VCALL(v43, 4)(v43, v23, v25, v28)   == 0) goto break_b33;
                                                    goto continue_b22;
                                                continue_1419b1d02:
                                                    v45 = (v39 - 1) & v39;
                                                    v39 = v45;
                                                } while (v39 != 0);
                                            }
                                            if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                                            v34 = v35 + 1;
                                        }
                                    }
                                break_b33:
                                    v27 = ((char *)(v27)) + 4;
                                    if (v27 == v28) break;
                                }
                            }
                            VCALL(v23, 2)(v23, a2, v25, 0);
                        continue_b22:
                            v46 = v25 + 1;
                            v25 = v46;
                        } while (v25 != v24);
                        goto L_b10;
                    continue_1419b1bcb:
                        v47 = (v20 - 1) & v20;
                        v20 = v47;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                v14 = v15 + 1;
            }
        L_b10:
            v3 = ((char *)(v3)) + 4;
        } while ((uint64_t)v3 != (uint64_t)v2 + ((uint64_t)v1 << 2));
    }
    v48 = this->f0x20_16;
    if (v48 == 0) {
        return;
    }
    v49 = (void *)this->f0x18_64;
    v50 = v49;
    do {
        v51 = (struct s_1419b1b30_32 *)a2->f0x8_64;
        v52 = *(uint32_u *)v50;
        v53 = (void *)v51->f0x18_64;
        v54 = (uint32_t)sub_141abd610(v51->f0x10_32, v53, v52);
        if (v54 == -1) goto continue_b47;
        v55 = *(ptr_u *)(((char *)(v53)) + (uint64_t)(v54 >> 4) * 272 + ((v54 & 0xf) << 4) + 24);
        if (v55 == NULL) goto continue_b47;
        v56 = (uint32_t)VCALL(v55, 3)(v55, v53, v52);
        if (v56 == 0) goto continue_b47;
        v57 = 0;
        do {
            VCALL(v55, 2)(v55, a2, v57, 1);
            v58 = v57 + 1;
            v57 = v58;
        } while (v56 != v57);
    continue_b47:
        v50 = ((char *)(v50)) + 4;
    } while ((uint64_t)v50 != (uint64_t)v49 + ((uint64_t)v48 << 2));
    return;
}
