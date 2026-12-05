#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143d2e540.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006c10.h"
#include "unsorted/140007980.h"
#include "unsorted/14001b8c0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140049600.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14006e7f0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140132370.h"
#include "unsorted/14013fff0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401774e0.h"
#include "unsorted/140178180.h"
#include "unsorted/140188d30.h"
#include "unsorted/14018d860.h"
#include "unsorted/140194750.h"
#include "unsorted/14025f410.h"
#include "unsorted/140388080.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140524a00.h"
#include "unsorted/140603420.h"
#include "unsorted/140765e40.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1409f0620.h"
#include "unsorted/140a300f0.h"
#include "unsorted/140c2e150.h"
#include "unsorted/1412ec180.h"
#include "unsorted/1412ec440.h"
#include "unsorted/1412ec470.h"
#include "unsorted/14156d970.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141902fd0.h"
#include "unsorted/141c864b0.h"
#include "unsorted/141d3f6b0.h"
#include "unsorted/141d91ff0.h"
#include "unsorted/141f128f0.h"
#include "unsorted/142093bb0.h"
#include "unsorted/142113e00.h"
#include "unsorted/1421c3410.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/1439569b0.h"
#include "unsorted/143f599a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/144ef3640.h"
#include "unsorted/144f855e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/14502fdc0.h"
#include "unsorted/145036060.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1451b9cb0.h"
#include "unsorted/1453c3ab0.h"
#include "unsorted/145b3f980.h"

float sub_143d2e540(struct s_143d2e540_0 *a1, float a2)
{
    float v1, v2;

    v1 = as_f32((uint32_t)~(int32_t)-(int32_t)(a2 < 0.0f) & as_u32(f32_min_x86(1.0f, a2)));
    a1->f0x8_f32 = v1;
    v2 = f32_max_x86(a1->f0x4_f32, v1 * a1->f0x0_f32);
    a1->f0x4_f32 = v2;
    return v2;
}

uint128_t sub_143d2e580(struct s_143d2e580_0 *a1)
{
    return sub_14004a980(a1, a1->f0x0_32);
}

struct class_146544600 *class_146544600::vf0(uint32_t a2)
{
    struct s_140c2e150_0 *v1;
    uint32_t v2, v6, v7, v8;
    uint64_t v3, v9, v10, v11;
    void *v4;
    struct s_143d2e590_32 *v5;
    bool v12;

    v1 = (struct s_140c2e150_0 *)this->f0xf0_64;
    v2 = this->f0xec_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        do {
            sub_140c2e150(v1);
            v1 = ((struct s_140c2e150_0 *)(((char *)((void *)v1)) + 288));
            v3 = v3 - 288;
        } while (v3 != 0);
        v1 = (struct s_140c2e150_0 *)this->f0xf0_64;
    }
    this->f0xec_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 248 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0xe8_32 = 1;
    this->f0xf0_64 = 0;
    this->f0xc4_32 = 0;
    v4 = (void *)this->f0xc8_64;
    if ((uint64_t)this + 208 != (uint64_t)v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0xc0_32 = 1;
    this->f0xc8_64 = 0;
    if (a2 == 0) {
        return this;
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadb8));
    v6 = ((uint64_t)this - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v8 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v9 & 0x1ffff) | (v8 & 0xfffe0000);
        v11 = v5->f0x20_64;
        v12 = v9 == v11;
        v5->f0x20_64 = v12 ? ((v9 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v9 != v11) {
            v9 = v12 ? v9 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, this);
    }
    return this;
}

