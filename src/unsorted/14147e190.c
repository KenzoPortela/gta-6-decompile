#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14147e190.h"
#include "unsorted/14019b070.h"
#include "unsorted/140a2e1d0.h"
#include "unsorted/140a2e200.h"
#include "unsorted/141420540.h"
#include "unsorted/14142c790.h"
#include "unsorted/14147e450.h"
#include "unsorted/141996230.h"
#include "unsorted/1422e1bd0.h"
#include "unsorted/145761f10.h"

int32_t sub_14147e190(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    struct s_14147e190_32 *v1;
    uint8_t v2;
    uint32_t v3, v21, v22;
    uint64_t v4, v6, v12, v18, v23, v24;
    int32_t v5, v9, v13, v17, v20;
    int64_t v7, v8, v14, v15, v19;
    uint128_t v10, v25;
    double v11;
    uint16_t v16;
    float v26;
    uint8_t local_20[8];

    v1 = (struct s_14147e190_32 *)a5;
    v2 = *(uint8_t *)a4;
    if (a3 != 7) {
        if (a3 > 14) {
            v3 = (uint32_t)a3 - 28;
            if (v3 > 5) {
                return 0;
            }
            switch ((uint64_t)v3) {
            case 0:
                break;
            case 1: case 4:
                if (a1 == 0) {
                    v4 = 0;
                } else {
                    v4 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v5 = v1->f0x4_32;
                    if (v5 >= 1) {
                        v4 = v4 % v5;
                    }
                }
                *(uint64_u *)local_20 = v4;
                v6 = (uint64_t)local_20;
                v7 = sub_141420820(v6);
                *(uint8_t *)a4 = v7;
                return (uint32_t)(v2 != (uint8_t)v7) + 1;
            case 2:
                return 0;
            case 3:
                if (a1 == 0) {
                    v8 = 0;
                } else {
                    v8 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v9 = v1->f0x4_32;
                    if (v9 >= 1) {
                        v8 = v8 % v9;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v8, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v10 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v10 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
                } else {
                    v11 = *(double_u *)a1;
                    v10 = (uint128_t)as_u64(v11 - f64_round_trunc(v11));
                }
                *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v10, v1->f0x14_32);
                v7 = sub_1422e33c0(local_20);
                *(uint8_t *)a4 = v7;
                return (uint32_t)(v2 != (uint8_t)v7) + 1;
            default:
                __unreachable();
            }
            v7 = sub_141420820(a1);
        } else {
            switch ((uint64_t)a3) {
            case 0:
                v7 = sub_141420820(a1);
                break;
            case 1:
                v7 = sub_145761f10(a1);
                break;
            case 2:
                v7 = sub_141420820(a1);
                break;
            case 3:
                if (a1 == 0) {
                    v12 = 0;
                } else {
                    v12 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v13 = v1->f0x4_32;
                    if (v13 >= 1) {
                        v14 = (int16_t)v12;
                        v15 = v14 / v13;
                        if ((int32_t)v15 != v15) __trap("de");
                        v12 = (uint32_t)(v14 % v13);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v12, v1->f0x14_32);
                v7 = sub_141420820(local_20);
                break;
            case 4:
                if (a1 == 0) {
                    v16 = 0;
                } else {
                    v16 = *(uint16_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v17 = v1->f0x4_32;
                    if (v17 >= 1) {
                        v16 = v16 % (uint64_t)(uint32_t)v17;
                    }
                }
                *(uint16_u *)local_20 = v16;
                v18 = (uint64_t)local_20;
                v7 = sub_141420820(v18);
                break;
            case 5:
                if (a1 == 0) {
                    v19 = 0;
                } else {
                    v19 = *(uint32_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v20 = v1->f0x4_32;
                    if (v20 >= 1) {
                        v19 = (uint32_t)((int32_t)v19 % v20);
                    }
                }
                *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v19, v1->f0x14_32);
                v7 = sub_141420820(local_20);
                break;
            case 6:
                if (a1 == 0) {
                    v21 = 0;
                } else {
                    v21 = *(uint32_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v22 = v1->f0x4_32;
                    if ((int32_t)v22 >= 1) {
                        v21 = v21 % v22;
                    }
                }
                *(uint32_u *)local_20 = v21;
                v23 = (uint64_t)local_20;
                v7 = sub_141420820(v23);
                break;
            case 7: case 8: case 9: case 10: case 11: case 12: case 13:
                return 0;
            case 14:
                v24 = a2 - 1;
                v7 = (uint32_t)((rbx & 0xffffffffffffff00) | v2);
                if (v24 > 7) {
                    return (uint32_t)(v2 != (uint8_t)v7) + 1;
                }
                switch (v24) {
                case 0:
                    v7 = sub_141420820(a1);
                    break;
                case 1:
                    v7 = sub_141420820(a1);
                    break;
                case 2: case 4: case 5: case 6:
                    return (uint32_t)(v2 != (uint8_t)v7) + 1;
                case 3:
                    v7 = sub_141420820(a1);
                    break;
                case 7:
                    v7 = sub_141420820(a1);
                    break;
                default:
                    __unreachable();
                }
                break;
            default:
                __unreachable();
            }
        }
    } else {
        if (a1 == 0) {
            v25 = 0;
        } else if (v1->f0x10_32 == 2) {
            v26 = *(float_u *)a1;
            v25 = (uint128_t)as_u32(v26 - f32_round_trunc(v26));
        } else {
            v25 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
        }
        *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v25, v1->f0x14_32);
        v7 = sub_14147e450(local_20);
    }
    *(uint8_t *)a4 = v7;
    return (uint32_t)(v2 != (uint8_t)v7) + 1;
}
