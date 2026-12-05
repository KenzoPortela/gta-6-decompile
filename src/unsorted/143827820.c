#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143827820.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/140040580.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/140073030.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400fd510.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140808f30.h"
#include "unsorted/140a0a0c0.h"
#include "unsorted/140a57b70.h"
#include "unsorted/140a57bc0.h"
#include "unsorted/140a57c20.h"
#include "unsorted/140f458b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144fcb040.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1450bb4a0.h"

int8_t sub_143827820(struct s_143827820_0 *a1, uint8_t a2)
{
    struct s_143827820_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = (struct s_143827820_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x68_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x60_64 + v2);
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)v4) < 0) goto continue_b6;
        if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)v4) == 0) goto continue_b6;
        v5 = sub_1438278b0(a1, v4);
        if ((uint8_t)v5 == a2) {
            return 1;
        }
    continue_b6:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x68_16);
    return 0;
}

int8_t sub_1438278b0(struct s_1438278b0_0 *a1, void *a2)
{
    int32_t v1;
    uint8_t v2;
    uint64_t v3;
    float v4;
    struct s_1438278b0_32 *v5;
    struct s_1438278b0_33 *v6;
    void *v7, *v9;
    uint16_t v8;
    struct s_1438278b0_34 *v10;
    uint8_t local_b8[52];
    uint8_t local_78[52];

    v1 = (uint32_t)sub_140a57b70(a1, *(uint32_u *)a2);
    if (v1 < 0) {
        v2 = 0;
    } else {
        ((void (*)(FD_ANYARGS))class_1462e6510__vf27)((struct class_1462e6510 *)a1, (uint32_t)v1, local_78,   &v3);
        v4 = *(float_u *)&local_78[48];
        if (v4 == 0.0f) {
            v5 = (struct s_1438278b0_32 *)a1->f0x20_64;
            v6 = (struct s_1438278b0_33 *)sub_144e4c850(v5->f0x58_32, v5->f0x84_8);
            v7 = (void *)v6->f0x20_64;
            v3 = sub_14006bb80(v7, v6->f0x34_16, *(uint32_u *)a2);
            if ((uint16_t)v3 != 0xffff) {
                v8 = *(uint16_u *)(v7 + (int64_t)(int16_t)v3 * 112 + 26);
                if (v8 == 0xffff) {
                    v3 = v8;
                } else {
                    v9 = (void *)(v6->f0x28_64 + ((uint32_t)((uint64_t)v8 * 5) << 4));
                    v10 = *(ptr_u *)(v9 + 48);
                    ((void (*)(FD_ANYARGS))sub_144fcb040)(v9, local_b8, v6,   &v3);
                    v4 = f32_fma(v10->f0x58_f32, *(float_u *)&local_b8[32], f32_fma(v10->f0x54_f32, *(float_u *)&local_b8[16], f32_fma(v10->f0x50_f32, *(float_u *)local_b8, *(float_u *)&local_b8[48])));
                }
            }
        }
        v2 = 0.0f > v4;
    }
    return v2;
}

int8_t sub_1438279c0(uint32_t a1)
{
    struct s_1438279c0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v18;
    void *v7, *v11;
    uint128_t v8, v12;
    struct s_1438279c0_34 *v17;

    v1 = (struct s_1438279c0_32 *)sub_144fe37f0(a1);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)v1->f0x38_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & (v2 - 1);
        v11 = v7 + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_143827a53;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return 0;
                }
                v17 = *(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(v7 + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
                if (v17 == NULL) {
                    return 0;
                }
                return v17->f0xc0_f32 >= 1.0f;
            continue_143827a53:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return 0;
}

void sub_143827ac0(struct s_143827ac0_0 *a1)
{
    struct s_143827ac0_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_143827ac0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x68_16 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)(v1->f0x60_64 + v2);
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)v4) < 0) goto continue_b7;
        if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)v4) != 0) goto continue_b7;
        if ((uint8_t)sub_1438278b0(a1, v4) != 0) {
            sub_143827b50(a1, v4);
        }
    continue_b7:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x68_16);
    return;
}