int32_t sub_143d2e730(struct s_143d2e730_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    void *v2;
    struct s_143d2e730_32 *v3;
    struct s_143d2e730_33 *v4;
    uint8_t v5;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if ((a1->f0x10_8 & 4) != 0) {
        return v1;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((struct s_143d2e730_32 *)(*(ptr_u *)(((char *)(v2)) + 32)));
    if ((uint8_t)sub_1451bb770(v3->f0x5c_32) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1401781c0(v3->f0x40c_32) != 0) {
        return v1;
    }
    v4 = (struct s_143d2e730_33 *)sub_144f855e0(*(uint32_u *)(((char *)(v2)) + 156));
    if (v4 != NULL && v4->f0x1e0_8 == 27) {
        return v1;
    }
    v5 = *(uint8_t *)(((char *)(v2)) + 250);
    if (v5 > 6 || !(((uint32_t)98 >> ((uint32_t)v5 & 0x1f)) & 1)) {
        if ((uint8_t)sub_140603420(((struct s_1400016d0_33 *)(v2)), 0) == 0) {
            v1 = (rbx & 0xffffffffffffff00) | (a1->f0x11_8 & 1);
        }
    }
    return v1;
}

void sub_143d2e7c0(struct s_143d2e7c0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a1->f0x4_32;
    v2 = (void *)a1->f0x8_64;
    v3 = ((char *)((void *)a1)) + 16;
    if (v1 != 0) {
        memcpy(v3, v2, ((uint64_t)v1 << 2) + ((uint64_t)v1 << 4));
    }
    if (((v2 == NULL) | (v3 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = (uint64_t)v3;
    a1->f0x0_32 = 1;
    return;
}

void sub_143d2e820(uint64_t a1)
{
    struct s_143d2e820_33 *v1;
    void *v2, *v5;
    uint64_t v3;
    struct s_143d2e820_36 *v4;

    sub_143d2e9e0(((struct s_141f128f0_407 *)(sub_145b3f980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(315);
    sub_1412ec180(315, 0, 0);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 100);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 1;
    sub_143d2e9f0(((struct s_141f128f0_407 *)(sub_145b3f980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(315);
    sub_1412ec180(315, 0, 0);
    v1 = (struct s_143d2e820_33 *)sub_1412ec440();
    v2 = ((char *)((void *)v1)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v2)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v1->f0x160_64)), ((struct class_1461fd800 *)(v2)));
    v1->f0x197_8 = 1;
    v1->f0x195_8 = 1;
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 1000);
    *(uint32_u *)(((char *)(sub_1412ec440())) + 272) = 5;
    sub_143d2ea00(((struct s_141f128f0_407 *)(sub_145b3f980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(315);
    sub_1412ec180(315, 0, 0);
    sub_141902fd0(((void *)(a1)), 1);
    sub_141d91ff0(((struct s_141d91ff0_0 *)(sub_1412ec440())), 250);
    sub_143d2ea10(((struct s_141f128f0_407 *)(sub_145b3f980(((struct s_1401f45a0_32 *)(*(uint64_u *)&g_14a9b3db0))))));
    sub_141c864b0();
    sub_1412ec470(315);
    sub_1412ec180(315, 0, 0);
    v3 = ((uint64_t)(((char *)(sub_1412ec1f0())) + 217));
    *(uint8_t *)v3 = *(uint8_t *)v3 | 4;
    v4 = (struct s_143d2e820_36 *)sub_1412ec440();
    v5 = ((char *)((void *)v4)) + 192;
    sub_141d3f6b0(((struct class_1461fd800 *)(v5)));
    sub_14179e3c0(((struct s_14179e3c0_0 *)(v4->f0x160_64)), ((struct class_1461fd800 *)(v5)));
    v4->f0x197_8 = 1;
    v4->f0x195_8 = 0;
    sub_143f69dc0(((struct class_146567010 *)(*(uint64_u *)&g_14ab760a0)), 283); return;
}

void sub_143d2e9e0(struct s_143d304e0_0 *a1)
{
    sub_143d304e0(a1); return;
}

void sub_143d2e9f0(struct s_143d2fba0_0 *a1)
{
    sub_143d2fba0(a1); return;
}

void sub_143d2ea00(struct s_143d2f310_0 *a1)
{
    sub_143d2f310(a1); return;
}

void sub_143d2ea10(struct s_143d2ea20_0 *a1)
{
    sub_143d2ea20(a1); return;
}

void sub_143d2ea20(struct s_143d2ea20_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d2ea20_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadb8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439606d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d2eaf0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x74d2586);
    return;
}

int32_t sub_143d2eaf0(void *a1)
{
    uint64_t rdi;
    struct s_143d2eaf0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d2eaf0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d2eaf0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d2eaf0_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d2eaf0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d2eaf0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d2ed80;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d2eaf0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d2ee80(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d2ee80(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d2eaf0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d2ed80(struct s_143d2ed80_0 *a1, struct s_143d2ed80_1 *a2)
{
    struct s_143d2ed80_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143d2ed80_32 *)a1->f0x8_64;
    sub_143d2f0c0(v1, a2->f0x20_32);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v2 == 0 ? 1 : v2;
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = v1->f0x1a4_32;
                v9 = v5 == v8;
                v1->f0x1a4_32 = v9 ? v6 : v8;
                if (v9) {
                    v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                    v11 = *(uint16_u *)(v1->f0x1b8_64 + (v10 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v10 << 2)) = v5 + v3;
                    sub_143d2f0c0(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d2ee80(struct s_143d2ee80_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v8, v14, v18, v20;
    uint64_t v2, v6, v12, v24;
    void *v3, *v4, *v9, *v15, *v23;
    struct s_143d2ee80_34 *v7;
    struct s_144e7eea0_0 *v10, *v25, *v27;
    int32_t v11, v26;
    struct s_143d2ee80_33 *v13;
    uint32_t v16, v17, v19;
    struct s_143d2ee80_32 *v21;
    uint8_t v22;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        if ((int32_t)a1->f0x110_32 > 4) {
            v6 = 0;
            for (;;) {
                v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                v8 = *(uint16_u *)(*(uint64_u *)v4 + (v6 << 1));
                *(uint16_u *)local_46 = v8;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & v7->f0x30_32) == 0) {
                    v9 = (void *)v7->f0x0_64;
                    if (v9 != NULL) {
                        sub_142093bb0(((struct s_140049600_0 *)(((char *)(v9)) + v8 * v7->f0x8_32)));
                    }
                }
                v10 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v10 != NULL) {
                    sub_144e7eea0(v10, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
                }
                v6 = v6 + 1;
                if (v5 == v6) {
                    v11 = v1;
                    goto L_b31;
                }
            }
        }
        v12 = 0;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
        do {
            v14 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
            if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b18;
            v15 = (void *)v13->f0x0_64;
            if (v15 != NULL) {
                sub_142093bb0(((struct s_140049600_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)));
                v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            }
        continue_b18:
            v12 = v12 + 1;
        } while (v5 != v12);
        v16 = (r13 & 0xffffffffffffff00) | 1;
        v17 = v5;
        v11 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v18 = *(uint16_u *)(((char *)(v4)) + 8);
        v16 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v18 == 0) {
            return;
        }
        *(uint32_u *)&local_46[2] = v1;
        v19 = 0;
        v17 = v18;
        do {
            v20 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v19 << 1));
            v21 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            *(uint16_u *)local_46 = v20;
            if ((~*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v20 << 2)) & v21->f0x30_32) != 0) {
                v22 = v16;
            } else {
                v23 = (void *)v21->f0x0_64;
                if (v23 == NULL) {
                    v22 = v16;
                } else if ((uint8_t)sub_142093bb0(((struct s_140049600_0 *)(((char *)(v23)) + v21->f0x8_32 * v20))) == 0) {
                    v24 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v20 >> 5) << 2);
                    *(uint32_u *)v24 = *(uint32_u *)v24 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                    sub_1450036f0(a1, v20);
                    v22 = 0;
                    v19 = v19 - 1;
                    v17 = v17 - 1;
                } else {
                    v22 = v16;
                }
            }
            v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v25 == NULL) | v22) == 0) {
                sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v26 = v19 + 1;
            v19 = v26;
        } while ((int32_t)v19 < (int32_t)v17);
        v11 = *(uint32_u *)&local_46[2];
    }
    v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v27 != NULL && (uint8_t)v16 != 0) {
        if (v17 != 0) {
            sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v17);
        }
    }
L_b31:
    if (a2 < v11) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d2f0c0(struct s_143d2f0c0_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2, v3;
    uint64_t v4, v7, v12, v17, v21;
    uint16_t v5, v9, v13, v19, v22;
    struct s_143d2f0c0_33 *v8;
    void *v10, *v15, *v20, *v24;
    struct s_144e7eea0_0 *v11, *v16, *v25;
    struct s_143d2f0c0_32 *v14, *v18, *v23;
    int64_t v26;
    uint8_t local_4a[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_4a[6] = v5;
        *(uint32_u *)&local_4a[2] = v6;
        if (v6 > 4) {
            if (v3) {
                v7 = 0;
                do {
                    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                    *(uint16_u *)local_4a = v9;
                    if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                        v10 = (void *)v8->f0x0_64;
                        if (v10 != NULL) {
                            sub_142093bb0(((struct s_140049600_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)));
                        }
                    }
                    v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v11 != NULL) {
                        sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v7 = v7 + 1;
                } while (v5 != v7);
            } else {
                v12 = 0;
                do {
                    v13 = *(uint16_u *)(*(uint64_u *)v4 + (v12 << 1));
                    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    *(uint16_u *)local_4a = v13;
                    if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v13 << 2)) & v14->f0x30_32) == 0) {
                        v15 = (void *)v14->f0x0_64;
                        if (v15 != NULL) {
                            if ((uint8_t)sub_142093bb0(((struct s_140049600_0 *)(((char *)(v15)) + v14->f0x8_32 * v13))) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v13, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v16 != NULL) {
                        sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, local_4a, 1);
                    }
                    v12 = v12 + 1;
                } while (v5 != v12);
            }
        } else if (v3) {
            v17 = 0;
            v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            do {
                v19 = *(uint16_u *)(*(uint64_u *)v4 + (v17 << 1));
                if ((~*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & v18->f0x30_32) != 0) goto continue_b30;
                v20 = (void *)v18->f0x0_64;
                if (v20 != NULL) {
                    sub_142093bb0(((struct s_140049600_0 *)(((char *)(v20)) + v19 * v18->f0x8_32)));
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b30:
                v17 = v17 + 1;
            } while (v5 != v17);
        } else {
            v21 = 0;
            do {
                v22 = *(uint16_u *)(*(uint64_u *)v4 + (v21 << 1));
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) goto continue_b8;
                v24 = (void *)v23->f0x0_64;
                if (v24 == NULL) goto continue_b8;
                if ((uint8_t)sub_142093bb0(((struct s_140049600_0 *)(((char *)(v24)) + v23->f0x8_32 * v22))) == 0) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v22, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v21 = v21 + 1;
            } while (v5 != v21);
        }
        v25 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v26 = *(uint32_u *)&local_4a[6];
        if (((v25 != NULL) & (*(int32_u *)&local_4a[2] < 5)) != 0) {
            sub_144e7eea0(v25, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v26);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d2f310(struct s_143d2f310_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d2f310_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadb8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439606d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d2f3e0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x5ce64362);
    return;
}

