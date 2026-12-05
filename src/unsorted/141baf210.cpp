#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141baf210.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f3720.h"
#include "unsorted/14013d6d0.h"
#include "unsorted/14036d3f0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14080cbd0.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140d8c280.h"
#include "unsorted/140d8e3f0.h"
#include "unsorted/140d8f3e0.h"
#include "unsorted/14113f620.h"
#include "unsorted/141883fd0.h"
#include "unsorted/141a7c680.h"
#include "unsorted/141b32940.h"
#include "unsorted/141b32cd0.h"
#include "unsorted/141b39530.h"
#include "unsorted/141ddd490.h"
#include "unsorted/141f92990.h"
#include "unsorted/14262d0e0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11b0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145eb7b50.h"

void sub_141baf210(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    uint64_t r13;
    uint64_t r12;
    uint32_t v1, v7, v8, v10, v11, v12, v23, v27, v31, v32, v33, v34, v38, v39;
    bool v2, v4, v6, v22, v26, v30, v35;
    struct s_141baf210_32 *v3;
    uint8_t v5, v20, v36, v37;
    float v9, v16, v17;
    uint128_t v13, v14, v15, v41, v42, v44, v45, v48, v52;
    uint64_t v18, v25, v29, v47, v49, v51, v53;
    struct s_141baf210_34 *v19;
    struct s_141baf210_35 *v21;
    struct s_141baf210_36 *v24;
    struct s_141baf210_37 *v28;
    v256_t v40, v43, v46, v50;
    uint8_t local_2fa;
    uint8_t local_2f9;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint8_t local_2c8[40];
    uint8_t local_298[64];
    uint8_t local_258[40];
    uint8_t local_230[484];

    v1 = a3;
    v2 = a3 != 0;
    if (v2 || *(uint32_u *)&g_1476cfb18 != a1) {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
        sub_140d8e3f0(((struct s_140d8e3f0_0 *)(local_2c8)), v3);
        v4 = a1 == 0xf5a638b9;
        if (!v4) {
            sub_14262d0e0(0);
            if (a1 == 0x579ffac8) {
                v5 = 0;
                goto L_b7;
            }
            r13 = 0;
        }
        v5 = 1;
        if (!v2) {
            if (((uint32_t)*(uint64_u *)&local_2c8[32] & 8) != 0) {
                return;
            }
        }
    L_b7:
        local_2fa = a4;
        v6 = v3 == NULL;
        if (v6) {
            v7 = *(uint32_u *)&g_14abbef40;
            v8 = *(uint32_u *)&g_1476cfab0;
            local_2f8 = 0;
            v9 = 0.0f;
            v10 = v8;
            v11 = v8 == 0 ? v8 : v7 - v8;
        } else {
            local_2e8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_2e8, &local_2f8);
            v12 = *(uint32_u *)&g_1476cfab0;
            v13 = v_fsub32x4(local_2f8, *(uint128_u *)&g_1476cfac0);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v17 = as_f32(rsqrtss(as_u32(v16)));
            v9 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32)));
            r12 = (uint64_t)&local_2f8;
            v10 = v12;
            v11 = v12 == 0 ? v12 : *(uint32_u *)&g_14abbef40 - v12;
        }
        v18 = a5;
        *(float_u *)&g_1476cfab4 = v9 + *(float_u *)&g_1476cfab4;
        if (v18 != 0) {
            v19 = (struct s_141baf210_34 *)sub_144eb3780(*(uint32_u *)(a5 + 156));
            if (v19 != NULL) {
                if ((uint8_t)sub_144ec11b0(v19->f0xf74_32, *(uint32_u *)&g_1476cf930) != 0) {
                    *(uint8_t *)&g_1476cfb59 = *(uint8_t *)&g_1476cfb59 | 4;
                }
            }
        }
        v20 = local_2fa;
        if (v10 != 0) {
            if (((((uint8_t)sub_141883fd0() & v5) ^ 1) | v2) == 0) {
                if (a5 == 0 || *(uint32_u *)&g_1476cfca4 != 0) {
                    v1 = 0x77f4b616;
                } else {
                    sub_141a7c680(((struct s_1400016d0_33 *)(a5)));
                    v1 = 0x77f4b616;
                }
            }
            if (*(uint32_u *)&g_1476cfb18 == 0x71c21326) {
                if (a1 == 0x579ffac8) {
                    if (v6) {
                        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 5846, 0x1a46c16c);
                    } else {
                        v21 = (struct s_141baf210_35 *)sub_144dd7540(v3->f0x9c_32);
                        if (v21 == NULL) {
                            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_1468beca8)), 1, 5846, 0x1a46c16c);
                        } else if ((uint8_t)sub_14036d3f0(v21->f0x14_32) == 0) {
                            v22 = v1 == 0;
                            v23 = 0x9b59e553;
                            v1 = v22 ? v23 : v1;
                            goto L_b47;
                        }
                    }
                }
                v24 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
                local_2f9 = 0;
                if (v24 == NULL) {
                    v25 = 0;
                } else {
                    sub_140d8f3e0(local_298, v24->f0x9c_32);
                    v25 = *(uint32_u *)local_298;
                    v20 = local_2fa;
                }
                *(uint64_u *)local_298 = v25;
                sub_141ddd490(0x71c21326, &local_2f9, local_298);
            }
            if ((int32_t)a1 < 1470102216) {
                if (!v4 && a1 != 0x2da954c0) goto L_b47;
            } else {
                if (a1 == 0x579ffac8) {
                    v26 = v1 == 0;
                    v27 = 0x9b59e553;
                    v1 = v26 ? v27 : v1;
                    goto L_b47;
                }
                if (a1 != 0x5a42134c) {
                    if (a1 != 0x71c21326) goto L_b47;
                    v28 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab760c8));
                    local_2f9 = 1;
                    if (v28 == NULL) {
                        v29 = 0;
                    } else {
                        sub_140d8f3e0(local_298, v28->f0x9c_32);
                        v29 = *(uint32_u *)local_298;
                        v20 = local_2fa;
                    }
                    *(uint64_u *)local_298 = v29;
                    sub_141ddd490(0x71c21326, &local_2f9, local_298);
                }
            }
            v30 = v1 == 0;
            v31 = 0x930ca7f2;
            v1 = v30 ? v31 : v1;
        L_b47:
            v32 = *(uint32_u *)&g_1476cfb18;
            if ((v32 != 0x71c21326 || v11 < *(uint32_u *)&g_1476cfa68) && (v32 == 0x71c21326 || *(uint32_u *)&g_1476cf9f8 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_1476cfab4))) {
                if (v1 == 0x930ca7f2 || v1 == 0) {
                    v33 = v32;
                    goto L_b27;
                }
            }
            *(uint128_t *)&g_1476cfb40 = local_2f8;
            *(uint32_u *)&g_1476cfb24 = v1;
            *(uint32_u *)&g_1476cfcf0 = f32_to_i64_trunc(*(float_u *)&g_1476cfab4);
            *(uint32_u *)&g_1476cfcf4 = v11;
            v34 = *(uint32_u *)&g_1476cfb50 & 0x10000;
            v35 = (uint8_t)sub_141b32cd0() == 0;
            if (v35 || v34 == 0) {
                if (!v35) {
                    *(uint8_t *)&g_1476cfb52 = *(uint8_t *)&g_1476cfb52 | 1;
                }
                sub_140bb9650(&g_1476cfaf0);
            }
            v36 = 1;
            v37 = 1;
            goto L_b55;
        }
        v33 = *(uint32_u *)&g_1476cfb18;
    L_b27:
        v38 = *(uint32_u *)&g_1476cfb1c;
        v39 = v38 ^ a2;
        if (((v33 ^ a1) | v39) == 0) {
            return;
        }
        if (((((v33 ^ 0x579ffac8) | v39) == 0) & v20) == 1) {
            v40 = *(v256_u *)&g_1476cfab0;
            v41 = *(uint128_u *)&g_1476cfaf8;
            v42 = *(uint128_u *)&g_1476cfb08;
            *(v256_u *)&g_1476cfd20 = *(v256_u *)&g_1476cfad0;
            *(v256_u *)&g_1476cfd00 = v40;
            *(uint128_u *)&g_1476cfd48 = v41;
            *(uint128_u *)&g_1476cfd58 = v42;
            memcpy(&g_1476cfd68, &g_1476cfb18, 484);
            v37 = 0;
            goto L_b59;
        }
        v36 = v38 != a2;
        v37 = 0;
    L_b55:
        if ((v5 | v36) == 0) {
            if (*(uint32_u *)&g_1476cfd00 != 0) {
                if (*(uint32_u *)&g_1476cfd68 == 0x579ffac8) {
                    sub_145eb7b50();
                    v43 = *(v256_u *)&g_1476cfd00;
                    v44 = *(uint128_u *)&g_1476cfd48;
                    v45 = *(uint128_u *)&g_1476cfd58;
                    *(v256_u *)&g_1476cfad0 = *(v256_u *)&g_1476cfd20;
                    *(v256_u *)&g_1476cfab0 = v43;
                    *(uint128_u *)&g_1476cfaf8 = v44;
                    *(uint128_u *)&g_1476cfb08 = v45;
                    memcpy(&g_1476cfb18, &g_1476cfd68, 484);
                    memset(local_298, 0, 592);
                    *(uint64_u *)&local_298[40] = 0xffffffffffffffff;
                    ((struct class_146397430 *)((struct class_146397430 *)local_258))->ctor();
                    *(ptr_u *)local_258 = (void *)&g_146203c10;
                    *(uint32_u *)&local_230[396] = 0;
                    *(uint64_u *)&local_230[432] = 0;
                    *(uint32_u *)&local_230[440] = 0;
                    *(uint128_u *)local_230 = 0;
                    *(v256_u *)&local_230[24] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_230[44] = v256(0, 0, 0, 0);
                    *(uint128_t *)&local_230[456] = 0;
                    *(uint128_u *)&local_230[468] = 0;
                    v20 = local_2fa;
                    v46 = *(v256_u *)local_298;
                    v47 = *(uint64_u *)&local_258[24];
                    *(v256_u *)&g_1476cfd20 = *(v256_u *)&local_298[32];
                    v48 = *(uint128_u *)&local_258[8];
                    *(v256_u *)&g_1476cfd00 = v46;
                    *(uint64_u *)&g_1476cfd58 = v47;
                    v49 = *(uint64_u *)&local_258[32];
                    *(uint128_u *)&g_1476cfd48 = v48;
                    *(uint64_u *)&g_1476cfd60 = v49;
                    memcpy(&g_1476cfd68, local_230, 484);
                    if (v36 != 0) goto L_b59;
                    goto L_b60;
                }
            }
        }
        memset(local_298, 0, 592);
        *(uint64_u *)&local_298[40] = 0xffffffffffffffff;
        ((struct class_146397430 *)((struct class_146397430 *)local_258))->ctor();
        *(ptr_u *)local_258 = (void *)&g_146203c10;
        *(uint32_u *)&local_230[396] = 0;
        *(uint64_u *)&local_230[432] = 0;
        *(uint32_u *)&local_230[440] = 0;
        *(uint128_u *)local_230 = 0;
        *(v256_u *)&local_230[24] = v256(0, 0, 0, 0);
        *(v256_u *)&local_230[44] = v256(0, 0, 0, 0);
        *(uint128_t *)&local_230[456] = 0;
        *(uint128_u *)&local_230[468] = 0;
        v50 = *(v256_u *)local_298;
        v51 = *(uint64_u *)&local_258[24];
        *(v256_u *)&g_1476cfd20 = *(v256_u *)&local_298[32];
        v52 = *(uint128_u *)&local_258[8];
        *(v256_u *)&g_1476cfd00 = v50;
        *(uint64_u *)&g_1476cfd58 = v51;
        v53 = *(uint64_u *)&local_258[32];
        *(uint128_u *)&g_1476cfd48 = v52;
        *(uint64_u *)&g_1476cfd60 = v53;
        memcpy(&g_1476cfd68, local_230, 484);
    L_b59:
        local_2d8 = local_2f8;
        sub_141f92990(a1, a2, &local_2d8, v20);
    L_b60:
        if (a1 != 0) {
            sub_141b32940(v3, ((struct s_1400095e0_35 *)(local_2c8)));
        }
        if (((v37 ^ 1) | (a5 == 0)) == 0) {
            if (((uint8_t)sub_141883fd0() | v20) == 1) {
                sub_141b39530((uint16_t)(*(uint32_u *)&g_1476cff54 + 1));
            }
        }
    } else {
        *(uint32_u *)&g_1476cfb1c = a2;
    }
    return;
}
