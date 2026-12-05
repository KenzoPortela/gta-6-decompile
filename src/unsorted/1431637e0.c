#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431637e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1411e2ba0.h"
#include "unsorted/1431415d0.h"
#include "unsorted/143163190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eda870.h"
#include "unsorted/145227760.h"
#include "unsorted/14524c030.h"
#include "unsorted/14524c040.h"
#include "unsorted/14524c060.h"
#include "unsorted/1452ec1a0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145d2eb90.h"

void sub_1431637e0(struct class_1463cdd30 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1431637e0_32 *v1;
    void *v2;
    struct s_1431637e0_33 *v3;
    struct s_145d2eb90_0 *v4;
    uint64_t local_38;

    if (((a2 == 0) | (a1->f0x8_32 == 0)) != 0) {
        return;
    }
    sub_144eda870(&local_38, a1->f0x8_32, 1);
    v1 = (struct s_1431637e0_32 *)local_38;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        if ((v1->f0xb28_8 & 1) != 0) {
            v2 = (void *)v1 + 2848;
            for (;;) {
                v3 = *(ptr_u *)v2;
                if ((uint32_t)VCALL(v3, 1)(v3)   != 0) {
                    v2 = (void *)v3 + 8;
                } else {
                    break;
                }
            }
            sub_143163910(v3, a2, a3);
        }
    } else {
        sub_1402499a0(v1, &local_38, a2, 1, 1);
        v4 = (struct s_145d2eb90_0 *)local_38;
        if (v4 != NULL) {
            sub_145d2eb90(v4, a4, a3);
        }
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}

void sub_143163910(struct s_143163910_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v6, v7, v10, v11, v12, v13, v21, v32, v33, v34, v36, v39, v40, v41, v42, v43, v44;
    void *v2, *v8, *v15, *v16, *v18, *v19, *v20, *v30, *v31, *v35, *v37;
    uint128_t v4, v5, v9, v38;
    uint64_t v14, v17, v22, v23, v24, v25, v26, v27, v28, v29;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];

    if (a1->f0x94_32 == 0) {
        return;
    }
    v1 = a1->f0xb0_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xb8_64;
    v3 = a2 >> 7;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v6 = v3;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v2 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v5));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != a2) goto continue_1431639a3;
                v13 = (v7 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                *(ptr_u *)&local_68[8] = a1;
                *(uint32_u *)&local_78[12] = a2;
                sub_140644b10(local_68, 2);
                v14 = (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                v15 = (void *)(v14 + 28);
                if (*(uint32_u *)v15 == 0) {
                    sub_140644920(local_68);
                    return;
                }
                v16 = (void *)(v14 + 32);
                v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232;
                v18 = *(ptr_u *)v16;
                do {
                    v19 = *(ptr_u *)v18;
                    if (v19 == NULL) goto continue_b23;
                    v20 = *(ptr_u *)v19;
                    if (v20 == NULL) goto continue_b23;
                    v21 = *(uint32_u *)v20;
                    if (v21 == 0) goto continue_b23;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if ((int32_t)v21 > -1) {
                        v22 = 0;
                    } else {
                        v23 = *(uint64_u *)v17 + ((v21 & 0xf) << 6);
                        v22 = *(uint64_u *)(*(uint64_u *)(v23 + 5520) + ((v21 >> 4) & 0xffff) * *(uint32_u *)(v23 + 5532)) & 0xffffffffffffff;
                    }
                    v24 = *(uint64_u *)&g_14abce178;
                    *(uint64_u *)local_78 = v22;
                    if (((v24 + 0x1fffff >= v22) & (v24 <= v22)) == 1) {
                        v25 = *(uint64_u *)&g_14abce1e8;
                        v26 = (uint64_t)local_78 - v25;
                        if (((v26 > 0xffffff) | ((uint64_t)local_78 < v25)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v26 >> 9)) = 1;
                            v24 = *(uint64_u *)&g_14abce178;
                        }
                    }
                    local_80 = a3;
                    if (((v24 + 0x1fffff >= a3) & (v24 <= a3)) != 1) {
                        v27 = a3;
                    } else {
                        v28 = *(uint64_u *)&g_14abce1e8;
                        v29 = (uint64_t)&local_80 - v28;
                        if (((v29 > 0xffffff) | ((uint64_t)&local_80 < v28)) != 0) {
                            v27 = a3;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v29 >> 9)) = 1;
                            v27 = local_80;
                        }
                    }
                    if (*(uint64_u *)local_78 != v27) goto continue_b23;
                    v30 = *(ptr_u *)v18;
                    if (v30 != NULL) {
                        sub_14024d710(*(uint64_u *)v30);
                        sub_144d9c130(v30);
                    }
                    *(uint64_u *)v18 = 0;
                    v31 = v18 + 8;
                    memmove(v18, v31, ((uint64_t)*(uint32_u *)v15 << 3) + *(uint64_u *)v16 - (uint64_t)v31);
                    v32 = *(uint32_u *)v15;
                    *(uint32_u *)v15 = v32 - 1;
                    if (v32 != 1) {
                        sub_140644920(local_68);
                        return;
                    }
                    v33 = a1->f0xb0_32;
                    if (v33 == 0) {
                        sub_140644920(local_68);
                        return;
                    }
                    v34 = *(uint32_u *)&local_78[12];
                    v35 = *(ptr_u *)(*(uint64_u *)&local_68[8] + 184);
                    for (;;) {
                        v36 = v3 & (v33 - 1);
                        v37 = v35 + (uint64_t)v36 * 400;
                        v38 = *(uint128_t *)v37;
                        v39 = movemask8x16(v_eq8x16(v38, v5));
                        if (v39 != 0) {
                            v40 = (uint16_t)v39;
                            do {
                                v41 = ctz32(v40);
                                if (*(uint32_u *)(v37 + 16 + (uint64_t)v41 * 24) != v34) goto continue_143163c71;
                                v42 = v41 | (v36 << 4);
                                if (v42 == -1) {
                                    sub_140644920(local_68);
                                    return;
                                }
                                sub_1431415d0((void *)a1 + 176, v42);
                                sub_140644920(local_68);
                                return;
                            continue_143163c71:
                                v43 = (v40 - 1) & v40;
                                v40 = v43;
                            } while (v40 != 0);
                        }
                        if (movemask8x16(v_select8x16(v38, v_neg8x16(v38), v38) & v_ne8x16(v38, 0)) != 0) {
                            sub_140644920(local_68);
                            return;
                        }
                        v3 = v36 + 1;
                    }
                continue_b23:
                    v18 = v18 + 8;
                } while ((uint64_t)v18 != ((uint64_t)*(uint32_u *)v15 << 3) + *(uint64_u *)v16);
                sub_140644920(local_68);
                return;
            continue_1431639a3:
                v44 = (v11 - 1) & v11;
                v11 = v44;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