int32_t sub_143d2f3e0(void *a1)
{
    uint64_t rdi;
    struct s_143d2f3e0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d2f3e0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d2f3e0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d2f3e0_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d2f3e0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d2f3e0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d2f670;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d2f3e0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d2fa20(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d2fa20(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d2f3e0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d2f670(struct s_143d2f670_0 *a1, struct s_143d2f670_1 *a2)
{
    struct s_143d2f670_32 *v1;
    int32_t v2, v3, v9, v35;
    void *v4, *v13, *v18, *v39, *v44;
    bool v5, v27, v31;
    uint64_t v6, v10, v15, v28, v32, v36, v41, v46;
    uint16_t v7, v12, v17, v29, v33, v38, v43;
    uint128_t v8, v34;
    struct s_143d2f670_34 *v11;
    struct s_144e7eea0_0 *v14, *v19, *v40, *v45;
    struct s_143d2f670_33 *v16;
    uint32_t v20, v21, v22, v23, v24, v25, v26, v30;
    struct s_143d2f670_36 *v37;
    struct s_143d2f670_35 *v42;
    uint16_t local_70;
    uint8_t local_6e[22];

    v1 = (struct s_143d2f670_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_6e[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_6e[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = *(uint32_u *)(v6 + 16);
        v9 = v1->f0x110_32;
        *(uint32_u *)&local_6e[2] = v9;
        if (v9 > 4) {
            v10 = 0;
            do {
                v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                v12 = *(uint16_u *)(*(uint64_u *)v6 + (v10 << 1));
                *(uint16_u *)local_6e = v12;
                if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) == 0) {
                    v13 = (void *)v11->f0x0_64;
                    if (v13 != NULL) {
                        sub_145036060(((struct s_140049600_0 *)(((char *)(v13)) + v12 * v11->f0x8_32)), v8);
                    }
                }
                v14 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v14 != NULL) {
                    sub_144e7eea0(v14, (uint32_t)(int16_t)v1->f0x192_16, local_6e, 1);
                }
                v10 = v10 + 1;
            } while (v7 != v10);
        } else {
            v15 = 0;
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v15 << 1));
                if ((~*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & v16->f0x30_32) != 0) goto continue_b6;
                v18 = (void *)v16->f0x0_64;
                if (v18 != NULL) {
                    sub_145036060(((struct s_140049600_0 *)(((char *)(v18)) + v17 * v16->f0x8_32)), v8);
                    v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b6:
                v15 = v15 + 1;
            } while (v7 != v15);
        }
        v19 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        if (((v19 != NULL) & (*(int32_u *)&local_6e[2] < 5)) != 0) {
            sub_144e7eea0(v19, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v7);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v20 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v20 == 0 ? 1 : v20;
            if (-v20 != 0) break;
        } else {
            v21 = v1->f0x1a0_32;
            v22 = v21 - 1;
            do {
                v23 = v1->f0x1a4_32;
                v24 = v23 + 1;
                v25 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v23 & v22) << 2));
                if (v25 != v24) continue;
                v26 = v1->f0x1a4_32;
                v27 = v23 == v26;
                v1->f0x1a4_32 = v27 ? v24 : v26;
                if (!v27) continue;
                v28 = (uint32_t)(v27 ? (uint64_t)v23 : (uint64_t)v26) & v22;
                v29 = *(uint16_u *)(v1->f0x1b8_64 + (v28 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v28 << 2)) = v23 + v21;
                v30 = v1->f0x20_32;
                v31 = (uint16_t)v30 > v29;
                v32 = *(uint64_u *)(v31 ? *(uint64_u *)&local_6e[6] : *(uint64_u *)&local_6e[14]) + ((uint64_t)(v29 - (uint32_t)(uint16_t)(v31 ? 0 : v30)) << 5);
                v33 = *(uint16_u *)(v32 + 8);
                if (v33 != 0) {
                    v34 = *(uint32_u *)(v32 + 16);
                    v35 = v1->f0x110_32;
                    if (v35 > 4) {
                        v36 = 0;
                        do {
                            v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                            v38 = *(uint16_u *)(*(uint64_u *)v32 + (v36 << 1));
                            local_70 = v38;
                            if ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) & v37->f0x30_32) == 0) {
                                v39 = (void *)v37->f0x0_64;
                                if (v39 != NULL) {
                                    sub_145036060(((struct s_140049600_0 *)(((char *)(v39)) + v38 * v37->f0x8_32)), v34);
                                }
                            }
                            v40 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v40 != NULL) {
                                sub_144e7eea0(v40, (uint32_t)(int16_t)v1->f0x192_16, &local_70, 1);
                            }
                            v36 = v36 + 1;
                        } while (v33 != v36);
                    } else {
                        v41 = 0;
                        v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                        do {
                            v43 = *(uint16_u *)(*(uint64_u *)v32 + (v41 << 1));
                            if ((~*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & v42->f0x30_32) != 0) goto continue_b33;
                            v44 = (void *)v42->f0x0_64;
                            if (v44 != NULL) {
                                sub_145036060(((struct s_140049600_0 *)(((char *)(v44)) + v43 * v42->f0x8_32)), v34);
                                v42 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                            }
                        continue_b33:
                            v41 = v41 + 1;
                        } while (v33 != v41);
                    }
                    v45 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if (((v35 < 5) & (v45 != NULL)) != 0) {
                        sub_144e7eea0(v45, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v32)), v33);
                    }
                }
                if (!v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v29 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v46 = v1->f0xe0_64 + 160;
                *(uint32_u *)v46 = *(uint32_u *)v46 - 1;
                break;
            } while (v24 <= v25);
        }
    }
    return;
}

