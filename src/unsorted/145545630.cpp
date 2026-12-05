#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145545630.h"
#include "unsorted/140014c60.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/1410a30f0.h"
#include "unsorted/1415804e0.h"
#include "unsorted/141bb1270.h"
#include "unsorted/142abf290.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

int8_t class_146324510::vf1(struct s_1400152e0_32 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v11, v12, v13, v15, v17, v19, v20, v22, v24, v27, v28, v29, v30, v31,
        v33, v34, v35, v36, v37, v39, v40, v41, v43, v58, v59, v63, v64;
    uint64_t v2, v21, v32, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v54, v57, v60;
    void *v3, *v8, *v18, *v25, *v38, *v53, *v55, *v56, *v61;
    uint128_t v5, v9, v26, v62;
    struct s_141580bd0_0 *v14;
    struct class_1463245b0 *v16;
    uint8_t v23;

    v1 = this->f0xf688_32;
    if (v1 != 0) {
        v2 = a2->f0xb8_64;
        v3 = (void *)this->f0xf690_64;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = (uint32_t)v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(((char *)(v8)) + 16 + (v12 << 4)) != v2) goto continue_1455456b9;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b7;
                    v14 = ((struct class_146324550 *)(*(ptr_u *)(((char *)(v3)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24)));
                    if (v14 == NULL) {
                        return 1;
                    }
                    sub_141580bd0(v14, ((uint64_t)v4 & 0xffffffffffff0000) | 28);
                    return 1;
                continue_1455456b9:
                    v15 = (v11 - 1) & v11;
                    v11 = v15;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b7:
    v16 = (struct class_1463245b0 *)sub_144f97130(576);
    ((struct class_1463245b0 *)(v16))->ctor(a2);
    sub_141580bd0(((struct class_146324550 *)(v16)), (__clobbered_rdx & 0xffffffffffff0000) | 28);
    for (;;) {
        v17 = this->f0xf688_32;
        v18 = (void *)this->f0xf690_64;
        if (v17 == 0) {
            v19 = 0;
            v20 = 0;
        } else {
            v21 = a2->f0xb8_64;
            v22 = v17 - 1;
            v23 = (uint8_t)v21 & 0x7f;
            v24 = ((uint32_t)v21 >> 7) & v22;
            for (;;) {
                v25 = ((char *)(v18)) + (uint64_t)v24 * 272;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v23, (uint128_t)v23, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v27 != 0) {
                    v28 = (uint16_t)v27;
                    do {
                        v29 = ctz32(v28);
                        if (*(uint64_u *)(((char *)(v25)) + 16 + (v29 << 4)) != v21) goto continue_145545789;
                        v30 = v17 << 4;
                        v31 = v29 | (v24 << 4);
                        if (v31 == v30) {
                            return 1;
                        }
                        v32 = v31;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)((uint32_t)v32 >> 4) * 272 + ((uint32_t)v32 & 0xf)))) {
                                return 1;
                            }
                            if (v30 - 1 != (uint32_t)v32) {
                                v32 = (uint32_t)(v32 + 1);
                            } else {
                                break;
                            }
                        }
                        return 1;
                    continue_145545789:
                        v33 = (v28 - 1) & v28;
                        v28 = v33;
                    } while (v28 != 0);
                }
                v34 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v34 != 0) break;
                v24 = (v24 + 1) & v22;
            }
            v35 = this->f0xf68c_32;
            if (v35 != v17 * 1392 / 100) {
                v36 = ctz32(v34);
                *(uint8_t *)(((char *)(v25)) + v36) = v23;
                this->f0xf68c_32 = this->f0xf68c_32 + 1;
                v37 = (v24 << 4) | v36;
                v38 = (void *)this->f0xf690_64;
                v39 = this->f0xf688_32 << 4;
                if (v37 != v39) {
                    v40 = v37;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v40 >> 4) * 272 + (v40 & 0xf)))) break;
                        v41 = v40 + 1;
                        if (v39 == v41) {
                            v40 = v39;
                            break;
                        }
                        v40 = v41;
                    }
                } else {
                    v40 = v37;
                }
                v42 = ((v40 & 0xf) << 4) + ((uint64_t)v38 + (uint64_t)(v40 >> 4) * 272);
                *(uint64_u *)(v42 + 16) = a2->f0xb8_64;
                *(ptr_u *)(v42 + 24) = v16;
                return 1;
            }
            v19 = v35;
            v20 = v17;
        }
        v43 = v19 << 1;
        v44 = mulhi_u64((uint64_t)(v43 < 17 ? 16 : v43) * 100 + 86, 0x2f149902f149903) - 1;
        v45 = (v44 >> 1) | v44;
        v46 = (v45 >> 2) | v45;
        v47 = (v46 >> 4) | v46;
        v48 = (v47 >> 8) | v47;
        v49 = ((v48 >> 16) | v48) + 1;
        v50 = (v49 >> 4) * 272;
        v51 = sub_144d9c140(16, v50);
        this->f0xf690_64 = v51;
        this->f0xf688_32 = (uint32_t)(v49 >> 4);
        v52 = 0;
        do {
            *(uint64_u *)(v51 + v52) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v51 + v52))) + 8) = 0x8080808080808080;
            v52 = v52 + 272;
        } while (v50 != v52);
        if (v20 != 0) {
            v53 = v18;
            do {
                v54 = 0;
                do {
                    v55 = ((char *)(v53)) + v54;
                    if (sub_overflow_s8(0, *(uint8_t *)v55)) goto continue_b26;
                    v56 = (void *)this->f0xf690_64;
                    v57 = (uint64_t)v53 + 16 + (v54 << 4);
                    v58 = *(uint64_u *)v57;
                    v59 = this->f0xf688_32 - 1;
                    v60 = (v58 >> 7) & v59;
                    for (;;) {
                        v61 = ((char *)(v56)) + v60 * 272;
                        v62 = *(uint128_t *)v61;
                        v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                        if (v63 != 0) break;
                        v60 = ((uint32_t)v60 + 1) & v59;
                    }
                    v64 = ctz32(v63);
                    *(uint8_t *)(((char *)(v61)) + v64) = (uint8_t)v58 & 0x7f;
                    *(uint128_u *)(((char *)(v61)) + (v64 << 4) + 16) = *(uint128_u *)v57;
                    *(uint8_t *)v55 = 128;
                continue_b26:
                    v54 = v54 + 1;
                } while (v54 != 16);
                v53 = ((char *)(v53)) + 272;
            } while ((uint64_t)v53 != (uint64_t)v20 * 272 + (uint64_t)v18);
        }
        if (v18 != NULL) {
            sub_144d9c130(((uint64_t)(v18)));
        }
    }
}
