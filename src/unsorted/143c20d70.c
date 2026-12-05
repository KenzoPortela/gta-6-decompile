#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143c20d70.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140324490.h"
#include "unsorted/140324570.h"
#include "unsorted/142082c70.h"
#include "unsorted/142082c80.h"
#include "unsorted/144f924c0.h"

void sub_143c20d70(uint32_t a1, uint32_t a2)
{
    struct s_143c20d70_32 *v1;
    struct s_143c20d70_33 *v2;
    uint32_t v3, v7, v8, v11, v12, v13, v14, v15, v16, v17, v23, v24, v27, v32, v33, v35, v36, v39, v47;
    uint64_t v4, v18, v19, v20, v25, v26, v28, v29, v34, v41, v42, v43, v45;
    void *v5, *v9, *v21, *v30, *v37, *v38, *v40, *v44, *v46;
    uint128_t v6, v10, v22, v31;
    uint64_t local_a0;
    uint8_t local_98[88];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_143c20d70_32 *)sub_142082c70(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c20d70_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 156);
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x24_32 == 0) {
        return;
    }
    v3 = v2->f0x20_32;
    if (v3 == 0) {
        v4 = 0;
        sub_142082c80(v1, v4);
        return;
    }
    v5 = (void *)v2->f0x28_64;
    v6 = (uint8_t)a2 & 0x7f;
    v7 = a2 >> 7;
    for (;;) {
        v8 = v7 & (v3 - 1);
        v9 = v5 + (uint64_t)v8 * 80;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + ((uint64_t)v13 << 2) + 16) != a2) goto continue_143c20e21;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    v4 = 0;
                    sub_142082c80(v1, v4);
                    return;
                }
                v15 = v14 >> 4;
                local_a0 = (uint64_t)v1;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v3;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 80;
                    v21 = v5 + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (v15 != v16) {
                        if (v24 == 0) break;
                        v25 = 0;
                        for (;;) {
                            v26 = (uint64_t)v21 + (v25 << 2) + 16;
                            v27 = (*(uint32_u *)v26 >> 7) & (uint32_t)(v18 + 0x1ffffff);
                            if (v16 - v27 + (v16 < v27 ? (uint32_t)v18 : 0) <= v15 - v27 + (v15 < v27 ? (uint32_t)v18 : 0)) break;
                            v25 = v25 + 1;
                            if (v24 == v25) {
                                v28 = v24;
                                v1 = (struct s_143c20d70_32 *)local_a0;
                                goto L_b25;
                            }
                        }
                        v29 = v17;
                        v1 = (struct s_143c20d70_32 *)local_a0;
                        v30 = v5 + (uint64_t)v16 * 80;
                        *(uint8_t *)(v30 + v29) = *(uint8_t *)(v21 + v25);
                        *(uint32_u *)(v30 + (v29 << 2) + 16) = *(uint32_u *)v26;
                        v5 = (void *)v2->f0x28_64;
                        v21 = v5 + v20;
                        v31 = *(uint128_t *)v21;
                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        v28 = v32 == 0 ? 16 : ctz32(v32);
                    } else {
                        v28 = v24;
                        v25 = v17;
                    }
                    v33 = v28 - 1;
                    if (v33 != (uint32_t)v25) {
                        v34 = (uint32_t)v25;
                        *(uint8_t *)(v21 + v34) = *(uint8_t *)(v21 + v33);
                        *(uint32_u *)(v21 + (v34 << 2) + 16) = *(uint32_u *)(v21 + ((uint64_t)v33 << 2) + 16);
                        v5 = (void *)v2->f0x28_64;
                        v16 = v19;
                        v17 = v33;
                    } else {
                        v16 = v19;
                        v17 = v25;
                    }
                L_b25:
                    if ((uint32_t)v28 != 16) break;
                    v35 = v2->f0x20_32;
                    v15 = (v15 + 1) & (v35 - 1);
                    v18 = v35;
                }
                *(uint8_t *)(v5 + (uint64_t)v16 * 80 + v17) = 128;
                v36 = v2->f0x24_32;
                v2->f0x24_32 = v36 - 1;
                if (((v2->f0x8_32 == 0) & (v36 == 1) & (v2->f0x18_16 == 0)) != 1) {
                    v4 = 0;
                    sub_142082c80(v1, v4);
                    return;
                }
                v37 = (void *)v1->f0xc8_64;
                sub_140324570(local_98, v37, v37 != NULL);
                v38 = (void *)v1->f0x28_64;
                v39 = v1->f0x24_32;
                if (v39 == 0) {
                    v40 = v38;
                } else {
                    v41 = (uint64_t)v39 << 3;
                    v42 = 0;
                    for (;;) {
                        v40 = v38 + v42;
                        if (*(uint64_u *)v40 == (uint64_t)v2) break;
                        v42 = v42 + 8;
                        if (v41 == v42) goto L_b43;
                    }
                    if (v41 - 8 != v42) {
                        v43 = v42 + 8;
                        do {
                            v44 = *(ptr_u *)(v38 + v43);
                            if (v44 != v2) {
                                *(ptr_u *)v40 = v44;
                                v40 = v40 + 8;
                            }
                            v43 = v43 + 8;
                        } while (v41 != v43);
                    }
                }
                v45 = (uint64_t)v39 << 3;
                v46 = v38 + v45;
                if (v40 != v46) {
                    memmove(v40, v46, v45 + v1->f0x28_64 - (uint64_t)v46);
                    v1->f0x24_32 = v1->f0x24_32 - (uint32_t)(((uint64_t)v46 - (uint64_t)v40) >> 3);
                }
            L_b43:
                VCALL(v2, 0)(v2, 1);
                sub_140324490(local_98);
                v4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_142082c80(v1, v4);
                return;
            continue_143c20e21:
                v47 = (v12 - 1) & v12;
                v12 = v47;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    v4 = 0;
    sub_142082c80(v1, v4);
    return;
}
