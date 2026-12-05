#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142871b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140005970.h"
#include "unsorted/14000a040.h"
#include "unsorted/140067900.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140100770.h"
#include "unsorted/14026efb0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/140388080.h"
#include "unsorted/1404dd290.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140c00e20.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/140daac10.h"
#include "unsorted/141a87d70.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141bdfa40.h"
#include "unsorted/14282fb90.h"
#include "unsorted/1428721d0.h"
#include "unsorted/142872220.h"
#include "unsorted/142872270.h"
#include "unsorted/144ecf830.h"
#include "unsorted/14519f120.h"
#include "unsorted/1455db8cc.h"

int32_t sub_142871b10(struct s_142871b10_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct class_146600350 *v6;
    uint32_t v7;
    uint8_t local_138[258];

    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_138, 0, a2);
    sub_144ed0120(local_138, 1, a4);
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2 + v3;
        if ((uint8_t)sub_140d0d800(*(uint32_u *)v5) == 0) goto continue_b12;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 == NULL) goto continue_b12;
        if ((uint8_t)sub_14519fae0(v6, local_138) == 0) goto continue_b12;
        v7 = *(uint32_u *)(v5 + 16);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if (v7 == 1) {
            if (*(uint32_u *)(v5 + 20) == a3) {
                return v4;
            }
        } else if (v7 == 3) {
            if (*(uint32_u *)(v5 + 20) != a3) {
                return v4;
            }
        } else if (v7 == 2) {
            return v4;
        }
    continue_b12:
        v3 = v3 + 24;
    } while ((uint64_t)((uint32_t)v1 << 3) * 3 != v3);
    return 0;
}

