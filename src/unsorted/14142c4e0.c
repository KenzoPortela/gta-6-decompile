#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14142c4e0.h"
#include "unsorted/14019b070.h"
#include "unsorted/140a2e1d0.h"
#include "unsorted/140a2e200.h"
#include "unsorted/1411c66f0.h"
#include "unsorted/14142c790.h"
#include "unsorted/14142c7a0.h"
#include "unsorted/14147e450.h"
#include "unsorted/141996230.h"
#include "unsorted/1421a4720.h"
#include "unsorted/1422e1bd0.h"
#include "unsorted/14575e0b0.h"

int32_t sub_14142c4e0(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_14142c4e0_32 *v1;
    uint32_t v2, v14, v15;
    int64_t v3, v7, v8, v12, v22;
    uint64_t v4, v5, v11, v16, v19, v21;
    int32_t v6, v10, v13, v20, v23;
    uint16_t v9;
    uint128_t v17, v24;
    float v18;
    double v25;
    uint8_t local_20[8];

    if (a3 > 33) {
        return 0;
    }
    v1 = (struct s_14142c4e0_32 *)a5;
    v2 = *(uint32_u *)a4;
    switch ((uint64_t)a3) {
    case 0:
        v3 = sub_14575e0b0(a1);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 1:
        v3 = sub_1422e33a0(a1);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 14:
        v4 = a2 - 1;
        if (v4 > 7) {
            v3 = v2;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        }
        switch (v4) {
        case 0:
            break;
        case 1:
            v3 = sub_1421a4720(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 2: case 4: case 5: case 6:
            v3 = v2;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 3:
            v3 = sub_1411c66f0(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        case 7:
            v3 = sub_1411c66f0(a1);
            *(uint32_u *)a4 = v3;
            return (uint32_t)(v2 != (uint32_t)v3) + 1;
        default:
            __unreachable();
        }
    case 2:
        v3 = sub_14142c7a0(a1);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 3:
        if (a1 == 0) {
            v5 = 0;
        } else {
            v5 = *(uint16_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v6 = v1->f0x4_32;
            if (v6 >= 1) {
                v7 = (int16_t)v5;
                v8 = v7 / v6;
                if ((int32_t)v8 != v8) __trap("de");
                v5 = (uint32_t)(v7 % v6);
            }
        }
        *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v5, v1->f0x14_32);
        v3 = sub_1422e33b0(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 4:
        if (a1 == 0) {
            v9 = 0;
        } else {
            v9 = *(uint16_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v10 = v1->f0x4_32;
            if (v10 >= 1) {
                v9 = v9 % (uint64_t)(uint32_t)v10;
            }
        }
        *(uint16_u *)local_20 = v9;
        v11 = (uint64_t)local_20;
        v3 = sub_1421a4720(v11);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 5:
        if (a1 == 0) {
            v12 = 0;
        } else {
            v12 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v13 = v1->f0x4_32;
            if (v13 >= 1) {
                v12 = (uint32_t)((int32_t)v12 % v13);
            }
        }
        *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v12, v1->f0x14_32);
        v3 = sub_1411c66f0(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 6:
        if (a1 == 0) {
            v14 = 0;
        } else {
            v14 = *(uint32_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v15 = v1->f0x4_32;
            if ((int32_t)v15 >= 1) {
                v14 = v14 % v15;
            }
        }
        *(uint32_u *)local_20 = v14;
        v16 = (uint64_t)local_20;
        v3 = sub_1411c66f0(v16);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 7:
        if (a1 == 0) {
            v17 = 0;
        } else if (v1->f0x10_32 != 2) {
            v17 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
        } else {
            v18 = *(float_u *)a1;
            v17 = (uint128_t)as_u32(v18 - f32_round_trunc(v18));
        }
        *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v17, v1->f0x14_32);
        v3 = sub_14147e450(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 8: case 9: case 10: case 11: case 12: case 13: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 30:
        return 0;
    case 28:
        break;
    case 29: case 32:
        if (a1 == 0) {
            v19 = 0;
        } else {
            v19 = *(uint64_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v20 = v1->f0x4_32;
            if (v20 >= 1) {
                v19 = v19 % v20;
            }
        }
        *(uint64_u *)local_20 = v19;
        v21 = (uint64_t)local_20;
        v3 = sub_1411c66f0(v21);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    case 31:
        if (a1 == 0) {
            v22 = 0;
        } else {
            v22 = *(uint64_u *)a1;
        }
        if (v1->f0x10_32 == 1) {
            v23 = v1->f0x4_32;
            if (v23 >= 1) {
                v22 = v22 % v23;
            }
        }
        *(uint64_u *)local_20 = sub_141996230(v22, v1->f0x14_32);
        a1 = (uint64_t)local_20;
        break;
    case 33:
        if (a1 == 0) {
            v24 = 0;
        } else if (v1->f0x10_32 != 2) {
            v24 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
        } else {
            v25 = *(double_u *)a1;
            v24 = (uint128_t)as_u64(v25 - f64_round_trunc(v25));
        }
        *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v24, v1->f0x14_32);
        v3 = sub_1422e33c0(local_20);
        *(uint32_u *)a4 = v3;
        return (uint32_t)(v2 != (uint32_t)v3) + 1;
    default:
        __unreachable();
    }
    v3 = sub_1411c66f0(a1);
    *(uint32_u *)a4 = v3;
    return (uint32_t)(v2 != (uint32_t)v3) + 1;
}
