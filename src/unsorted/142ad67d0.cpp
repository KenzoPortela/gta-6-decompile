#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ad67d0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140054850.h"
#include "unsorted/14044b290.h"
#include "unsorted/140466440.h"
#include "unsorted/141d61db0.h"
#include "unsorted/144d9a260.h"

void class_14632dc10::vf5(void *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = this->f0x34_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x38_64;
        v3 = 0;
        do {
            sub_142ad6810(*(uint32_u *)(((char *)(v2)) + v3), a2);
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    return;
}

void sub_142ad6810(uint32_t a1, void *a2)
{
    uint32_t v1, v10, v11, v15, v16;
    uint64_t v2, v4, v5, v6, v12, v14, v17;
    void *v3, *v7, *v8, *v9, *v13;
    uint32_t local_3c;
    uint8_t local_38[17];

    local_3c = a1;
    sub_142ad6940(((struct s_140054850_0 *)(&g_14ab7ec08)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
    v1 = *(uint32_u *)&local_38[12];
    if (*(uint8_t *)&local_38[16] == 0) {
        v2 = v1 >> 4;
        v3 = *(ptr_u *)local_38;
        v4 = v1 & 0xf;
    } else {
        v3 = *(ptr_u *)local_38;
        v4 = v1 & 0xf;
        v2 = v1 >> 4;
        v5 = v2 * 400 + (uint64_t)v3 + v4 * 24;
        *(uint32_u *)(v5 + 16) = a1;
        *(uint128_u *)(v5 + 24) = 0;
    }
    v6 = v2 * 400 + (uint64_t)v3 + v4 * 24;
    v7 = (void *)(v6 + 32);
    v8 = *(ptr_u *)v7;
    v9 = (void *)(v6 + 28);
    v10 = *(uint32_u *)v9;
    if (v10 != 0) {
        v11 = *(uint32_u *)a2;
        v12 = 0;
        do {
            if (*(uint32_u *)(((char *)(v8)) + v12) == v11) {
                return;
            }
            v12 = v12 + 4;
        } while ((uint64_t)v10 << 2 != v12);
    }
    v13 = (void *)(v6 + 24);
    if (v10 != *(uint32_u *)v13) {
        v14 = v10;
    } else {
        v15 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
        v16 = *(uint32_u *)v9;
        if (v16 != 0) {
            memcpy(v8, ((void *)(*(uint64_u *)v7)), (uint64_t)v16 << 2);
        }
        v17 = *(uint64_u *)v7;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)v7 = v8;
        *(uint32_u *)v13 = v15;
        v14 = *(uint32_u *)v9;
    }
    *(uint32_u *)v9 = (uint32_t)v14 + 1;
    *(uint32_u *)(((char *)(v8)) + (v14 << 2)) = *(uint32_u *)a2;
    return;
}

void sub_142ad6940(struct s_142ad6940_0 *a1, struct s_142ad6940_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v30, v31, v45, v46, v47, v48, v49, v54, v59, v61;
    void *v2, *v12, *v27, *v41, *v43, *v50, *v52, *v56, *v57, *v58, *v60, *v62, *v63, *v65;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v44, v51, v55, v64;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint32_u *)a3;
            v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 400;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v12)) + 16 + (uint64_t)v16 * 24) != v6) goto continue_142ad6a12;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b36;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b36:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142ad6a12:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v27 = (void *)a1->f0x8_64;
                v28 = a1->f0x0_32 << 4;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 400;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 400;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = v2;
            do {
                v42 = 0;
                do {
                    v43 = ((char *)(v41)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b25;
                    v44 = (uint64_t)v41 + 16 + v42 * 24;
                    v45 = *(uint32_u *)v44;
                    v46 = a1->f0x0_32 - 1;
                    v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                    v49 = (v48 >> 16) ^ v48;
                    v50 = (void *)a1->f0x8_64;
                    v51 = (v49 >> 7) & v46;
                    for (;;) {
                        v52 = ((char *)(v50)) + v51 * 400;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v46;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    v56 = ((char *)(v52)) + v55 * 24;
                    *(uint32_u *)(((char *)(v56)) + 16) = *(uint32_u *)v44;
                    v57 = ((char *)(v56)) + 24;
                    *(uint128_u *)v57 = 0;
                    v58 = (void *)(v44 + 12);
                    v59 = *(uint32_u *)v58;
                    v60 = (void *)(v44 + 8);
                    v61 = *(uint32_u *)v60;
                    if (((v61 != 0) | (v59 == 0)) != 1) {
                        v62 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                        v63 = ((char *)(v56)) + 32;
                        *(ptr_u *)v63 = v62;
                        if (v62 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v57 = v59;
                        memcpy(v62, ((void *)(*(uint64_u *)(v44 + 16))), (uint64_t)*(uint32_u *)v58 << 2);
                        v64 = *(uint64_u *)v63;
                        *(uint64_u *)v57 = *(uint64_u *)v60;
                        *(uint64_u *)v60 = 0;
                        if (v64 != 0) {
                            sub_144d9c130(v64);
                        }
                    } else {
                        *(uint32_u *)v57 = v61;
                        *(uint32_u *)(((char *)(v56)) + 28) = v59;
                        *(uint32_u *)v58 = 0;
                    }
                    v65 = ((char *)(v56)) + 32;
                    *(uint64_u *)v65 = 0;
                    *(uint64_u *)v65 = *(uint64_u *)(v44 + 16);
                    *(uint8_t *)v43 = 128;
                    *(uint128_u *)v60 = 0;
                continue_b25:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v41 = ((char *)(v41)) + 400;
            } while ((uint64_t)v41 != (uint64_t)v4 * 400 + (uint64_t)v2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}