void sub_143827b50(struct s_143827b50_0 *a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_140f458b0_0 *v4;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_140a57b70(a1, *(uint32_u *)a2);
    if ((int32_t)v1 >= 0) {
        if ((uint8_t)sub_140a57bc0(a1, *(uint32_u *)a2) == 0) {
            v2 = sub_144e25990(a1->f0x9c_32) + 24;
            v3 = sub_144e25cf0(*(uint64_u *)v2, (uint32_t)v1);
            v4 = *(ptr_u *)v2;
            local_28 = 0;
            local_38 = 0;
            sub_140f458b0(v4, (uint16_t)v3, 0xffffffff00000000, 0, &local_38, 0, 0, &local_28, 0);
        }
    }
    return;
}

int8_t sub_143827bf0(struct s_143827bf0_0 *a1)
{
    struct s_143827bf0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827bf0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x78_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x70_64 + v2)) < 0) goto continue_143827c41;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x70_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827c41:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x78_16);
    return 0;
}

int32_t sub_143827c70(struct s_143827c70_0 *a1)
{
    struct s_143827c70_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827c70_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x78_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x70_64 + v4)) >= 0) {
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x70_64 + v4));
            v2 = v2 + 1;
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x78_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

int8_t sub_143827d10(struct s_143827d10_0 *a1)
{
    struct s_143827d10_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827d10_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x28_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x20_64 + v2)) < 0) goto continue_143827d61;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x20_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827d61:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x28_16);
    return 0;
}

int32_t sub_143827d90(struct s_143827d90_0 *a1)
{
    struct s_143827d90_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827d90_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x28_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x20_64 + v4)) >= 0) {
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x20_64 + v4));
            v2 = v2 + 1;
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x28_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

int8_t sub_143827e30(struct s_143827e30_0 *a1)
{
    struct s_143827e30_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827e30_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x18_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x10_64 + v2)) < 0) goto continue_143827e81;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x10_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827e81:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x18_16);
    return 0;
}

int32_t sub_143827eb0(struct s_143827eb0_0 *a1)
{
    struct s_143827eb0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827eb0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x18_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x10_64 + v4)) >= 0) {
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x10_64 + v4));
            v2 = v2 + 1;
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x18_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

int8_t sub_143827f50(struct s_143827f50_0 *a1)
{
    struct s_143827f50_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_143827f50_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x38_16 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x30_64 + v2)) < 0) goto continue_143827fa1;
        v4 = sub_140a57bc0(a1, *(uint32_u *)(v1->f0x30_64 + v2));
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    continue_143827fa1:
        v3 = v3 + 1;
        v2 = v2 + 12;
    } while (v3 < v1->f0x38_16);
    return 0;
}

int32_t sub_143827fd0(struct s_143827fd0_0 *a1)
{
    struct s_143827fd0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_143827fd0_32 *)sub_140a57c20(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x38_16 == 0) {
        v2 = 0;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
    }
    v4 = 0;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    do {
        if ((int32_t)sub_140a57b70(a1, *(uint32_u *)(v1->f0x30_64 + v4)) >= 0) {
            v3 = (uint32_t)v3 + (uint8_t)sub_140a57bc0(a1, *(uint32_u *)(v1->f0x30_64 + v4));
            v2 = v2 + 1;
        }
        v5 = v5 + 1;
        v4 = v4 + 12;
    } while (v5 < v1->f0x38_16);
    return (v3 & 0xffffffffffffff00) | (((uint32_t)v3 == v2) & (v2 != 0));
}

void sub_143828070(struct s_143828070_0 *a1)
{
    struct s_1401e3b80_0 *v1;
    struct s_1401e3b80_0 *v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    sub_140a0aa20(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24), 0);
    sub_144e40a00(sub_1450bb780(a1->f0x9c_32), &local_28);
    v1 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
    local_38 = 0;
    sub_1401e3b80(v1, &local_38);
    sub_143827ac0(a1);
    v2 = (struct s_1401e3b80_0 *)sub_1450bb780(a1->f0x9c_32);
    local_48 = local_28;
    sub_1401e3b80(v2, &local_48);
    return;
}
