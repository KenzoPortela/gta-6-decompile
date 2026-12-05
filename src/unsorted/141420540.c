#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141420540.h"
#include "unsorted/14019b070.h"
#include "unsorted/140a2e1d0.h"
#include "unsorted/140a2e200.h"
#include "unsorted/14142c790.h"
#include "unsorted/141996230.h"
#include "unsorted/1422e1bd0.h"
#include "unsorted/1422e3c80.h"
#include "unsorted/1422e3c90.h"
#include "unsorted/1422e3ca0.h"
#include "unsorted/1422e3cb0.h"
#include "unsorted/14575c650.h"
#include "unsorted/14575c660.h"
#include "unsorted/14575c670.h"
#include "unsorted/14575c680.h"

int32_t sub_141420540(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    uint64_t rbx;
    uint8_t v1;
    struct s_141420540_32 *v2;
    uint32_t v3, v4, v22, v23;
    uint64_t v5, v7, v8, v13, v19, v24;
    int32_t v6, v10, v14, v18, v21;
    int64_t v9, v15, v16, v20;
    uint128_t v11, v25;
    double v12;
    uint16_t v17;
    float v26;
    uint8_t local_20[8];

    v1 = *(uint8_t *)a4;
    if (a3 != 0) {
        v2 = (struct s_141420540_32 *)a5;
        v3 = (uint64_t)a3 - 1;
        if (v3 > 13) {
            v4 = (uint32_t)a3 - 28;
            if (v4 > 5) {
                return 0;
            }
            switch ((uint64_t)v4) {
            case 0:
                break;
            case 1: case 4:
                if (a1 == 0) {
                    v5 = 0;
                } else {
                    v5 = *(uint64_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v6 = v2->f0x4_32;
                    if (v6 >= 1) {
                        v5 = v5 % v6;
                    }
                }
                *(uint64_u *)local_20 = v5;
                v7 = (uint64_t)local_20;
                v8 = sub_1422e3ca0(v7);
                *(uint8_t *)a4 = v8;
                return (uint32_t)(v1 != (uint8_t)v8) + 1;
            case 2:
                return 0;
            case 3:
                if (a1 == 0) {
                    v9 = 0;
                } else {
                    v9 = *(uint64_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v10 = v2->f0x4_32;
                    if (v10 >= 1) {
                        v9 = v9 % v10;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v9, v2->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v11 = 0;
                } else if (v2->f0x10_32 != 2) {
                    v11 = sub_1422e3160(*(uint64_u *)a1, v2->f0x8_32);
                } else {
                    v12 = *(double_u *)a1;
                    v11 = (uint128_t)as_u64(v12 - f64_round_trunc(v12));
                }
                *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v11, v2->f0x14_32);
                v8 = sub_1422e3cb0(local_20);
                *(uint8_t *)a4 = v8;
                return (uint32_t)(v1 != (uint8_t)v8) + 1;
            default:
                __unreachable();
            }
            v8 = sub_14575c660(a1);
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v8 = sub_1422e3c80(a1);
                break;
            case 13:
                if (a2 != 1) {
                    if (a2 == 4) {
                        v8 = sub_14575c670(a1);
                        break;
                    }
                    if (a2 == 2) {
                        v8 = sub_1422e3c90(a1);
                        break;
                    }
                    if (a2 != 8) {
                        v8 = (uint32_t)((rbx & 0xffffffffffffff00) | v1);
                        return (uint32_t)(v1 != (uint8_t)v8) + 1;
                    }
                    v8 = sub_1422e3ca0(a1);
                    break;
                }
            case 1:
                v8 = sub_14575c650(a1);
                break;
            case 2:
                if (a1 == 0) {
                    v13 = 0;
                } else {
                    v13 = *(uint16_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v14 = v2->f0x4_32;
                    if (v14 >= 1) {
                        v15 = (int16_t)v13;
                        v16 = v15 / v14;
                        if ((int32_t)v16 != v16) __trap("de");
                        v13 = (uint32_t)(v15 % v14);
                    }
                }
                *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v13, v2->f0x14_32);
                v8 = sub_1422e3c90(local_20);
                break;
            case 3:
                if (a1 == 0) {
                    v17 = 0;
                } else {
                    v17 = *(uint16_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v18 = v2->f0x4_32;
                    if (v18 >= 1) {
                        v17 = v17 % (uint64_t)(uint32_t)v18;
                    }
                }
                *(uint16_u *)local_20 = v17;
                v19 = (uint64_t)local_20;
                v8 = sub_1422e3c90(v19);
                break;
            case 4:
                if (a1 == 0) {
                    v20 = 0;
                } else {
                    v20 = *(uint32_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v21 = v2->f0x4_32;
                    if (v21 >= 1) {
                        v20 = (uint32_t)((int32_t)v20 % v21);
                    }
                }
                *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v20, v2->f0x14_32);
                v8 = sub_141420830(local_20);
                break;
            case 5:
                if (a1 == 0) {
                    v22 = 0;
                } else {
                    v22 = *(uint32_u *)a1;
                }
                if (v2->f0x10_32 == 1) {
                    v23 = v2->f0x4_32;
                    if ((int32_t)v23 >= 1) {
                        v22 = v22 % v23;
                    }
                }
                *(uint32_u *)local_20 = v22;
                v24 = (uint64_t)local_20;
                v8 = sub_14575c670(v24);
                break;
            case 6:
                if (a1 == 0) {
                    v25 = 0;
                } else if (v2->f0x10_32 == 2) {
                    v26 = *(float_u *)a1;
                    v25 = (uint128_t)as_u32(v26 - f32_round_trunc(v26));
                } else {
                    v25 = sub_140a2e200(*(uint32_u *)a1, v2->f0x8_32);
                }
                *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v25, v2->f0x14_32);
                v8 = sub_14575c680(local_20);
                break;
            case 7: case 8: case 9: case 10: case 11: case 12:
                return 0;
            default:
                __unreachable();
            }
        }
    } else {
        v8 = sub_141420820(a1);
    }
    *(uint8_t *)a4 = v8;
    return (uint32_t)(v1 != (uint8_t)v8) + 1;
}

int8_t sub_141420820(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint8_t *)a1;
}

int8_t sub_141420830(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)a1 != 0;
}