void sub_143d2fa20(struct s_143d2fa20_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2;
    uint64_t v3, v7, v12;
    uint16_t v4, v9, v14;
    uint128_t v5;
    struct s_143d2fa20_33 *v8;
    void *v10, *v15;
    struct s_144e7eea0_0 *v11, *v16;
    struct s_143d2fa20_32 *v13;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = *(uint32_u *)(v3 + 16);
        v6 = a1->f0x110_32;
        *(uint32_u *)&local_5e[2] = v6;
        if (v6 > 4) {
            v7 = 0;
            do {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                v9 = *(uint16_u *)(*(uint64_u *)v3 + (v7 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 != NULL) {
                        sub_145036060(((struct s_140049600_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v5);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                }
                v7 = v7 + 1;
            } while (v4 != v7);
        } else {
            v12 = 0;
            v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v12 << 1));
                if ((~*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & v13->f0x30_32) != 0) goto continue_b6;
                v15 = (void *)v13->f0x0_64;
                if (v15 != NULL) {
                    sub_145036060(((struct s_140049600_0 *)(((char *)(v15)) + v14 * v13->f0x8_32)), v5);
                    v13 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b6:
                v12 = v12 + 1;
            } while (v4 != v12);
        }
        v16 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (((v16 != NULL) & (*(int32_u *)&local_5e[2] < 5)) != 0) {
            sub_144e7eea0(v16, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v4);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d2fba0(struct s_143d2fba0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d2fba0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadb8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439606d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d2fc70;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x1526548c);
    return;
}

int32_t sub_143d2fc70(void *a1)
{
    uint64_t rdi;
    struct s_143d2fc70_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d2fc70_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d2fc70_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d2fc70_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d2fc70_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d2fc70_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d2ff00;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d2fc70_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d30000(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d30000(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d2fc70_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d2ff00(struct s_143d2ff00_0 *a1, struct s_143d2ff00_1 *a2)
{
    struct s_143d2ff00_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143d2ff00_32 *)a1->f0x8_64;
    sub_143d30270(v1, a2->f0x20_32);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v2 == 0 ? 1 : v2;
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = v1->f0x1a4_32;
                v9 = v5 == v8;
                v1->f0x1a4_32 = v9 ? v6 : v8;
                if (v9) {
                    v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                    v11 = *(uint16_u *)(v1->f0x1b8_64 + (v10 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v10 << 2)) = v5 + v3;
                    sub_143d30270(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143d30000(struct s_143d30000_0 *a1, int32_t a2)
{
    uint64_t r13;
    uint16_t v1, v5, v9, v15, v19, v22;
    uint64_t v2, v7, v13, v26;
    void *v3, *v4, *v10, *v16, *v25;
    uint32_t v6, v17, v18, v20, v21;
    struct s_143d30000_34 *v8;
    struct s_144e7eea0_0 *v11, *v27, *v29;
    int32_t v12, v28;
    struct s_143d30000_33 *v14;
    struct s_143d30000_32 *v23;
    uint8_t v24;
    uint8_t local_5e[6];

    v1 = a1->f0x20_16;
    v2 = a2 - (uint32_t)v1;
    if (a2 >= v1) {
        v3 = (void *)a1->f0x30_64;
        v4 = ((char *)(v3)) + (v2 << 5);
        v5 = *(uint16_u *)(((char *)(v4)) + 8);
        if (v5 == 0) {
            *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
            return;
        }
        v6 = *(uint32_u *)(((char *)(v4)) + 16);
        if ((int32_t)a1->f0x110_32 > 4) {
            v7 = 0;
            for (;;) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                v9 = *(uint16_u *)(*(uint64_u *)v4 + (v7 << 1));
                *(uint16_u *)local_5e = v9;
                if ((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0) {
                    v10 = (void *)v8->f0x0_64;
                    if (v10 != NULL) {
                        sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v10)) + v9 * v8->f0x8_32)), v6);
                    }
                }
                v11 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v11 != NULL) {
                    sub_144e7eea0(v11, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
                }
                v7 = v7 + 1;
                if (v5 == v7) {
                    v12 = v1;
                    goto L_b31;
                }
            }
        }
        v13 = 0;
        v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
        do {
            v15 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
            if ((~*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & v14->f0x30_32) != 0) goto continue_b18;
            v16 = (void *)v14->f0x0_64;
            if (v16 != NULL) {
                sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v16)) + v15 * v14->f0x8_32)), v6);
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            }
        continue_b18:
            v13 = v13 + 1;
        } while (v5 != v13);
        v17 = (r13 & 0xffffffffffffff00) | 1;
        v18 = v5;
        v12 = v1;
    } else {
        v4 = (void *)(a1->f0x18_64 + ((uint64_t)(uint32_t)a2 << 5));
        v19 = *(uint16_u *)(((char *)(v4)) + 8);
        v17 = (r13 & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x110_32 < 5);
        if (v19 == 0) {
            return;
        }
        v20 = *(uint32_u *)(((char *)(v4)) + 16);
        *(uint32_u *)&local_5e[2] = v1;
        v21 = 0;
        v18 = v19;
        do {
            v22 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v21 << 1));
            v23 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            *(uint16_u *)local_5e = v22;
            if ((~*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v22 << 2)) & v23->f0x30_32) != 0) {
                v24 = v17;
            } else {
                v25 = (void *)v23->f0x0_64;
                if (v25 == NULL) {
                    v24 = v17;
                } else if ((uint8_t)sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v25)) + v23->f0x8_32 * v22)), v20) == 0) {
                    v26 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v22 >> 5) << 2);
                    *(uint32_u *)v26 = *(uint32_u *)v26 & rol32(0xfffffffe, (uint8_t)v22 & 0x1f);
                    sub_1450036f0(a1, v22);
                    v24 = 0;
                    v21 = v21 - 1;
                    v18 = v18 - 1;
                } else {
                    v24 = v17;
                }
            }
            v27 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v27 == NULL) | v24) == 0) {
                sub_144e7eea0(v27, (uint32_t)(int16_t)a1->f0x192_16, local_5e, 1);
            }
            v28 = v21 + 1;
            v21 = v28;
        } while ((int32_t)v21 < (int32_t)v18);
        v12 = *(uint32_u *)&local_5e[2];
    }
    v29 = (struct s_144e7eea0_0 *)a1->f0x150_64;
    if (v29 != NULL && (uint8_t)v17 != 0) {
        if (v18 != 0) {
            sub_144e7eea0(v29, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v18);
        }
    }
L_b31:
    if (a2 < v12) {
        return;
    }
    v2 = a2 - (uint32_t)a1->f0x20_16;
    v3 = (void *)a1->f0x30_64;
    *(uint16_u *)(((char *)(v3)) + (v2 << 5) + 8) = 0;
    return;
}