void sub_142871c30(struct s_142871c30_0 *a1, struct s_142871c30_1 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint8_t v1, v22, v30;
    struct s_142871c30_33 *v2;
    uint16_t v3, v10, v16;
    struct s_142871c30_34 *v4, *v6;
    uint64_t v5, v7, v13, v18, v29;
    void *v8, *v12, *v14, *v17, *v19, *v21;
    uint32_t v9, v20, v24, v25, v28, v33;
    uint128_t v11, v31, v32;
    struct class_146600350 *v15;
    struct class_146600350 *v23;
    struct s_140daac10_0 *v26;
    float v27;
    uint8_t local_231;
    uint8_t local_230[24];
    uint8_t local_218[72];
    uint8_t local_1d0[258];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xa9_8;
    if ((uint8_t)sub_140005970((uint32_t)((rbp & 0xffffffffffffff00) | v1)) == 0) {
        return;
    }
    v2 = (struct s_142871c30_33 *)a1->f0x60_64;
    if (v2 != NULL) {
        if ((((v1 & 2) == 0) | ((int8_t)v2->f0xd8_8 > -1)) != 1) {
            return;
        }
    }
    v3 = v2->f0x48_16;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_142871c30_34 *)v2->f0x40_64;
    v5 = v3;
    v6 = v4;
    do {
        v7 = v5 >> 1;
        v8 = (void *)v6 + v7 * 40;
        v9 = *(uint32_u *)v8;
        v5 = v9 >= a3 ? v7 : ~v7 + v5;
        v6 = (struct s_142871c30_34 *)(v9 < a3 ? (uint64_t)v8 + 40 : (uint64_t)v6);
    } while ((int64_t)v5 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 40 || v6->f0x0_32 != a3) {
        return;
    }
    if ((uint8_t)sub_142871b10((void *)v2 + 56, a2, a3, a4) != 0) {
        return;
    }
    if ((uint32_t)sub_14282fd40(a1->f0xb0_32, a1->f0xb8_64, a3) == 0) {
        return;
    }
    *(uint16_u *)local_1d0 = 0;
    *(uint8_t *)&local_1d0[2] = 1;
    *(v256_u *)&local_1d0[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_1d0[72] = 0;
    *(v256_u *)&local_1d0[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1d0[112] = 0;
    *(v256_u *)&local_1d0[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d0[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_1d0, 0, a2);
    sub_144ed0120(local_1d0, 1, a4);
    v10 = v6->f0x20_16;
    if (v10 == 0) {
        v11 = 0x3f800000;
    } else {
        v12 = (void *)v6->f0x18_64;
        v13 = 0;
        v11 = 0x3f800000;
        do {
            v14 = v12 + v13;
            if ((uint8_t)sub_140d0d800(*(uint32_u *)v14) == 0) goto continue_b17;
            v15 = *(ptr_u *)(v14 + 8);
            if (v15 != NULL) {
                if ((uint8_t)sub_14519fae0(v15, local_1d0) == 0) goto continue_b17;
            }
            v11 = insert128(v11, as_u32(as_f32((uint32_t)v11) * *(float_u *)(v14 + 16)), 0, 32);
        continue_b17:
            v13 = v13 + 24;
        } while ((uint64_t)((uint32_t)v10 << 3) * 3 != v13);
    }
    v16 = v6->f0x10_16;
    if (v16 == 0) {
        return;
    }
    v17 = (void *)v6->f0x8_64;
    *(uint64_u *)&local_218[64] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v18 = 0;
    do {
        v19 = v17 + v18;
        if ((uint8_t)sub_140d0d800(*(uint32_u *)v19) == 0) goto continue_b54;
        v20 = *(uint32_u *)(v19 + 16);
        if (v20 != 0) {
            if ((uint32_t)sub_14282fd40(a1->f0xb0_32, a1->f0xb8_64, a3) < v20) goto continue_b54;
        }
        v21 = v19 + 20;
        v22 = *(uint8_t *)v21;
        if ((a1->f0xa9_8 & 2) != 0) {
            if ((v22 & 8) != 0) goto continue_b54;
        } else if ((v22 & 0x20) != 0) goto continue_b54;
        v23 = *(ptr_u *)(v19 + 8);
        if (v23 != NULL) {
            if ((uint8_t)sub_14519fae0(v23, local_1d0) == 0) goto continue_b54;
        }
        v24 = a1->f0x68_32;
        v25 = *(uint32_u *)(v19 + 32);
        if (v25 != 0) {
            v26 = (struct s_140daac10_0 *)sub_1404dd470(a2->f0x9c_32);
            if (v26 != NULL) {
                *(uint64_u *)&local_218[8] = 0;
                *(uint32_u *)&local_218[16] = 0x43b7248b;
                *(uint8_t *)&local_218[20] = 0;
                *(ptr_u *)local_218 = (void *)&g_14670ed20;
                *(uint32_u *)&local_218[24] = v25;
                *(v256_u *)&local_218[28] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_218[60] = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)*(uint64_u *)&local_218[64] == 0) {
                    local_231 = 0;
                }
                sub_141bdfa40(v26, local_230, local_218, &local_231);
            }
        }
        v27 = as_f32((uint32_t)v11) * *(float_u *)(v19 + 24);
        v28 = *(uint32_u *)(v19 + 28);
        if (v28 == 4) {
            if (!(v27 > 1.1920929e-7f)) goto continue_b54;
            *(ptr_u *)local_230 = a2;
            *(uint32_u *)&local_230[8] = v24;
            *(ptr_u *)local_218 = local_230;
            *(ptr_u *)&local_218[8] = (void *)sub_142872220;
            *(ptr_u *)&local_218[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_230[12] = f32_to_i64_trunc(f32_round_floor(1000.0f * v27));
            v29 = (uint64_t)sub_140004380;
        } else if (v28 != 3) {
            v30 = *(uint8_t *)v21;
            if ((v30 & 1) == 0) {
                v31 = insert128(v11, as_u32(v27), 0, 32);
            } else {
                v31 = insert128(v11, as_u32(v27 * *(float_u *)&g_14abbef4c), 0, 32);
            }
            if (v28 == 2) {
                if (!(0.0f > as_f32((uint32_t)v31))) {
                    v32 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v31))), 0, 32);
                } else {
                    v32 = insert128(0xbf800000, as_u32(f32_max_x86(-1.0f, as_f32((uint32_t)v31))), 0, 32);
                }
                v31 = insert128(v32, as_u32(as_f32((uint32_t)v32) * *(float_u *)(sub_140388c40(a1) + (v30 & 4) + 56)), 0, 32);
            }
            if (!(f32_max_x86(as_f32((uint32_t)(v31 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v31)) > 1.1920929e-7f)) goto continue_b54;
            v33 = a1->f0x68_32;
            *(ptr_u *)local_230 = a2;
            *(uint32_u *)&local_230[8] = v33;
            *(uint32_u *)&local_230[12] = v31;
            *(uint32_u *)&local_230[16] = ((uint64_t)((v30 & 2) == 0) << 3) + 12;
            *(uint32_u *)&local_230[20] = a3;
            *(ptr_u *)local_218 = local_230;
            *(ptr_u *)&local_218[8] = (void *)sub_142872270;
            *(ptr_u *)&local_218[16] = (void *)sub_141b7b630;
            v29 = (uint64_t)sub_140004380;
        } else {
            if (!(v27 > 1.1920929e-7f)) goto continue_b54;
            *(ptr_u *)local_230 = a2;
            *(uint32_u *)&local_230[8] = v24;
            *(ptr_u *)local_218 = local_230;
            *(ptr_u *)&local_218[8] = (void *)sub_1428721d0;
            *(ptr_u *)&local_218[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_230[12] = f32_to_i64_trunc(f32_round_floor(1000.0f * v27));
            v29 = (uint64_t)sub_140004380;
        }
        *(uint64_u *)&local_218[24] = v29;
        sub_1402e5b80(4, local_218);
    continue_b54:
        v18 = v18 + 40;
    } while ((uint64_t)((uint32_t)v16 << 3) * 5 != v18);
    return;
}
