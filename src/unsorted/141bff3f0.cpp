#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bff3f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003aff0.h"
#include "unsorted/1400686d0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1406983f0.h"
#include "unsorted/140b2df40.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/141042590.h"
#include "unsorted/14130ca10.h"
#include "unsorted/141704bd0.h"
#include "unsorted/141a2a680.h"
#include "unsorted/141be66f0.h"
#include "unsorted/142de6dc0.h"
#include "unsorted/142de86f0.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/143c779c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e3f120.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144efb210.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/144fe0120.h"
#include "unsorted/14501c6b0.h"

void sub_141bff3f0(struct s_141bff3f0_0 *a1)
{
    uint64_t v1, v3, v5, v10, v11, v15, v22, v24, v28;
    uint32_t v2, v4, v6, v7, v9, v14, v27;
    struct s_141bff3f0_32 *v8;
    float v12, v20;
    struct s_141bff3f0_33 *v13;
    uint128_t v16, v17, v18, v19;
    struct s_141bff3f0_35 *v21;
    struct s_141bff3f0_36 *v23;
    struct class_14653ba40 *v25;
    struct s_142e837f0_0 *v26;
    uint8_t local_2d8[64];
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_240[8];

    if (a1->f0x2bad_8 != 1) {
        return;
    }
    v1 = sub_144fd53c0();
    v2 = a1->f0x2b88_32;
    if ((uint32_t)sub_144dc06d0(v2, (uint32_t)v1) <= 0x240c83ff) {
        v3 = sub_144fd53c0();
        if ((uint8_t)sub_144e3f250((uint32_t)v3, v2 + 5000) != 0) {
            return;
        }
    }
    *(uint64_u *)local_240 = 50;
    *(uint128_t *)local_258 = 0;
    sub_141bff700(((struct s_140068730_0 *)(a1)), ((struct s_140001550_33 *)(local_240)), ((struct s_14065f9a0_0 *)(local_258)));
    v4 = *(uint32_u *)&local_240[4];
    v5 = *(uint64_u *)&local_258[8];
    if (v4 != 0) {
        v6 = *(uint32_u *)&local_258[4];
        if (v6 != 0) {
            *(uint64_u *)&local_2d8[40] = v5;
            *(uint64_u *)&local_2d8[56] = v5 + ((uint64_t)v6 << 3);
            v7 = v4;
            do {
                v8 = ((struct class_14637e0e0 *)(*(ptr_u *)*(uint64_u *)&local_2d8[40]));
                VCALL(v8, 15)(v8, &local_268);
                if (v7 == 0) {
                    v9 = 0;
                    goto continue_b25;
                }
                v10 = v7;
                v11 = 0;
                v12 = 100000000.0f;
                v9 = 0xffffffff;
                do {
                    v13 = ((struct s_140001440_32 *)(*(ptr_u *)(local_2d8 + (v11 << 3) + 160)));
                    v14 = v13->f0x9c_32;
                    v15 = ((uint64_t)(sub_144efb210(v14)));
                    if (v15 == 0 || v15 != v8->f0x10_64) goto continue_b13;
                    local_288 = *(uint128_t *)(((char *)((void *)v13)) + 112);
                    sub_144dc3790(&local_288, &local_278);
                    v16 = local_268;
                    v17 = v_fsub32x4(v16, local_278);
                    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                    v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                    if (v20 > 1225.0f) goto continue_b13;
                    v21 = ((struct s_1402b7250_1 *)(*(ptr_u *)(((char *)(sub_144edb7b0(v14))) + 7040)));
                    if (v21 != NULL) {
                        if ((v21->f0x18_8 & 1) != 0) {
                            local_298 = v16;
                            if ((uint8_t)sub_1405bd320(v21, &local_298) == 0) goto continue_b13;
                        }
                    }
                    v9 = v12 > v20 ? (uint32_t)v11 : v9;
                    v12 = f32_min_x86(v20, v12);
                continue_b13:
                    v11 = v11 + 1;
                } while (v10 != v11);
                if (v9 != -1) {
                    v22 = v9;
                    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_2d8 + (v22 << 3) + 160)));
                    *(uint64_u *)&local_2d8[48] = v22;
                    sub_142de86f0(((struct s_1401004e0_33 *)(v8)), v23);
                    v24 = ((uint64_t)(sub_144edb7b0(v23->f0x9c_32)));
                    v25 = (struct class_14653ba40 *)sub_14130ca10();
                    if (v25 == NULL) {
                        v26 = (struct s_142e837f0_0 *)(v24 + 5408);
                        v25 = NULL;
                    } else {
                        sub_141a2a7c0(((struct s_14055a920_0 *)(&local_298)), v8);
                        ((struct class_14653ba40 *)(v25))->ctor(((struct s_1400f8e20_33 *)(&local_298)));
                        v26 = (struct s_142e837f0_0 *)(v24 + 5408);
                    }
                    sub_142e837f0(v26, v25, 0x7530);
                    v27 = v7 - 1;
                    if (v27 == v9) goto continue_b25;
                    *(uint64_u *)(local_2d8 + (*(uint64_u *)&local_2d8[48] << 3) + 160) = *(uint64_u *)(local_2d8 + ((uint64_t)v27 << 3) + 160);
                    v10 = v27;
                }
                v9 = v10;
            continue_b25:
                v28 = *(uint64_u *)&local_2d8[40] + 8;
                *(uint64_u *)&local_2d8[40] = v28;
                v7 = v9;
            } while (v28 != *(uint64_u *)&local_2d8[56]);
        }
    }
    a1->f0x2b88_32 = (uint32_t)sub_144fd53c0();
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    return;
}