void sub_143d30270(struct s_143d30270_0 *a1, int32_t a2)
{
    int32_t v1, v7;
    bool v2, v3;
    uint64_t v4, v8, v13, v18, v22;
    uint16_t v5, v10, v14, v20, v23;
    uint32_t v6;
    struct s_143d30270_33 *v9;
    void *v11, *v16, *v21, *v25;
    struct s_144e7eea0_0 *v12, *v17, *v26;
    struct s_143d30270_32 *v15, *v19, *v24;
    int64_t v27;
    uint8_t local_62[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v3 ? v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 != 0) {
        v6 = *(uint32_u *)(v4 + 16);
        v7 = a1->f0x110_32;
        *(uint32_u *)&local_62[6] = v5;
        *(uint32_u *)&local_62[2] = v7;
        if (v7 > 4) {
            if (v3) {
                v8 = 0;
                do {
                    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    v10 = *(uint16_u *)(*(uint64_u *)v4 + (v8 << 1));
                    *(uint16_u *)local_62 = v10;
                    if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) == 0) {
                        v11 = (void *)v9->f0x0_64;
                        if (v11 != NULL) {
                            sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v11)) + v10 * v9->f0x8_32)), v6);
                        }
                    }
                    v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v12 != NULL) {
                        sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    }
                    v8 = v8 + 1;
                } while (v5 != v8);
            } else {
                v13 = 0;
                do {
                    v14 = *(uint16_u *)(*(uint64_u *)v4 + (v13 << 1));
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    *(uint16_u *)local_62 = v14;
                    if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v14 << 2)) & v15->f0x30_32) == 0) {
                        v16 = (void *)v15->f0x0_64;
                        if (v16 != NULL) {
                            if ((uint8_t)sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v16)) + v15->f0x8_32 * v14)), v6) == 0) {
                                sub_140054d50(((struct class_1461fd800 *)(a1)), v14, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                            }
                        }
                    }
                    v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                    if (v17 != NULL) {
                        sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    }
                    v13 = v13 + 1;
                } while (v5 != v13);
            }
        } else if (v3) {
            v18 = 0;
            v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
            do {
                v20 = *(uint16_u *)(*(uint64_u *)v4 + (v18 << 1));
                if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & v19->f0x30_32) != 0) goto continue_b30;
                v21 = (void *)v19->f0x0_64;
                if (v21 != NULL) {
                    sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v21)) + v20 * v19->f0x8_32)), v6);
                    v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b30:
                v18 = v18 + 1;
            } while (v5 != v18);
        } else {
            v22 = 0;
            do {
                v23 = *(uint16_u *)(*(uint64_u *)v4 + (v22 << 1));
                v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                if ((~*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v23 << 2)) & v24->f0x30_32) != 0) goto continue_b8;
                v25 = (void *)v24->f0x0_64;
                if (v25 == NULL) goto continue_b8;
                if ((uint8_t)sub_140a300f0(((struct s_140a300f0_0 *)(((char *)(v25)) + v24->f0x8_32 * v23)), v6) == 0) {
                    sub_140054d50(((struct class_1461fd800 *)(a1)), v23, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            continue_b8:
                v22 = v22 + 1;
            } while (v5 != v22);
        }
        v26 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v27 = *(uint32_u *)&local_62[6];
        if (((v26 != NULL) & (*(int32_u *)&local_62[2] < 5)) != 0) {
            sub_144e7eea0(v26, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v4)), v27);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143d304e0(struct s_143d304e0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143d304e0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499aadb8));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1439606d0;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 4;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143d305b0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x33540c91);
    return;
}

int32_t sub_143d305b0(void *a1)
{
    uint64_t rdi;
    struct s_143d305b0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143d305b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143d305b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143d305b0_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_143d305b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_143d305b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143d30840;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143d305b0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143d30c30(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143d30c30(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143d305b0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143d30840(struct s_143d30840_0 *a1, struct s_143d30840_1 *a2)
{
    struct s_143d30840_32 *v1;
    int32_t v2, v3, v9, v37;
    void *v4, *v13, *v14, *v18, *v19, *v41, *v42, *v46, *v47;
    bool v5, v29, v33;
    uint64_t v6, v11, v16, v30, v34, v39, v44, v49;
    uint16_t v7, v12, v17, v31, v35, v40, v45;
    uint128_t v8, v36;
    struct s_143d30840_33 *v10;
    struct s_144e7eea0_0 *v15, *v20, *v43, *v48;
    int64_t v21;
    uint32_t v22, v23, v24, v25, v26, v27, v28, v32;
    struct s_143d30840_34 *v38;
    uint32_t local_74;
    uint16_t local_70;
    uint8_t local_6e[22];

    v1 = (struct s_143d30840_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = ((char *)((void *)v1)) + 24;
    *(ptr_u *)&local_6e[14] = ((char *)((void *)v1)) + 48;
    *(ptr_u *)&local_6e[6] = v4;
    v5 = v2 < v3;
    v6 = *(uint64_u *)(v5 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(uint32_t)(v2 - (v2 >= v3 ? v3 : 0)) << 5);
    v7 = *(uint16_u *)(v6 + 8);
    if (v7 != 0) {
        v8 = *(uint32_u *)(v6 + 16);
        v9 = v1->f0x110_32;
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
        local_74 = v7;
        *(uint32_u *)&local_6e[2] = v9;
        if (v9 > 4) {
            v11 = 0;
            do {
                v12 = *(uint16_u *)(*(uint64_u *)v6 + (v11 << 1));
                *(uint16_u *)local_6e = v12;
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v12 << 2)) & v10->f0x30_32) == 0) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = ((char *)(v13)) + v12 * v10->f0x8_32;
                        sub_144ef3640(*(uint32_u *)(((char *)(v14)) + 236), ((struct s_14479a900_39 *)(*(uint64_u *)(((char *)(v14)) + 240))), v8);
                    }
                }
                v15 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                if (v15 != NULL) {
                    sub_144e7eea0(v15, (uint32_t)(int16_t)v1->f0x192_16, local_6e, 1);
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
                v11 = v11 + 1;
            } while (v7 != v11);
        } else {
            v16 = 0;
            do {
                v17 = *(uint16_u *)(*(uint64_u *)v6 + (v16 << 1));
                if ((~*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v17 << 2)) & v10->f0x30_32) != 0) goto continue_b5;
                v18 = (void *)v10->f0x0_64;
                if (v18 != NULL) {
                    v19 = ((char *)(v18)) + v17 * v10->f0x8_32;
                    sub_144ef3640(*(uint32_u *)(((char *)(v19)) + 236), ((struct s_14479a900_39 *)(*(uint64_u *)(((char *)(v19)) + 240))), v8);
                    v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b5:
                v16 = v16 + 1;
            } while (v7 != v16);
        }
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v21 = local_74;
        if (((v20 != NULL) & (*(int32_u *)&local_6e[2] < 5)) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v6)), v21);
        }
    }
    if (!v5) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v22 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v22 == 0 ? 1 : v22;
            if (-v22 != 0) break;
        } else {
            v23 = v1->f0x1a0_32;
            v24 = v23 - 1;
            do {
                v25 = v1->f0x1a4_32;
                v26 = v25 + 1;
                v27 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v25 & v24) << 2));
                if (v27 != v26) continue;
                v28 = v1->f0x1a4_32;
                v29 = v25 == v28;
                v1->f0x1a4_32 = v29 ? v26 : v28;
                if (!v29) continue;
                v30 = (uint32_t)(v29 ? (uint64_t)v25 : (uint64_t)v28) & v24;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v25 + v23;
                v32 = v1->f0x20_32;
                v33 = (uint16_t)v32 > v31;
                v34 = *(uint64_u *)(v33 ? *(uint64_u *)&local_6e[6] : *(uint64_u *)&local_6e[14]) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v33 ? 0 : v32)) << 5);
                v35 = *(uint16_u *)(v34 + 8);
                if (v35 != 0) {
                    v36 = *(uint32_u *)(v34 + 16);
                    v37 = v1->f0x110_32;
                    v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                    local_74 = v37;
                    if (v37 > 4) {
                        v39 = 0;
                        do {
                            v40 = *(uint16_u *)(*(uint64_u *)v34 + (v39 << 1));
                            local_70 = v40;
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v40 << 2)) & v38->f0x30_32) == 0) {
                                v41 = (void *)v38->f0x0_64;
                                if (v41 != NULL) {
                                    v42 = ((char *)(v41)) + v40 * v38->f0x8_32;
                                    sub_144ef3640(*(uint32_u *)(((char *)(v42)) + 236), ((struct s_14479a900_39 *)(*(uint64_u *)(((char *)(v42)) + 240))), v36);
                                }
                            }
                            v43 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                            if (v43 != NULL) {
                                sub_144e7eea0(v43, (uint32_t)(int16_t)v1->f0x192_16, &local_70, 1);
                                v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                            }
                            v39 = v39 + 1;
                        } while (v35 != v39);
                    } else {
                        v44 = 0;
                        do {
                            v45 = *(uint16_u *)(*(uint64_u *)v34 + (v44 << 1));
                            if ((~*(uint32_u *)(v38->f0x28_64 + ((uint64_t)v45 << 2)) & v38->f0x30_32) != 0) goto continue_b31;
                            v46 = (void *)v38->f0x0_64;
                            if (v46 != NULL) {
                                v47 = ((char *)(v46)) + v45 * v38->f0x8_32;
                                sub_144ef3640(*(uint32_u *)(((char *)(v47)) + 236), ((struct s_14479a900_39 *)(*(uint64_u *)(((char *)(v47)) + 240))), v36);
                                v38 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                            }
                        continue_b31:
                            v44 = v44 + 1;
                        } while (v35 != v44);
                    }
                    v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    if ((((int32_t)local_74 < 5) & (v48 != NULL)) != 0) {
                        sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, ((void *)(*(uint64_u *)v34)), v35);
                    }
                }
                if (!v33) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v49 = v1->f0xe0_64 + 160;
                *(uint32_u *)v49 = *(uint32_u *)v49 - 1;
                break;
            } while (v26 <= v27);
        }
    }
    return;
}

