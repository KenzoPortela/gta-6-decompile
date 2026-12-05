#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141290f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140014c20.h"
#include "unsorted/140787a70.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/141b17990.h"
#include "unsorted/141df0940.h"
#include "unsorted/1423070c0.h"
#include "unsorted/142307110.h"
#include "unsorted/144de8620.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145ea9e20.h"

void sub_141290f10(struct s_141290f10_0 *a1)
{
    uint64_t v1, v2, v4, v27, v36;
    struct s_141290f10_34 *v3;
    uint32_t v5, v6, v7, v10, v11, v14, v15, v16, v17, v19, v20, v23, v24, v25, v26, v32, v33, v34, v35,
        v37;
    void *v8, *v12, *v21, *v30;
    uint128_t v9, v13, v18, v22;
    bool v28;
    struct s_141290f10_36 *v29;
    struct s_141290f10_35 *v31;
    uint8_t local_17d;
    uint32_t local_17c;
    uint8_t local_178[32];
    uint64_t local_158;
    uint64_t local_150;
    uint8_t local_148[16];
    uint8_t local_138[32];
    uint8_t local_118[212];

    v1 = sub_144de8620();
    if (v1 != a1->f0x8_64) {
        return;
    }
    v2 = a1->f0x63e8_64;
    *(v256_u *)&local_118[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    a1->f0x82444_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_17d = 1;
    *(uint64_u *)local_178 = a1->f0x63d8_64;
    *(ptr_u *)&local_178[8] = (void *)a1 + 0x63d8;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_178[24] = (void *)a1 + 0x82440;
    do {
        v3 = *(ptr_u *)local_178;
        if (v3 == NULL) {
            return;
        }
        if (v3->f0x8_64 == 0) {
            v4 = 0;
        } else if (v3->f0xe8_64 == 0) {
            v4 = 0;
        } else {
            local_17d = 1;
            v5 = a1->f0x18_32;
            if (v5 == 0) {
                local_17d = 0;
                v4 = 0;
            } else {
                v6 = v5 - 1;
                v7 = *(uint32_u *)v3->f0x0_64;
                v8 = (void *)a1->f0x20_64;
                v9 = (uint8_t)v7 & 0x7f;
                v10 = v7 >> 7;
                for (;;) {
                    v11 = v10 & v6;
                    v12 = v8 + (uint64_t)v11 * 400;
                    v13 = *(uint128_t *)v12;
                    v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v14 != 0) {
                        v15 = (uint16_t)v14;
                        do {
                            v16 = ctz32(v15);
                            if (*(uint32_u *)(v12 + 16 + (uint64_t)v16 * 24) != v7) goto continue_14129107b;
                            if ((v16 | (v11 << 4)) == -1) {
                                local_17d = 0;
                                v4 = 0;
                                goto L_b30;
                            }
                            v17 = *(uint32_u *)v3->f0xe0_64;
                            v18 = (uint8_t)v17 & 0x7f;
                            v19 = v17 >> 7;
                            for (;;) {
                                v20 = v19 & v6;
                                v21 = v8 + (uint64_t)v20 * 400;
                                v22 = *(uint128_t *)v21;
                                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v23 != 0) {
                                    v24 = (uint16_t)v23;
                                    do {
                                        v25 = ctz32(v24);
                                        if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 24) != v17) goto continue_141291106;
                                        v26 = (v20 << 4) | v25;
                                        v27 = (uint64_t)v8 + (uint64_t)(v26 >> 4) * 400 + (uint64_t)(v25 & 0xf) * 24;
                                        v28 = v26 == -1;
                                        if (v28) {
                                            v29 = NULL;
                                        } else {
                                            v30 = (void *)(v27 + 32);
                                            v31 = *(ptr_u *)v30;
                                            if (v31 == NULL) {
                                                v29 = NULL;
                                            } else {
                                                if ((int32_t)v31->f0x8_32 >= 1) {
                                                    v31->f0x8_32 = v31->f0x8_32 + 1;
                                                    v29 = *(ptr_u *)v30;
                                                    if (*(uint64_u *)((v28 ? 0 : v27 + 16) + 8) == 0) {
                                                        local_17d = 0;
                                                        goto break_b35;
                                                    }
                                                    *(ptr_u *)local_138 = local_148;
                                                    *(ptr_u *)local_148 = v3;
                                                    *(ptr_u *)&local_138[8] = (void *)sub_1423070c0;
                                                    *(ptr_u *)&local_138[16] = (void *)sub_1408d04c0;
                                                    *(ptr_u *)&local_148[8] = &local_17d;
                                                    *(ptr_u *)&local_138[24] = (void *)sub_140004380;
                                                    sub_142307110(a1->f0x82448_64, a1->f0x82444_32, local_138);
                                                    goto break_b35;
                                                }
                                                v29 = NULL;
                                            }
                                        }
                                        local_17d = 0;
                                        goto break_b35;
                                    continue_141291106:
                                        v32 = (v24 - 1) & v24;
                                        v24 = v32;
                                    } while (v24 != 0);
                                }
                                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) == 0) goto continue_14129111f;
                                v29 = NULL;
                                local_17d = 0;
                                break;
                            continue_14129111f:
                                v19 = v20 + 1;
                            }
                        break_b35:
                            if (v29 != NULL) {
                                v33 = v29->f0x8_32;
                                v29->f0x8_32 = v33 - 1;
                                if (v33 == 1) {
                                    VCALL(v29, 1)(v29);
                                    v34 = v29->f0xc_32;
                                    v29->f0xc_32 = v34 - 1;
                                    if (v34 == 1) {
                                        VCALL(v29, 2)(v29);
                                    }
                                }
                            }
                            if (local_17d != 0) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                local_17c = v3->f0x1c4_32;
                                v35 = v3->f0x1c0_32;
                                local_150 = v3->f0x1b8_64;
                                local_158 = v3->f0xd8_64;
                                v36 = sub_141b1a620(a1, v3, &local_158, (void *)v3 + 224, &local_150, (void *)v3 + 456, v35, &local_17c, 1, local_118);
                                if ((uint32_t)v36 != 4) {
                                    v4 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)((uint32_t)(v36 - 7) < 0xfffffffc);
                                    goto L_b30;
                                }
                                if (*(uint64_u *)&local_118[8] != 0) {
                                    sub_145ea9e20(*(uint64_u *)&local_178[24], local_118);
                                }
                            }
                            *(uint64_u *)local_178 = v3->f0x1d0_64;
                            goto continue_b31;
                        continue_14129107b:
                            v37 = (v15 - 1) & v15;
                            v15 = v37;
                        } while (v15 != 0);
                    }
                    if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                    v10 = v11 + 1;
                }
                local_17d = 0;
                v4 = 0;
            }
        }
    L_b30:
        sub_141df0940(a1, local_148, local_178, v4);
        *(uint128_t *)local_178 = *(uint128_u *)local_148;
    continue_b31:
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
