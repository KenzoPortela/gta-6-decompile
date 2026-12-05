#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ac4ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1404e8620.h"
#include "unsorted/142abf290.h"
#include "unsorted/142ac4910.h"
#include "unsorted/144d9dab0.h"

void class_1463278c0__vf2(uint64_t a1, struct s_142ac4ab0_1 *a2, struct s_142ac4ab0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v5, v6, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49;
    uint8_t v3, v8;
    struct s_142ac4ab0_32 *v4;
    uint64_t v7, v11, v12, v22, v23, v34, v35, v36, v40, v50;
    uint128_t v13, v37, v41;
    void *v51;

    sub_140004b40(&g_147bdb938);
    v1 = *(uint32_u *)&g_147bd8800;
    v2 = v1 * 1392 / 100;
    if (*(uint32_u *)&g_147bd8804 >= v2 - 1) {
        sub_144d9dab0(&g_147bdb938); return;
    }
    if (a4 == 0) {
        if (a2 == NULL) {
            sub_144d9dab0(&g_147bdb938); return;
        }
        v3 = a2->f0x30_8;
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
        v5 = (uint32_t)(((uint64_t)a2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
        if (v1 == 0) {
            __trap("bp");
        }
        v7 = a3->f0x10_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = (uint32_t)v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = (uint64_t)v10 * 784;
            v12 = v11 + (uint64_t)g_147bd8810;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint64_u *)((void *)&g_147bd8820 + v11 + v16 * 48 + 16) != v7) goto continue_142ac4c54;
                    v17 = v1 << 4;
                    v18 = v16 | (v10 << 4);
                    if (v18 == v17) {
                        v19 = v17;
                    } else {
                        v20 = v18;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v20 >> 4) * 784 + (v20 & 0xf) + 48))) {
                                v19 = v20;
                                goto L_b36;
                            }
                            v21 = v20 + 1;
                            v20 = v21;
                        } while (v17 != v20);
                        v19 = v17;
                    }
                L_b36:
                    v22 = v19 >> 4;
                    v23 = v19 & 0xf;
                    goto break_b37;
                continue_142ac4c54:
                    v24 = (v15 - 1) & v15;
                    v15 = v24;
                } while (v15 != 0);
            }
            v25 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
            if (v25 == 0) goto continue_142ac4c68;
            v26 = *(uint32_u *)&g_147bd8804;
            if (v26 == v2) {
                __trap("bp");
            }
            v27 = ctz32(v25);
            v28 = v1 << 4;
            v29 = (v10 << 4) | v27;
            *(uint8_t *)(v12 + v27) = v8;
            *(uint32_u *)&g_147bd8804 = v26 + 1;
            if (v29 == v28) {
                v30 = v28;
            } else {
                v31 = v29;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v31 >> 4) * 784 + (v31 & 0xf) + 48))) {
                        v30 = v31;
                        goto L_b45;
                    }
                    v32 = v31 + 1;
                    v31 = v32;
                } while (v28 != v31);
                v30 = v28;
            }
        L_b45:
            v33 = v30 & 0xf;
            v22 = v30 >> 4;
            v34 = v33 * 48 + (v22 * 784 + (uint64_t)g_147bd87e0);
            *(uint64_u *)(v34 + 96) = a3->f0x20_64;
            *(v256_u *)(v34 + 64) = *(v256_u *)a3;
            *(uint8_t *)(v34 + 104) = 0;
            *(uint32_u *)(v34 + 108) = 0x1ffff;
            v23 = v33;
            break;
        continue_142ac4c68:
            v9 = v10 + 1;
        }
    break_b37:
        v35 = ((uint32_t)(v23 * 3) << 4) + (v22 * 784 + (uint64_t)g_147bd87e0);
        *(uint8_t *)(v35 + 104) = 1;
        *(uint32_u *)(v35 + 108) = v6;
        sub_144d9dab0(&g_147bdb938); return;
    }
    if (v1 != 0) {
        v36 = a3->f0x10_64;
        v37 = (uint8_t)v36 & 0x7f;
        v38 = (uint32_t)v36 >> 7;
        for (;;) {
            v39 = v38 & (v1 - 1);
            v40 = (uint64_t)v39 * 784;
            v41 = *(uint128_t *)(g_147bd8810 + v40);
            v42 = movemask8x16(v_eq8x16(v41, v_shuffle8x16(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v42 != 0) {
                v43 = (uint16_t)v42;
                do {
                    v44 = ctz32(v43);
                    if (*(uint64_u *)((void *)&g_147bd8820 + v40 + v44 * 48 + 16) != v36) goto continue_142ac4b6e;
                    v45 = v44 | (v39 << 4);
                    if (v45 == -1) goto break_b32;
                    v46 = v1 << 4;
                    if (v45 == v46) {
                        v47 = v45;
                        goto L_b33;
                    }
                    v47 = v45;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(g_147bd87e0 + (uint64_t)(v47 >> 4) * 784 + (v47 & 0xf) + 48))) goto L_b33;
                        v48 = v47 + 1;
                        if (v46 == v48) {
                            v47 = v46;
                            goto L_b33;
                        }
                        v47 = v48;
                    }
                continue_142ac4b6e:
                    v49 = (v43 - 1) & v43;
                    v43 = v49;
                } while (v43 != 0);
            }
            if (movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0)) != 0) break;
            v38 = v39 + 1;
        }
    }
break_b32:
    v47 = v1 << 4;
L_b33:
    v50 = (uint64_t)(v47 >> 4) * 784 + (v47 & 0xf) * 48;
    if (v50 != (uint64_t)(v1 & 0xfffffff) * 784) {
        v51 = (void *)g_147bd8848 + v50;
        *(uint8_t *)v51 = *(uint8_t *)v51 - 1;
    }
    sub_144d9dab0(&g_147bdb938); return;
}