void sub_143d30c30(struct s_143d30c30_0 *a1, int32_t a2)
{
    int32_t v1, v6;
    bool v2;
    uint64_t v3, v8, v13;
    uint16_t v4, v9, v14;
    uint128_t v5;
    struct s_143d30c30_32 *v7;
    void *v10, *v11, *v15, *v16;
    struct s_144e7eea0_0 *v12, *v17;
    int64_t v18;
    uint8_t local_62[10];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v1 <= a2 ? v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 != 0) {
        v5 = *(uint32_u *)(v3 + 16);
        v6 = a1->f0x110_32;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
        *(uint32_u *)&local_62[6] = v4;
        *(uint32_u *)&local_62[2] = v6;
        if (v6 > 4) {
            v8 = 0;
            do {
                v9 = *(uint16_u *)(*(uint64_u *)v3 + (v8 << 1));
                *(uint16_u *)local_62 = v9;
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v9 << 2)) & v7->f0x30_32) == 0) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = ((char *)(v10)) + v9 * v7->f0x8_32;
                        sub_144ef3640(*(uint32_u *)(((char *)(v11)) + 236), ((struct s_14479a900_39 *)(*(uint64_u *)(((char *)(v11)) + 240))), v5);
                    }
                }
                v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
                if (v12 != NULL) {
                    sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_62, 1);
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
                v8 = v8 + 1;
            } while (v4 != v8);
        } else {
            v13 = 0;
            do {
                v14 = *(uint16_u *)(*(uint64_u *)v3 + (v13 << 1));
                if ((~*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v14 << 2)) & v7->f0x30_32) != 0) goto continue_b5;
                v15 = (void *)v7->f0x0_64;
                if (v15 != NULL) {
                    v16 = ((char *)(v15)) + v14 * v7->f0x8_32;
                    sub_144ef3640(*(uint32_u *)(((char *)(v16)) + 236), ((struct s_14479a900_39 *)(*(uint64_u *)(((char *)(v16)) + 240))), v5);
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499aadb8));
                }
            continue_b5:
                v13 = v13 + 1;
            } while (v4 != v13);
        }
        v17 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v18 = *(uint32_u *)&local_62[6];
        if (((v17 != NULL) & (*(int32_u *)&local_62[2] < 5)) != 0) {
            sub_144e7eea0(v17, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v18);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

int8_t sub_143d30dd0(uint32_t a1)
{
    return ~*(uint8_t *)&g_14a4b9bf0 & (uint8_t)((a1 >> 19) & 1);
}

int8_t sub_143d30df0(uint32_t a1, struct s_143d30df0_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        if (a2->f0xee_8 != 0) {
            return 1;
        }
        v1 = a1;
        v2 = 0;
        v3 = ((char *)((void *)a2)) + 526;
        for (;;) {
            if (v1 - 1 == v2) {
                v2 = v1;
                break;
            }
            v2 = v2 + 1;
            if (*(uint8_t *)v3 == 1) break;
            v3 = ((char *)(v3)) + 288;
        }
        return v2 < v1;
    }
    return 0;
}

int8_t sub_143d30e40(uint32_t a1)
{
    struct s_143d30e40_32 *v1;
    struct s_143d30e40_33 *v2;
    uint8_t v3;

    v1 = (struct s_143d30e40_32 *)sub_1450572a0(a1);
    if (v1 == NULL) {
        v2 = (struct s_143d30e40_33 *)sub_1409f0a30(a1);
        v3 = v2->f0x2_8;
    } else {
        v3 = (v1->f0x10_8 & 4) >> 2;
    }
    return v3;
}

