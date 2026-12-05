#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cbabc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005970.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bc20.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140c65040.h"
#include "unsorted/140cefbe0.h"
#include "unsorted/140f03270.h"
#include "unsorted/1410660a0.h"
#include "unsorted/14185c480.h"
#include "unsorted/1419ecd20.h"
#include "unsorted/14253df80.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453e2820.h"
#include "unsorted/1459dbb80.h"

void sub_141cbabc0(struct s_141cbabc0_0 *a1)
{
    struct s_1425452b0_0 *v1;
    float v2, v3, v15;
    struct s_1407e7cc0_0 *v4;
    void *v5, *v22, *v24;
    int32_t v6, v21;
    uint64_t v7, v23, v25, v26;
    struct s_141cbabc0_32 *v8;
    uint128_t v9, v10, v11, v12, v13, v14, v17, v27, v28, v29, v30, v31;
    struct s_141cbabc0_34 *v16;
    uint32_t v18, v20;
    struct s_141cbabc0_35 *v19;
    uint8_t local_238[72];
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b8[60];
    uint128_t local_178;
    uint8_t local_168[128];

    if (a1->f0x1128_8 == 0) {
        if ((uint8_t)sub_140005970(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x1131_8) == 0) {
            return;
        }
        if ((uint8_t)sub_14185c5a0(a1) != 0) {
            return;
        }
    }
    v1 = (struct s_1425452b0_0 *)a1->f0x20_64;
    if (v1 != NULL) {
        if (a1->f0x110c_f32 > 0.0f) {
            if (*(uint8_t *)(sub_140c65040(a1->f0x0_32) + 149) == 1) {
                sub_1425452b0(v1, a1->f0x8_64);
            }
        }
    }
    v2 = a1->f0x10c8_f32;
    if (!(v2 > 2.5f)) {
        return;
    }
    if ((uint8_t)sub_141cbb0a0(a1->f0x0_32) == 0) {
        return;
    }
    v3 = v2 * 1.5f;
    v4 = *(ptr_u *)&g_14a9ec940;
    local_1ec = 132;
    local_1f0 = 4;
    v5 = (void *)a1 + 96;
    local_178 = *(uint128_t *)v5;
    v6 = (uint32_t)sub_1453e2820(v4, &local_178, v3, local_168, 16, &local_1ec, &local_1f0, 0);
    if (v6 < 1) {
        return;
    }
    v7 = 0;
    for (;;) {
        v8 = (struct s_141cbabc0_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_238 + (v7 << 3) + 208) - 1780));
        if (v8 != NULL && v8->f0xfa_8 == 0) {
            v9 = *(uint128_t *)v5;
            local_1e8 = *(uint128_t *)((void *)v8 + 112);
            sub_144dc3790(&local_1e8, &local_1c8);
            v10 = v_fsub32x4(local_1c8, v9);
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = rsqrtps(v13);
            class_1462e6510__vf70((struct class_1462e6510 *)v8, local_1b8);
            v15 = f32_fma(f32_min_x86(f32_min_x86(*(float_u *)&local_1b8[16], *(float_u *)&local_1b8[20]), *(float_u *)&local_1b8[24]), -0.9f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)) & as_u32(as_f32((uint32_t)v13) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v13) * (as_f32((uint32_t)v14) * as_f32((uint32_t)v14)), 0.5f), as_f32((uint32_t)v14), as_f32((uint32_t)v14)))));
            if (v15 > a1->f0x10c8_f32 && v3 > v15) {
                v16 = (struct s_141cbabc0_34 *)sub_144db7a10(v8->f0x9c_32);
                if (v16 != NULL) {
                    v17 = v_fcmp_olt32x4(0, v13) & v_fmul32x4(v14, v10);
                    local_1d8 = v_fmul32x4(v17, u128(0x451c4000451c4000, 0x451c4000451c4000));
                    sub_1459dbb80(v16->f0x8_64, &local_1d8);
                    v18 = v8->f0x9c_32;
                    v19 = (struct s_141cbabc0_35 *)sub_144f1bf10(v18);
                    if (v19 == NULL) {
                        v20 = v18;
                    } else {
                        v21 = v19->f0x24_32;
                        if (v21 < 1) {
                            v20 = v18;
                        } else {
                            v22 = (void *)v19->f0x30_64;
                            *(ptr_u *)&local_238[64] = v19;
                            if (v22 == NULL) {
                                v20 = v18;
                            } else {
                                v23 = 0;
                                for (;;) {
                                    if (v22 != NULL) {
                                        v24 = v22 + v23;
                                        if ((uint8_t)sub_1410672c0(v24, local_1b8, 0) != 0 && (*(uint8_t *)(v24 + 89) & 1) == 0) {
                                            v25 = *(uint64_u *)&g_146df5b88;
                                            v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                                            *(uint64_u *)&g_146df5b88 = v26;
                                            if (0.75f > 3.051851e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fff)) {
                                                v27 = *(uint32_u *)&local_1b8[48];
                                                v28 = *(uint32_u *)&local_1b8[52];
                                                v29 = *(uint32_u *)&local_1b8[56];
                                                v30 = v_shuffle32x4(v_fmul32x4(v17, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 96), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 80), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 64))))), 0, 0, 1, 2, 7);
                                                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))) {
                                                    sub_1419ed230(v24, __noarg);
                                                }
                                            }
                                        }
                                    }
                                    if ((uint64_t)(uint32_t)v21 * 192 - 192 == v23) break;
                                    v22 = *(ptr_u *)(*(uint64_u *)&local_238[64] + 48);
                                    v23 = v23 + 192;
                                }
                                v20 = v8->f0x9c_32;
                            }
                        }
                    }
                    if ((uint8_t)sub_14528e7f0(v20) != 0) {
                        sub_140cefbe0(v8, 0, 0, 0xffffffff, 1);
                    }
                }
            }
        }
        v7 = v7 + 1;
        if (v7 == (uint32_t)v6) {
            return;
        }
    }
}

int8_t sub_141cbb0a0(uint32_t a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_140c65040(a1) + 141);
    return v1;
}
