#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b1af60.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140386b20.h"
#include "unsorted/1406434b0.h"
#include "unsorted/140787a70.h"
#include "unsorted/140787b20.h"
#include "unsorted/1422f9d60.h"
#include "unsorted/1422f9d90.h"
#include "unsorted/1423018f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145647140.h"

void sub_141b1af60(struct s_141b1af60_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v5, v6, v9, v10, v11, v12, v23, v26, v32, v33, v34;
    void *v3, *v7, *v14, *v21, *v22, *v24;
    uint128_t v4, v8;
    uint64_t v13, v18, v19, v25, v27, v28, v30, v31;
    struct s_141b1af60_32 *v15;
    struct s_1406434b0_0 *v16;
    struct s_141b1af60_33 *v17;
    struct s_141b1af60_34 *v20;
    int32_t v29;
    uint8_t local_3c8[256];
    uint8_t local_2c8[256];
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[148];
    uint8_t local_a8[32];
    uint64_t local_80;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0x20_64;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + (uint64_t)v11 * 24) != v2) goto continue_141b1afe0;
                v12 = (v6 << 4) | v11;
                v13 = (uint64_t)v3 + (uint64_t)(v12 >> 4) * 400 + (uint64_t)(v11 & 0xf) * 24;
                if (v12 == -1) {
                    return;
                }
                v14 = (void *)(v13 + 32);
                v15 = *(ptr_u *)v14;
                if (v15 == NULL) {
                    return;
                }
                if ((int32_t)v15->f0x8_32 < 1) {
                    return;
                }
                v15->f0x8_32 = v15->f0x8_32 + 1;
                v16 = *(ptr_u *)((v12 != -1 ? v13 + 16 : 0) + 8);
                v17 = *(ptr_u *)v14;
                if (v16 != NULL) {
                    __chkstk();
                    *(ptr_u *)&local_1a8[8] = local_2c8;
                    *(uint64_u *)local_1a8 = 32;
                    __chkstk();
                    *(ptr_u *)&local_198[8] = local_3c8;
                    *(uint64_u *)local_198 = 32;
                    *(uint128_t *)local_a8 = 0;
                    *(ptr_u *)&local_a8[16] = local_1a8;
                    *(ptr_u *)&local_a8[24] = local_198;
                    local_80 = *(uint64_u *)a2;
                    if ((uint32_t)sub_1406434b0(v16, &local_80, local_a8) <= 1) {
                        v18 = *(uint64_u *)local_a8;
                        local_60 = v18;
                        if (v18 != 0) {
                            *(ptr_u *)local_1c8 = a1;
                            v19 = *(uint64_u *)a2;
                            *(ptr_u *)local_188 = local_1c8;
                            *(ptr_u *)&local_188[8] = (void *)sub_1423025e0;
                            *(ptr_u *)&local_188[16] = (void *)sub_1422f9d60;
                            v20 = *(ptr_u *)&local_a8[16];
                            *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                            *(uint64_u *)&local_1c8[8] = v19;
                            *(ptr_u *)&local_1c8[16] = a3;
                            *(ptr_u *)&local_1c8[24] = &local_60;
                            sub_1422f9d90(v20->f0x4_32, v20->f0x8_64, local_188);
                            v21 = (void *)local_60;
                            *(uint128_t *)local_58 = 0;
                            VCALL(v21, 25)(v21, local_58);
                            if (*(uint32_u *)&local_58[4] != 0) {
                                v22 = (void *)local_60;
                                *(v256_u *)&local_148[116] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                                VCALL(v22, 16)(v22, local_188);
                                v23 = *(uint32_u *)&local_58[4];
                                if (v23 != 0) {
                                    v24 = *(ptr_u *)&local_58[8];
                                    v25 = 0;
                                    do {
                                        v26 = *(uint32_u *)(v24 + v25);
                                        if (v26 == 0) {
                                            v27 = *(uint64_u *)local_188;
                                            v28 = *(uint64_u *)&local_188[8];
                                        } else {
                                            v29 = *(uint32_u *)&local_148[144];
                                            *(uint32_u *)&local_148[144] = v29 + 1;
                                            *(uint32_u *)(local_148 + ((int64_t)v29 << 2) - 48) = v26;
                                            v28 = *(int32_u *)&local_148[144];
                                            *(ptr_u *)local_188 = &local_188[16];
                                            *(uint64_u *)&local_188[8] = v28;
                                            v27 = (uint64_t)&local_188[16];
                                        }
                                        sub_1403877d0(&local_68, v27, v28);
                                        local_78 = local_68;
                                        sub_140787b20(a1, &local_78);
                                        if (*(uint64_u *)&local_188[8] != 0) {
                                            v30 = (int64_t)*(int32_u *)&local_148[144] - 1;
                                            *(uint32_u *)&local_148[144] = v30;
                                            *(ptr_u *)local_188 = &local_188[16];
                                            *(uint64_u *)&local_188[8] = v30;
                                        }
                                        v25 = v25 + 4;
                                    } while ((uint64_t)v23 << 2 != v25);
                                }
                            }
                            *(uint32_u *)&local_58[4] = 0;
                            v31 = *(uint64_u *)&local_58[8];
                            sub_144fc9930(local_188, 0);
                            if (v31 != 0) {
                                sub_144d9c130(v31);
                            }
                            sub_144fd9d80(*(uint64_u *)local_188);
                            *(uint64_u *)&local_58[8] = 0;
                            *(uint32_u *)local_58 = 0;
                            sub_144fc9930(local_188, 0);
                            sub_144fd9d80(*(uint64_u *)local_188);
                        }
                    }
                }
                if (v17 == NULL) {
                    return;
                }
                v32 = v17->f0x8_32;
                v17->f0x8_32 = v32 - 1;
                if (v32 != 1) {
                    return;
                }
                VCALL(v17, 1)(v17);
                v33 = v17->f0xc_32;
                v17->f0xc_32 = v33 - 1;
                if (v33 != 1) {
                    return;
                }
                VCALL(v17, 2)(v17);
                return;
            continue_141b1afe0:
                v34 = (v10 - 1) & v10;
                v10 = v34;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}