void sub_141bff700(struct s_141bff700_0 *a1, struct s_141bff700_1 *a2, struct s_141bff700_2 *a3)
{
    uint32_t v1, v12, v15, v18, v25, v28;
    uint64_t v2, v5, v6, v8, v13, v19, v23, v27;
    struct s_141bff700_32 *v3;
    uint16_t v4;
    uint8_t v7;
    struct s_141bff700_34 *v9;
    void *v10, *v17, *v20, *v26;
    struct s_141bff700_43 *v11;
    struct s_141bff700_38 *v14;
    struct s_141bff700_39 *v16;
    struct s_142de86f0_0 *v21;
    int32_t v22;
    struct s_141bff700_41 *v24;
    uint8_t local_258[48];
    uint8_t local_228[32];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[8];

    *(uint64_u *)local_1d8 = 50;
    sub_141bffa00(a1, ((struct s_140001550_33 *)(local_1d8)));
    v1 = *(uint32_u *)&local_1d8[4];
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)local_1d8;
    do {
        v2 = v2 + 8;
        v3 = ((struct s_141704bd0_39 *)(*(ptr_u *)v2));
        v4 = v3->f0x88_16;
        if (v4 == 0) continue;
        *(uint64_u *)&local_228[24] = v3->f0x80_64;
        v5 = 0;
        for (;;) {
            v6 = *(uint64_u *)(*(uint64_u *)&local_228[24] + v5);
            *(uint64_u *)&local_258[32] = v6;
            if (v6 == 0) {
                v7 = 0;
                v8 = 0;
            } else {
                if (*(uint8_t *)(*(uint64_u *)&local_258[32] + 209) != 1) {
                    v7 = 0;
                } else {
                    v9 = ((struct s_141042800_32 *)(*(ptr_u *)&local_258[32]));
                    v7 = (uint8_t)sub_142de8600(((void *)(v9->f0xe8_64)), v9->f0xf0_16);
                }
                if (*(uint8_t *)(*(uint64_u *)&local_258[32] + 208) != 1) {
                    v8 = 0;
                } else {
                    v10 = *(ptr_u *)&local_258[32];
                    if ((uint32_t)VCALL(v10, 34)(v10)   == 1) goto L_b19;
                    v11 = ((struct s_141042800_32 *)(*(ptr_u *)&local_258[32]));
                    v8 = sub_142de8650(((void *)(v11->f0xe8_64)), v11->f0xf0_16);
                }
            }
            if (v7 != 0 || (uint8_t)v8 != 0) {
            L_b19:
                v12 = *(uint32_u *)(*(uint64_u *)&local_258[32] + 256);
                v13 = sub_144fd53c0();
                *(uint32_u *)&local_258[44] = v13;
                if ((uint32_t)sub_144dc06d0(v12, (uint32_t)v13) <= 0x240c83ff) {
                    if ((uint8_t)sub_144e3f250(*(uint32_u *)&local_258[44], v12 + 5000) != 0) goto L_b14;
                }
                v14 = ((struct s_140001440_32 *)(*(ptr_u *)(*(uint64_u *)&local_258[32] + 248)));
                if (v14 != NULL) {
                    v15 = v14->f0x9c_32;
                    v16 = (struct s_141bff700_39 *)sub_144edb7b0(v15);
                    if (v16 != NULL) {
                        if ((uint8_t)sub_140b2dff0(((void *)(v16->f0x1530_64))) != 0) goto L_b14;
                    }
                    if (sub_144f3ea40(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(v15) + 1616))), 418) != 0) goto L_b14;
                }
                v17 = *(ptr_u *)&local_258[32];
                VCALL(v17, 15)(v17, local_228);
                local_1e8 = *(uint128_t *)local_228;
                if ((uint8_t)sub_142e83830(a1, &local_1e8) == 0) {
                    v18 = a3->f0x4_32;
                    if (v18 != a3->f0x0_32) {
                        v19 = v18;
                    } else {
                        sub_140fdaec0(a3, (v18 < 2 ? 1 : v18 >> 1) + v18);
                        v19 = a3->f0x4_32;
                    }
                    v20 = (void *)a3->f0x8_64;
                    v21 = ((struct s_1401004e0_33 *)(*(ptr_u *)&local_258[32]));
                    a3->f0x4_32 = v19 + 1;
                    *(ptr_u *)(((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 3)) = v21;
                    sub_142de86f0(v21, 0);
                }
            }
        L_b14:
            v5 = v5 + 8;
            if ((uint32_t)v4 << 3 == v5) break;
        }
    } while (v2 != (uint64_t)local_258 + ((uint64_t)v1 << 3) + 128);
    if (a3->f0x4_32 == 0) {
        return;
    }
    v22 = a1->f0x1c98_32;
    if (v22 < 1) {
        return;
    }
    v23 = 0;
    do {
        v24 = (struct s_141bff700_41 *)sub_144f3a220(*(uint32_u *)(((char *)((void *)a1)) + 5320 + v23 * 40 + 16));
        if (v24 == NULL) goto continue_b39;
        if ((uint8_t)sub_14501cdb0(v24->f0x9c_32) == 0) goto continue_b39;
        v25 = a3->f0x4_32;
        if (v25 != 0) {
            v26 = (void *)a3->f0x8_64;
            v27 = 0;
            do {
                if (*(uint64_u *)(*(uint64_u *)(((char *)(v26)) + v27) + 248) == (uint64_t)v24) goto continue_b39;
                v27 = v27 + 8;
            } while ((uint64_t)v25 << 3 != v27);
        }
        local_208 = *(uint128_t *)(((char *)((void *)v24)) + 112);
        sub_144dc3790(&local_208, local_228);
        local_1f8 = *(uint128_t *)local_228;
        if ((uint8_t)sub_142e83830(a1, &local_1f8) == 0) {
            v28 = a2->f0x4_32;
            a2->f0x4_32 = v28 + 1;
            *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v28 << 3) + 8) = v24;
        }
    continue_b39:
        v23 = v23 + 1;
    } while (v23 != (uint64_t)v22);
    return;
}

