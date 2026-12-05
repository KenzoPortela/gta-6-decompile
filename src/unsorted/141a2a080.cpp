#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a2a080.h"
#include "unsorted/14001cc30.h"

void class_146325560::vf1(struct s_141a2a080_1 *a2)
{
    uint8_t v1;
    struct s_141a2a080_32 *v2, *v24, *v46;
    uint32_t v3, v5, v6, v7, v10, v11, v17, v20, v21, v22, v23, v25, v26, v27, v35, v38, v39, v40, v41,
        v42, v47, v48, v50, v52, v53, v56, v58, v59, v60, v62, v63, v64, v65;
    void *v4, *v13, *v15, *v19, *v31, *v33, *v37, *v44, *v45, *v49, *v54, *v57, *v61;
    uint64_t v8, v9, v12, v16, v18, v28, v29, v30, v34, v36;
    uint16_t v14, v32, v43;
    uint128_t v51, v55;
    uint64_t local_50;

    v1 = this->f0x19_8;
    local_50 = (uint64_t)a2;
    if (v1 == 1) {
        v2 = (struct s_141a2a080_32 *)a2->f0x8_64;
        v3 = v2->f0x10_32;
        v4 = (void *)v2->f0x18_64;
        v5 = v3 << 4;
        if (v5 == 0) {
            v6 = 0;
        } else {
            v6 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v6 >> 4) * 272 + (v6 & 0xf)))) break;
                v7 = v6 + 1;
                if (v5 == v7) {
                    v6 = v5;
                    break;
                }
                v6 = v7;
            }
        }
        v8 = (uint64_t)(v3 & 0xfffffff) * 272;
        v9 = (uint64_t)(v6 >> 4) * 272 + (uint8_t)(v6 << 4);
        if (v9 == v8) {
            v10 = v5;
            v11 = v3;
        } else {
            v12 = v9 + 16;
            do {
                v13 = (void *)this->f0x8_64;
                v14 = this->f0x10_16;
                v15 = ((char *)(v13)) + ((uint64_t)v14 << 2);
                if (v14 == 0) {
                    v16 = v14;
                } else {
                    v17 = *(uint32_u *)(((char *)(v4)) + v12);
                    v16 = (uint32_t)v14 << 2;
                    while (*(uint32_u *)v13 != v17) {
                        v18 = v16 - 4;
                        if (v16 == 4) {
                            v13 = v15;
                            v16 = v18;
                            break;
                        }
                        v13 = ((char *)(v13)) + 4;
                        v16 = v18;
                    }
                }
                if (this->f0x18_8 != (uint8_t)(v13 != v15)) {
                    v19 = *(ptr_u *)(((char *)(v4)) + v12 + 8);
                    if (v19 != NULL) {
                        v20 = (uint32_t)VCALL(v19, 3)(v19, v15, v16);
                        v21 = 0;
                        while (v20 != v21) {
                            VCALL(v19, 2)(v19, a2, v21, 0);
                            v22 = v21 + 1;
                            v21 = v22;
                        }
                    }
                }
                if (v6 == v5) {
                    v23 = v5;
                    goto continue_b41;
                }
                v23 = v6 + 1;
                for (;;) {
                    if (v23 >= v5) {
                        if (v23 == v5) {
                            v23 = v5;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) break;
                    v23 = v23 + 1;
                }
            continue_b41:
                v12 = (uint64_t)(v23 >> 4) * 272 + (uint8_t)(v23 << 4) + 16;
                v6 = v23;
            } while (v12 != v8 + 16);
            v24 = (struct s_141a2a080_32 *)a2->f0x8_64;
            v25 = v24->f0x10_32;
            v10 = v25 << 4;
            v4 = (void *)v24->f0x18_64;
            v11 = v25;
        }
        if (v10 == 0) {
            v26 = 0;
        } else {
            v26 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v10 == v27) {
                    v26 = v10;
                    break;
                }
                v26 = v27;
            }
        }
        v28 = (uint64_t)(v11 & 0xfffffff) * 272;
        v29 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4);
        if (v29 == v28) {
            return;
        }
        v30 = v29 + 16;
        do {
            v31 = (void *)this->f0x8_64;
            v32 = this->f0x10_16;
            v33 = ((char *)(v31)) + ((uint64_t)v32 << 2);
            if (v32 == 0) {
                v34 = v32;
            } else {
                v35 = *(uint32_u *)(((char *)(v4)) + v30);
                v34 = (uint32_t)v32 << 2;
                while (*(uint32_u *)v31 != v35) {
                    v36 = v34 - 4;
                    if (v34 == 4) {
                        v31 = v33;
                        v34 = v36;
                        break;
                    }
                    v31 = ((char *)(v31)) + 4;
                    v34 = v36;
                }
            }
            if (this->f0x18_8 == (uint8_t)(v31 != v33)) {
                v37 = *(ptr_u *)(((char *)(v4)) + v30 + 8);
                if (v37 != NULL) {
                    v38 = (uint32_t)VCALL(v37, 3)(v37, v33, v34);
                    if (v38 != 0) {
                        v39 = 0;
                        for (;;) {
                            VCALL(v37, 2)(v37, a2, v39, 1);
                            v40 = v39 + 1;
                            if (v38 == v40) break;
                            v39 = v40;
                        }
                    }
                }
            }
            v41 = v10;
            if (v26 == v10) goto continue_b63;
            v42 = v26 + 1;
            for (;;) {
                if (v42 >= v10) {
                    if (v42 == v10) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v42 >> 4) * 272 + (v42 & 0xf)))) {
                    v41 = v42;
                    break;
                }
                v42 = v42 + 1;
            }
        continue_b63:
            v30 = (uint64_t)(v41 >> 4) * 272 + (uint8_t)(v41 << 4) + 16;
            v26 = v41;
        } while (v30 != v28 + 16);
    } else {
        v43 = this->f0x10_16;
        if (v43 == 0) {
            return;
        }
        if (*(uint32_u *)(a2->f0x8_64 + 16) == 0) {
            return;
        }
        v44 = (void *)this->f0x8_64;
        v45 = v44;
        for (;;) {
            v46 = (struct s_141a2a080_32 *)a2->f0x8_64;
            v47 = v46->f0x10_32;
            if (v47 != 0) {
                v48 = *(uint32_u *)v45;
                v49 = (void *)v46->f0x18_64;
                v50 = v47 - 1;
                v51 = (uint8_t)v48 & 0x7f;
                v52 = v48 >> 7;
                for (;;) {
                    v53 = v52 & v50;
                    v54 = ((char *)(v49)) + (uint64_t)v53 * 272;
                    v55 = *(uint128_t *)v54;
                    v56 = movemask8x16(v_eq8x16(v55, v_shuffle8x16(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v56 != 0) {
                        v57 = ((char *)(v54)) + 16;
                        v58 = (uint16_t)v56;
                        do {
                            v59 = ctz32(v58);
                            if (*(uint32_u *)(((char *)(v57)) + (v59 << 4)) != v48) goto continue_141a2a132;
                            v60 = (v53 << 4) | v59;
                            if (v60 == -1) goto break_b11;
                            v61 = *(ptr_u *)(((char *)(v49)) + (uint64_t)(v60 >> 4) * 272 + ((v59 & 0xf) << 4) + 24);
                            if (v61 == NULL) goto break_b11;
                            v62 = (uint32_t)VCALL(v61, 3)(v61, v50, v48, v57);
                            if (v62 == 0) goto break_b11;
                            v63 = 0;
                            do {
                                VCALL(v61, 2)(v61, a2, v63, this->f0x18_8);
                                v64 = v63 + 1;
                                v63 = v64;
                            } while (v62 != v63);
                            goto break_b11;
                        continue_141a2a132:
                            v65 = (v58 - 1) & v58;
                            v58 = v65;
                        } while (v58 != 0);
                    }
                    if (movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0)) != 0) break;
                    v52 = v53 + 1;
                }
            }
        break_b11:
            v45 = ((char *)(v45)) + 4;
            if ((uint64_t)v45 == (uint64_t)v44 + ((uint64_t)v43 << 2)) break;
        }
    }
    return;
}