void sub_143d30e70(uint32_t a1, void *a2)
{
    uint128_t xmm10;
    uint64_t v1, v3, v7, v24, v25, v26, v31, v32, v33, v35, v46, v47, v48, v49, v57, v60, v61, v65, v79,
        v80, v81, v85, v86, v87, v89, v99, v100, v101, v102, v109, v112, v113, v117;
    uint128_t v2, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v30,
        v34, v37, v39, v42, v50, v51, v56, v64, v84, v88, v92, v95, v103, v108, v116;
    v256_t v4, v5, v27, v28, v29, v36, v38, v40, v41, v43, v44, v45, v52, v53, v54, v55, v58, v59, v62,
        v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v82, v83, v90, v91, v93,
        v94, v96, v97, v98, v104, v105, v106, v107, v110, v111, v114, v115, v118, v119, v120, v121, v122,
        v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = v_eq32x4(xmm10, xmm10);
    v3 = (v1 + 31) >> 5;
    v4 = zext256_64(v1 - 1);
    v5 = v_shuffle64x4(v4, v4, 0, 0, 0, 0);
    v6 = u128(0x1, 0x0);
    v7 = 0;
    v8 = u128(0x3, 0x2);
    v9 = u128(0x5, 0x4);
    v10 = u128(0x7, 0x6);
    v11 = u128(0x9, 0x8);
    v12 = u128(0xb, 0xa);
    v13 = u128(0xd, 0xc);
    v14 = u128(0xf, 0xe);
    v15 = u128(0x11, 0x10);
    v16 = u128(0x13, 0x12);
    v17 = u128(0x15, 0x14);
    v18 = u128(0x17, 0x16);
    v19 = u128(0x19, 0x18);
    v20 = u128(0x1b, 0x1a);
    v21 = u128(0x1d, 0x1c);
    v22 = u128(0x1f, 0x1e);
    do {
        v23 = trunc128_256(v5) ^ u128(0x8000000000000000, 0x8000000000000000);
        v24 = v_truncsats32to16x4(v_sgt64x2(v6 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
        v25 = v_truncsats32to16x4((((uint128_t)v24 << 64) | v24) ^ v2);
        v26 = v_truncsats16to8x8(((uint128_t)v25 << 64) | v25);
        if (((uint8_t)v26 & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 237) = 1;
        }
        if (((uint8_t)(v26 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 525) = 1;
        }
        v27 = xor256(v5, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = concat256_128(v8, v6);
        v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v30 = extract32_256(v_shuffle16x16(v29, v29, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v31 = v_truncsats32to16x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v31 << 64) | v31) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 813) = 1;
        }
        v32 = v_truncsats32to16x4(extract128_256(v29, 128));
        v33 = v_truncsats32to16x4((((uint128_t)v32 << 64) | v32) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v33 << 64) | v33) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 1101) = 1;
        }
        v34 = v_sgt64x2(v9 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
        v35 = v_truncsats32to16x4(v34);
        v36 = zext256_128((((uint128_t)v35 << 64) | v35) ^ v2);
        v37 = v_truncsats32to16x8(v5);
        v38 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v36, v36, 1, 1, 1, 1)));
        v39 = extract16_256(v_shuffle64x4(v38, v38, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 1389) = 1;
        }
        v40 = zext256_128(v_shuffle16x8(v34, v34, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v41 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v40, v40, 1, 1, 1, 1)));
        v42 = extract32_256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v42, v42, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 1677) = 1;
        }
        v43 = concat256_128(v10, v9);
        v44 = v_sgt64x4(xor256(v43, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v45 = concat256_128(v_truncsats32to16x8(v44), v37);
        v46 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v46 << 64) | v46) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 1965) = 1;
        }
        v47 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v44, v44, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v47 << 64) | v47) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 2253) = 1;
        }
        v48 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
        v49 = v_truncsats32to16x4((((uint128_t)v48 << 64) | v48) ^ v2);
        v50 = ((uint128_t)v49 << 64) | v49;
        v51 = v_truncsats16to8x16(v5);
        v52 = concat256_128(v51, v_truncsats16to8x16(v_zext16to32x8(v50)));
        if ((extract8_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 2541) = 1;
        }
        v53 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v50), zext256_128(v50), 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 136) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 2829) = 1;
        }
        v54 = concat256_128(v12, v11);
        v55 = v_sgt64x4(xor256(v54, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v56 = extract32_256(v_shuffle16x16(v55, v55, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v57 = v_truncsats32to16x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0) ^ v2);
        v58 = zext256_128(((uint128_t)v57 << 64) | v57);
        v59 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v58, v58, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 144) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 3117) = 1;
        }
        v60 = v_truncsats32to16x4(extract128_256(v55, 128));
        v61 = v_truncsats32to16x4((((uint128_t)v60 << 64) | v60) ^ v2);
        v62 = zext256_128(((uint128_t)v61 << 64) | v61);
        v63 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v62, v62, 1, 1, 1, 1)));
        if ((extract8_256(v_shuffle64x4(v63, v63, 0, 2, 1, 3), 152) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 3405) = 1;
        }
        v64 = v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
        v65 = v_truncsats32to16x4(v64);
        v66 = zext256_128((((uint128_t)v65 << 64) | v65) ^ v2);
        v67 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v66, v66, 1, 1, 1, 1)), v37);
        v68 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v67, v67, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v68, v68, 0, 2, 1, 3), 160) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 3693) = 1;
        }
        v69 = zext256_128(v_shuffle16x8(v64, v64, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v70 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v69, v69, 1, 1, 1, 1)), v37);
        v71 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v70, v70, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), 168) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 3981) = 1;
        }
        v72 = concat256_128(v14, v13);
        v73 = v_sgt64x4(xor256(v72, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v74 = concat256_128(v_truncsats32to16x8(v73), v37);
        v75 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v74, v74, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
        v76 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v75, v75, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v76, v76, 0, 2, 1, 3), 176) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 4269) = 1;
        }
        v77 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v73, v73, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
        v78 = concat256_128(v51, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
        if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 184) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 4557) = 1;
        }
        v79 = v_truncsats32to16x4(v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
        v80 = v_truncsats32to16x4((((uint128_t)v79 << 64) | v79) ^ v2);
        v81 = v_truncsats16to8x8(((uint128_t)v80 << 64) | v80);
        if (((uint8_t)v81 & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 4845) = 1;
        }
        if (((uint8_t)(v81 >> 8) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 5133) = 1;
        }
        v82 = concat256_128(v16, v15);
        v83 = v_sgt64x4(xor256(v82, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v84 = extract32_256(v_shuffle16x16(v83, v83, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v85 = v_truncsats32to16x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v85 << 64) | v85) >> 16) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 5421) = 1;
        }
        v86 = v_truncsats32to16x4(extract128_256(v83, 128));
        v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v87 << 64) | v87) >> 24) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 5709) = 1;
        }
        v88 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
        v89 = v_truncsats32to16x4(v88);
        v90 = zext256_128((((uint128_t)v89 << 64) | v89) ^ v2);
        v91 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v90, v90, 1, 1, 1, 1)));
        v92 = extract16_256(v_shuffle64x4(v91, v91, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 5997) = 1;
        }
        v93 = zext256_128(v_shuffle16x8(v88, v88, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v94 = concat256_128(v37, v_truncsats32to16x8(v_shuffle64x4(v93, v93, 1, 1, 1, 1)));
        v95 = extract32_256(v_shuffle64x4(v94, v94, 0, 2, 1, 3), 128);
        if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v95, v95, 0, 0, 0, 0)) >> 40) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 6285) = 1;
        }
        v96 = concat256_128(v18, v17);
        v97 = v_sgt64x4(xor256(v96, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v98 = concat256_128(v_truncsats32to16x8(v97), v37);
        v99 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v99 << 64) | v99) >> 48) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 6573) = 1;
        }
        v100 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v97, v97, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2);
        if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v100 << 64) | v100) >> 56) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 6861) = 1;
        }
        v101 = v_truncsats32to16x4(v_sgt64x2(v19 ^ u128(0x8000000000000000, 0x8000000000000000), v23));
        v102 = v_truncsats32to16x4((((uint128_t)v101 << 64) | v101) ^ v2);
        v103 = ((uint128_t)v102 << 64) | v102;
        v104 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v103)), v51);
        if ((extract8_256(v_shuffle64x4(v104, v104, 0, 2, 1, 3), 192) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 7149) = 1;
        }
        v105 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v103), zext256_128(v103), 1, 1, 1, 1)), v51);
        if ((extract8_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 200) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 7437) = 1;
        }
        v106 = concat256_128(v20, v19);
        v107 = v_sgt64x4(xor256(v106, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v108 = extract32_256(v_shuffle16x16(v107, v107, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
        v109 = v_truncsats32to16x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0) ^ v2);
        v110 = zext256_128(((uint128_t)v109 << 64) | v109);
        v111 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v110, v110, 1, 1, 1, 1)), v51);
        if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 208) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 7725) = 1;
        }
        v112 = v_truncsats32to16x4(extract128_256(v107, 128));
        v113 = v_truncsats32to16x4((((uint128_t)v112 << 64) | v112) ^ v2);
        v114 = zext256_128(((uint128_t)v113 << 64) | v113);
        v115 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v114, v114, 1, 1, 1, 1)), v51);
        if ((extract8_256(v_shuffle64x4(v115, v115, 0, 2, 1, 3), 216) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 8013) = 1;
        }
        v116 = v_sgt64x2(v21 ^ u128(0x8000000000000000, 0x8000000000000000), v23);
        v117 = v_truncsats32to16x4(v116);
        v118 = zext256_128((((uint128_t)v117 << 64) | v117) ^ v2);
        v119 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v118, v118, 1, 1, 1, 1)), v37);
        v120 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v119, v119, 0, 2, 1, 3)), v51);
        if ((extract8_256(v_shuffle64x4(v120, v120, 0, 2, 1, 3), 224) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 8301) = 1;
        }
        v121 = zext256_128(v_shuffle16x8(v116, v116, 0, 1, 2, 3, 4, 5, 4, 6) ^ v2);
        v122 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v37);
        v123 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v122, v122, 0, 2, 1, 3)), v51);
        if ((extract8_256(v_shuffle64x4(v123, v123, 0, 2, 1, 3), 232) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 8589) = 1;
        }
        v124 = concat256_128(v22, v21);
        v125 = v_sgt64x4(xor256(v124, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
        v126 = concat256_128(v_truncsats32to16x8(v125), v37);
        v127 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v126, v126, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v37);
        v128 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v127, v127, 0, 2, 1, 3)), v51);
        if ((extract8_256(v_shuffle64x4(v128, v128, 0, 2, 1, 3), 240) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 8877) = 1;
        }
        v129 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v125, v125, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v37);
        v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v51);
        if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 248) & 1) != 0) {
            *(uint8_t *)(((char *)(a2)) + v7 + 9165) = 1;
        }
        v131 = v_add64x4(v28, v256(0x20, 0x20, 0x20, 0x20));
        v132 = v_add64x4(v43, v256(0x20, 0x20, 0x20, 0x20));
        v133 = v_add64x4(v54, v256(0x20, 0x20, 0x20, 0x20));
        v134 = v_add64x4(v72, v256(0x20, 0x20, 0x20, 0x20));
        v135 = v_add64x4(v82, v256(0x20, 0x20, 0x20, 0x20));
        v136 = v_add64x4(v96, v256(0x20, 0x20, 0x20, 0x20));
        v137 = v_add64x4(v106, v256(0x20, 0x20, 0x20, 0x20));
        v138 = v_add64x4(v124, v256(0x20, 0x20, 0x20, 0x20));
        v7 = v7 + 9216;
        v6 = trunc128_256(v131);
        v8 = extract128_256(v131, 128);
        v9 = trunc128_256(v132);
        v10 = extract128_256(v132, 128);
        v11 = trunc128_256(v133);
        v12 = extract128_256(v133, 128);
        v13 = trunc128_256(v134);
        v14 = extract128_256(v134, 128);
        v15 = trunc128_256(v135);
        v16 = extract128_256(v135, 128);
        v17 = trunc128_256(v136);
        v18 = extract128_256(v136, 128);
        v19 = trunc128_256(v137);
        v20 = extract128_256(v137, 128);
        v21 = trunc128_256(v138);
        v22 = extract128_256(v138, 128);
    } while ((v3 << 10) + (v3 << 13) != v7);
    return;
}