void sub_141bffa00(struct s_141bffa00_0 *a1, struct s_141bffa00_1 *a2)
{
    int32_t v1;
    struct s_141bffa00_32 *v2;
    uint64_t v3, v10, v11, v12;
    uint32_t v4, v5, v6, v7, v13;
    void *v8;
    struct s_141bffa00_33 *v9;

    v1 = a1->f0x1c98_32;
    if (v1 < 1) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = 0;
    v4 = a2->f0x4_32;
    for (;;) {
        v5 = *(uint32_u *)(((char *)((void *)a1)) + 5320 + v3 * 40 + 16);
        if (v5 != 0x1ffff) {
            v6 = v5 & 0x1ffff;
            v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v2->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v8 = (void *)v2->f0x0_64;
                if (v8 != NULL) {
                    v9 = (struct s_141bffa00_33 *)sub_144fe0500(*(uint32_u *)(((char *)(v8)) + v6 * v2->f0x8_32 + 156));
                    if (v9 != NULL) {
                        v10 = ((uint64_t)(sub_140083360(v9->f0x20_32)));
                        if (v10 != 0) {
                            v11 = (uint64_t)v4 << 3;
                            if (v4 != 0) {
                                v12 = 0;
                                for (;;) {
                                    if (*(uint64_u *)(((char *)((void *)a2)) + v12 + 8) == v10) goto L_b10;
                                    v12 = v12 + 8;
                                    if (v11 == v12) break;
                                }
                            }
                            v13 = v4 + 1;
                            a2->f0x4_32 = v13;
                            *(uint64_u *)(((char *)((void *)a2)) + v11 + 8) = v10;
                            v4 = v13;
                        }
                    }
                }
            }
        }
    L_b10:
        v3 = v3 + 1;
        if (v3 == (uint64_t)v1) break;
    }
    return;
}
