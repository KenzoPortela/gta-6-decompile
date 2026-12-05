#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141995f70.h"
#include "unsorted/14019b070.h"
#include "unsorted/140a2e1d0.h"
#include "unsorted/140a2e200.h"
#include "unsorted/1411c66f0.h"
#include "unsorted/14142c790.h"
#include "unsorted/14142c7a0.h"
#include "unsorted/141996230.h"
#include "unsorted/1421a4720.h"
#include "unsorted/1422e1bd0.h"

int32_t sub_141995f70(uint64_t a1, uint64_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    struct s_141995f70_32 *v1;
    int64_t v2, v5, v9, v13, v14, v18;
    uint64_t v3, v10, v11, v17, v21, v26, v28, v29;
    uint32_t v4, v20, v22, v23;
    int32_t v6, v12, v16, v19, v27;
    uint128_t v7, v24;
    double v8;
    uint16_t v15;
    float v25;
    uint8_t local_20[8];

    v1 = (struct s_141995f70_32 *)a5;
    v2 = *(uint64_u *)a4;
    if (a3 != 32) {
        v3 = a3;
        v4 = v3 - 28;
        if (v4 <= 5) {
            switch ((uint64_t)v4) {
            case 0:
                break;
            case 1:
                goto L_141995f8b;
            case 2: case 4:
                return 0;
            case 3:
                if (a1 == 0) {
                    v5 = 0;
                } else {
                    v5 = *(uint64_u *)a1;
                }
                if (v1->f0x10_32 == 1) {
                    v6 = v1->f0x4_32;
                    if (v6 >= 1) {
                        v5 = v5 % v6;
                    }
                }
                *(uint64_u *)local_20 = sub_141996230(v5, v1->f0x14_32);
                a1 = (uint64_t)local_20;
                break;
            case 5:
                if (a1 == 0) {
                    v7 = 0;
                } else if (v1->f0x10_32 != 2) {
                    v7 = sub_1422e3160(*(uint64_u *)a1, v1->f0x8_32);
                } else {
                    v8 = *(double_u *)a1;
                    v7 = (uint128_t)as_u64(v8 - f64_round_trunc(v8));
                }
                *(uint64_u *)local_20 = (uint64_t)sub_1422e31b0(v7, v1->f0x14_32);
                v9 = sub_1422e3260(local_20);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            default:
                __unreachable();
            }
            v9 = sub_141996220(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        }
        if (a3 > 14) {
            return 0;
        }
        switch (v3) {
        case 0:
            v9 = sub_14142c7a0(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 1:
            v9 = sub_1422e31f0(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 14:
            v10 = a2 - 1;
            if (v10 > 7) {
                v9 = v2;
                return (uint32_t)(v2 != v9) + 1;
            }
            switch (v10) {
            case 0:
                break;
            case 1:
                v9 = sub_1421a4720(a1);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            case 2: case 4: case 5: case 6:
                v9 = v2;
                return (uint32_t)(v2 != v9) + 1;
            case 3:
                v9 = sub_1411c66f0(a1);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            case 7:
                v9 = sub_141996220(a1);
                *(uint64_u *)a4 = v9;
                return (uint32_t)(v2 != v9) + 1;
            default:
                __unreachable();
            }
        case 2:
            v9 = sub_14142c7a0(a1);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 3:
            if (a1 == 0) {
                v11 = 0;
            } else {
                v11 = *(uint16_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v12 = v1->f0x4_32;
                if (v12 >= 1) {
                    v13 = (int16_t)v11;
                    v14 = v13 / v12;
                    if ((int32_t)v14 != v14) __trap("de");
                    v11 = (uint32_t)(v13 % v12);
                }
            }
            *(uint16_u *)local_20 = (uint16_t)sub_1422e3090(v11, v1->f0x14_32);
            v9 = sub_1422e3200(local_20);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 4:
            if (a1 == 0) {
                v15 = 0;
            } else {
                v15 = *(uint16_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v16 = v1->f0x4_32;
                if (v16 >= 1) {
                    v15 = v15 % (uint64_t)(uint32_t)v16;
                }
            }
            *(uint16_u *)local_20 = v15;
            v17 = (uint64_t)local_20;
            v9 = sub_1421a4720(v17);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 5:
            if (a1 == 0) {
                v18 = 0;
            } else {
                v18 = *(uint32_u *)a1;
            }
            if (v1->f0x10_32 == 1) {
                v19 = v1->f0x4_32;
                if (v19 >= 1) {
                    v18 = (uint32_t)((int32_t)v18 % v19);
                }
            }
            *(uint32_u *)local_20 = (uint32_t)sub_14142c790(v18, v1->f0x14_32);
            v9 = sub_14019b340(local_20);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 6:
            if (a1 == 0) {
                v20 = 0;
            } else {
                v20 = *(uint32_u *)a1;
            }
            if (v1->f0x10_32 != 1) {
                *(uint32_u *)local_20 = v20;
                v21 = (uint64_t)local_20;
            } else {
                v22 = v1->f0x4_32;
                if ((int32_t)v22 < 1) {
                    *(uint32_u *)local_20 = v20;
                    v21 = (uint64_t)local_20;
                } else {
                    v23 = v20 % v22;
                    *(uint32_u *)local_20 = v23;
                    v21 = (uint64_t)local_20;
                }
            }
            v9 = sub_1411c66f0(v21);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 7:
            if (a1 == 0) {
                v24 = 0;
            } else if (v1->f0x10_32 != 2) {
                v24 = sub_140a2e200(*(uint32_u *)a1, v1->f0x8_32);
            } else {
                v25 = *(float_u *)a1;
                v24 = (uint128_t)as_u32(v25 - f32_round_trunc(v25));
            }
            *(uint32_u *)local_20 = (uint32_t)sub_140a2e1d0(v24, v1->f0x14_32);
            v9 = sub_1422e3230(local_20);
            *(uint64_u *)a4 = v9;
            return (uint32_t)(v2 != v9) + 1;
        case 8: case 9: case 10: case 11: case 12: case 13:
            return 0;
        default:
            __unreachable();
        }
    }
L_141995f8b:
    if (a1 == 0) {
        v26 = 0;
    } else {
        v26 = *(uint64_u *)a1;
    }
    if (v1->f0x10_32 == 1) {
        v27 = v1->f0x4_32;
        if (v27 < 1) {
            *(uint64_u *)local_20 = v26;
            v28 = (uint64_t)local_20;
        } else {
            v29 = v26 % v27;
            *(uint64_u *)local_20 = v29;
            v28 = (uint64_t)local_20;
        }
    } else {
        *(uint64_u *)local_20 = v26;
        v28 = (uint64_t)local_20;
    }
    v9 = sub_141996220(v28);
    *(uint64_u *)a4 = v9;
    return (uint32_t)(v2 != v9) + 1;
}

uint64_t sub_141996220(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint64_u *)a1;
}