float sub_143d31740(struct s_143d31740_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0xa4_f32;
    if (v1 != 0.0f) {
        v2 = v1 - f32_min_x86(a2, v1);
        a1->f0xa4_f32 = v2;
        a1->f0xac_8 = 1;
        return v2;
    }
    return v1;
}

float sub_143d31770(struct s_143d31770_0 *a1, float a2)
{
    float v1, v2;

    v1 = a1->f0xb0_f32;
    if (v1 != 0.0f) {
        v2 = v1 - f32_min_x86(a2, v1);
        a1->f0xb0_f32 = v2;
        a1->f0xb8_8 = 1;
        return v2;
    }
    return v1;
}

void sub_143d317a0(struct s_143d317a0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if ((int16_t)v1 >= 0) {
        a1->f0x10_32 = v1 | 0x8000;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)(((char *)((void *)a1)) + 24, 15); return;
        }
    }
    return;
}

int8_t sub_143d317d0(uint32_t a1, float a2)
{
    uint8_t v1;
    int64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_144dc06c0(a1);
        v1 = a2 > (float)v2 * 0.001f;
    }
    return v1;
}

int32_t sub_143d31810(struct s_143d31810_0 *a1)
{
    int32_t v1;
    struct s_143d31810_32 *v2;
    uint64_t v3, v6, v7, v8;
    uint32_t v4;
    struct s_143d31810_33 *v5;
    struct s_14038a940_1 *v9;
    uint8_t local_88[48];

    v1 = a1->f0xec_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143d31810_32 *)sub_14006e7f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), 0x1324c9da);
    if (((v1 < 1) | (v2 == NULL)) != 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = ((struct s_140001550_33 *)(*(ptr_u *)(a1->f0xf0_64 + v3 + 24)));
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v6 = v5->f0x4_32;
        }
        v7 = a1->f0x8_64;
        *(uint128_t *)local_88 = 0;
        *(uint32_u *)&local_88[16] = 0;
        *(uint128_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[40] = 0;
        sub_140178040(((struct s_140178040_0 *)(local_88)), &g_14a020cb0, ((struct s_1400016d0_33 *)(v7 & 0xfffffffffffffff0)), v6);
        v8 = ((uint64_t)(sub_14502fdc0(((struct s_140252dd0_1 *)(local_88)))));
        if (v8 == 0) goto continue_b9;
        if ((uint8_t)sub_142113e00(*(uint64_u *)(v2->f0x10_64 + 8), *(uint32_u *)*(uint64_u *)v8) == 0) {
            v9 = (struct s_14038a940_1 *)sub_14502fdc0(((struct s_140252dd0_1 *)(local_88)));
            if ((uint8_t)sub_14038a940(*(uint64_u *)(v2->f0x10_64 + 8), v9) == 0) goto continue_b9;
        }
        v4 = v4 + 1;
    continue_b9:
        v3 = v3 + 288;
    } while (((uint64_t)(uint32_t)v1 << 5) + ((uint64_t)(uint32_t)v1 << 8) != v3);
    return v4;
}

void sub_143d31940(uint32_t a1, struct s_143d2e540_0 *a2, uint128_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        do {
            sub_143d2e540(a2, a3);
            a2 = ((struct s_14001b8c0_0 *)(((char *)((void *)a2)) + 20));
            v2 = v2 - 20;
        } while (v2 != 0);
    }
    return;
}
