#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145867f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/140032520.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140040480.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/1406cd090.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/140794050.h"
#include "unsorted/14081c020.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1409a4d50.h"
#include "unsorted/1409e4b70.h"
#include "unsorted/140a92b80.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/140f620a0.h"
#include "unsorted/14116d0f0.h"
#include "unsorted/14121cb60.h"
#include "unsorted/141408330.h"
#include "unsorted/141457d00.h"
#include "unsorted/1418b7760.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/1419bac20.h"
#include "unsorted/141b606a0.h"
#include "unsorted/141b60860.h"
#include "unsorted/141b60900.h"
#include "unsorted/141b60970.h"
#include "unsorted/141b60c00.h"
#include "unsorted/142f331e0.h"
#include "unsorted/142f33360.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/14513b970.h"
#include "unsorted/1453defa0.h"

void sub_145867f20(struct s_145867f20_0 *a1)
{
    struct s_145867f20_32 *v1;
    uint32_t v2, v12, v18;
    void *v3, *v5, *v10;
    int32_t v4, v9, v15;
    struct s_145867f20_33 *v6;
    uint64_t v7, v11, v14, v17;
    struct s_145868600_1 *v8;
    struct s_1458681b0_1 *v13;
    struct s_145867f20_34 *v16;
    struct s_140a92b80_0 *v19;
    struct s_145868150_0 *v20;
    uint64_t local_48;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = (struct s_145867f20_32 *)sub_1409a7cb0(((struct class_146399a48 *)(a1)));
    v2 = a1->f0x7d0_32;
    v3 = *(ptr_u *)&g_14a9515f0;
    local_48 = (uint64_t)v1;
    if (v2 != 0) {
        sub_142f331e0(a1, 1);
    }
    a1->f0x8a5_8 = a1->f0x8a5_8 | 8;
    if ((uint8_t)sub_1453df180(a1->f0x778_16, ((void *)(a1->f0x780_64))) != 0) {
        v4 = a1->f0x5b4_32;
        v5 = ((char *)((void *)a1)) + 1456;
        if (v4 >= 1) {
            v6 = ((struct s_140014c20_0 *)(((char *)((void *)a1)) + 1464));
            v7 = 0;
            do {
                if (v6->f0x8_32 == -1) goto continue_b7;
                v8 = (struct s_145868600_1 *)sub_1458680f0(((struct s_140f631e0_0 *)(v5)), (uint32_t)v7);
                if (v8 != NULL) {
                    sub_145868600(a1, v8, ((struct s_140005030_32 *)(v6)));
                }
            continue_b7:
                v7 = v7 + 1;
                v6 = ((struct s_140014c20_0 *)(((char *)((void *)v6)) + 16));
            } while ((uint64_t)v4 != v7);
        }
        v9 = a1->f0x5fc_32;
        if (v9 >= 1) {
            v10 = ((char *)((void *)a1)) + 1536;
            v11 = v9;
            do {
                v12 = *(uint32_u *)(((char *)(v10)) + 20);
                if (v12 == -1) goto continue_b13;
                v13 = (struct s_1458681b0_1 *)sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1912)), v12);
                if (v13 != NULL) {
                    v14 = sub_1458680f0(((struct s_140f631e0_0 *)(v5)), *(uint32_u *)(((char *)(v10)) + 32));
                    sub_1458681b0(((struct s_140040480_0 *)(a1)), v13, v10, ((char *)((void *)a1)) + 1904, v14);
                }
            continue_b13:
                v10 = ((char *)(v10)) + 40;
                v11 = v11 - 1;
            } while (v11 != 0);
        }
        v15 = a1->f0x6f4_32;
        if (v15 > 0) {
            v16 = ((struct s_14006aff0_33 *)(((char *)((void *)a1)) + 1784));
            v17 = (uint32_t)v15;
            for (;;) {
                v18 = v16->f0x0_32;
                if (v18 != -1) {
                    v19 = (struct s_140a92b80_0 *)sub_143b20590(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 1912)), v18);
                    if (v19 != NULL) {
                        sub_142f342b0(((struct s_1403097b0_32 *)(a1)), v19, ((struct s_140088f00_0 *)(v16)));
                    }
                }
                if (v17 == 1) break;
                v16 = ((struct s_14006aff0_33 *)(((char *)((void *)v16)) + 8));
                v17 = v17 - 1;
            }
        }
    }
    if (v1 == NULL) {
        sub_145868360(a1);
    } else {
        v20 = (struct s_145868150_0 *)v1->f0x2aa0_64;
        if (v20 != NULL) {
            sub_145868150(v20);
        }
        sub_145868360(a1);
        if (v3 != NULL) {
            VCALL(v3, 13)(v3, v1);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08))); return;
}

uint64_t sub_1458680f0(struct s_1458680f0_0 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;

    if ((uint8_t)sub_1453df180(a1->f0x1c8_16, ((void *)(a1->f0x1d0_64))) == 0) {
        return 0;
    }
    if (a1->f0x4_32 > a2) {
        v1 = ((char *)((void *)a1)) + ((uint64_t)a2 << 4);
        v2 = *(uint32_u *)(((char *)(v1)) + 16);
        if (*(uint8_t *)(((char *)(v1)) + 20) == 1) {
            return sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 456)), v2);
        }
        return sub_141408330(((struct s_1409ab5e0_0 *)(((char *)((void *)a1)) + 456)), v2);
    }
    return 0;
}

uint64_t sub_145868150(struct s_145868150_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x3fc0_32;
    if (v1 < 0) {
        v2 = v1;
    } else {
        v3 = (int64_t)v1 * 3680;
        a1->f0x4010_8 = a1->f0x4010_8 & 0xbf;
        v2 = sub_14116e0b0(*(uint32_u *)(g_147ed66d0 + v3), *(uint8_t *)(g_147ed66d4 + v3));
        if ((uint8_t)v2 != 0) {
            *(uint8_t *)(g_147ed6755 + v3) = 1;
            v2 = v3 + 0x147ed6160;
        }
    }
    return v2;
}

void sub_1458681b0(struct s_1458681b0_0 *a1, struct s_1458681b0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1;
    struct s_1458681b0_32 *v2;
    struct s_141b606a0_0 *v3;
    struct s_1458681b0_33 *v4;
    void *v5, *v8, *v9;
    struct s_1409a5e60_0 *v6;
    uint32_t v7;

    v1 = a5;
    v2 = (struct s_1458681b0_32 *)sub_144ef6280(a2->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x15_8 = v2->f0x15_8 | 1;
    }
    a2->f0xec_8 = a2->f0xec_8 | 0x40;
    v3 = (struct s_141b606a0_0 *)sub_141b60860(a2);
    if (v3 != NULL) {
        sub_141b606a0(v3, ((struct s_141b606a0_1 *)(a1)));
    }
    v4 = (struct s_1458681b0_33 *)sub_1409a7cb0(((struct class_146399a48 *)(a1)));
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_14a9515f0;
        if (v5 != NULL) {
            VCALL(v5, 14)(v5, v4, a2, a3, a4, v1);
        }
        v6 = (struct s_1409a5e60_0 *)v4->f0x2aa0_64;
        if (v6 != NULL) {
            a2->f0x88_16 = f32_to_i64_trunc(as_f32((uint32_t)sub_1409a5e60(v6, 5)));
        }
    }
    v7 = a1->f0xac_32;
    a1->f0xac_32 = v7 + 1;
    v8 = ((char *)((void *)a1)) + (uint64_t)v7 * 24;
    v9 = ((char *)(v8)) + 176;
    *(uint128_u *)v9 = 0;
    *(uint64_u *)(((char *)(v8)) + 192) = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v9)), a2); return;
}

void sub_1458682b0(struct s_1458682b0_0 *a1, uint32_t a2, struct s_140872980_1 *a3, uint8_t a4)
{
    struct s_145868310_0 *v1;

    v1 = (struct s_145868310_0 *)sub_1409e4b70(a1, a2, 1);
    if (v1 == NULL) {
        return;
    }
    sub_145868310(v1, a3, a4);
    sub_140d00510(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1648))), ((void *)(a1->f0x0_64))); return;
}

void sub_145868310(struct s_145868310_0 *a1, struct s_140872980_1 *a2, uint8_t a3)
{
    sub_14121cb60(a1);
    sub_140872980(((char *)((void *)a1)) + 8, a2);
    a1->f0x18_32 = (a1->f0x18_32 & 0xfffffffc) + ((uint64_t)a3 << 1) + 1;
    VCALL(a1, 2)(a1); return;
}

void sub_145868360(struct s_145868360_0 *a1)
{
    struct s_141b60c80_0 *v1;
    uint32_t v2;
    struct s_145868360_32 *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = (struct s_141b60c80_0 *)sub_1409a7cb0(((struct class_146399a48 *)(a1)));
    if (v1 != NULL) {
        sub_141b60c80(v1, 7, a1->f0x770_32, a1->f0x5fc_32);
    }
    v2 = a1->f0x774_32;
    if (v2 != -1) {
        v3 = (struct s_145868360_32 *)sub_140794050(v2);
        if (v3 != NULL) {
            v3->f0x102c_32 = v3->f0x102c_32 - 1;
        }
    }
    sub_140f631e0(((struct s_140f631e0_0 *)(((char *)((void *)a1)) + 1456)));
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08))); return;
}

void class_1463988d0::vf13(struct s_141b60970_1 *a2)
{
    struct s_1458683e0_32 *v1;
    int32_t v2, v7;
    void *v3;
    uint64_t v4, v8;
    struct s_1458683e0_33 *v5;
    uint8_t v6;
    uint32_t v9;
    struct s_141b60900_1 *v10;
    struct s_141b606a0_0 *v11;

    if (this->f0x1b9_8 != 1) {
        ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2); return;
    }
    v1 = (struct s_1458683e0_32 *)sub_14513b970(this->f0x1b0_32);
    if (v1 == NULL) {
        ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2); return;
    }
    if ((uint8_t)sub_1453df180(a2->f0x2918_16, ((void *)(a2->f0x2920_64))) == 0) {
        v1->f0x8a6_8 = v1->f0x8a6_8 & 0xfb;
        ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2); return;
    }
    v2 = a2->f0x23b4_32;
    if (v2 >= 1) {
        v3 = ((char *)((void *)a2)) + 9152;
        v4 = 0;
        do {
            if (*(uint32_u *)v3 == -1) goto continue_b9;
            v5 = (struct s_1458683e0_33 *)sub_141b60ba0(((struct s_141b60ba0_0 *)(((char *)((void *)a2)) + 9136)), (uint32_t)v4);
            if (v5 == NULL) goto continue_b9;
            v6 = v5->f0x30_8;
            if (v6 != 2) {
                if (v6 == 3) {
                    sub_145868540(((struct s_140040480_0 *)(v1)), v5);
                }
            } else {
                sub_1458685a0(((struct s_140032520_53 *)(v1)), v5);
            }
        continue_b9:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v2 != v4);
    }
    v7 = a2->f0x253c_32;
    if (v7 < 1) {
        v1->f0x8a6_8 = v1->f0x8a6_8 & 0xfb;
        ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2); return;
    }
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)((void *)a2)) + v8 + 9556);
        if (v9 == -1) goto continue_b16;
        v10 = (struct s_141b60900_1 *)sub_141b60b20(((struct s_1409ab5e0_0 *)(((char *)((void *)a2)) + 0x2918)), v9);
        if (v10 == NULL) goto continue_b16;
        sub_145868540(((struct s_140040480_0 *)(v1)), v10);
        v11 = (struct s_141b606a0_0 *)sub_141b60900(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v10);
        if (v11 != NULL) {
            sub_141b606a0(v11, ((struct s_141b606a0_1 *)(v1)));
        }
    continue_b16:
        v8 = v8 + 40;
    } while ((uint64_t)(((int64_t)v7 << 3) + ((int64_t)v7 << 5)) != v8);
    v1->f0x8a6_8 = v1->f0x8a6_8 & 0xfb;
    ((struct class_1463985b0 *)((struct class_1463985b0 *)this))->vf13(a2); return;
}

void sub_145868540(struct s_145868540_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = a1->f0xac_32;
    a1->f0xac_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 24;
    v3 = ((char *)(v2)) + 176;
    *(uint128_u *)v3 = 0;
    *(uint64_u *)(((char *)(v2)) + 192) = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v3)), a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08))); return;
}

void sub_1458685a0(struct s_1458685a0_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2, *v3;

    sub_140004b40(((struct s_140004b40_0 *)(&g_147efbf08)));
    v1 = a1->f0x44_32;
    a1->f0x44_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 24;
    v3 = ((char *)(v2)) + 72;
    *(uint128_u *)v3 = 0;
    *(uint64_u *)(((char *)(v2)) + 88) = 0x1ffff;
    sub_14145ef00(((struct s_1400028d0_0 *)(v3)), a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147efbf08))); return;
}

void sub_145868600(struct s_145868600_0 *a1, struct s_145868600_1 *a2, struct s_145868600_2 *a3)
{
    struct s_141b606a0_0 *v1;
    struct s_1419b8030_0 *v2;
    struct s_145868600_32 *v3;
    void *v4, *v8, *v9, *v11, *v12;
    struct s_1409a5e60_0 *v5;
    uint8_t v6;
    uint32_t v7, v10;

    v1 = (struct s_141b606a0_0 *)sub_141b60860(a2);
    if (v1 != NULL) {
        sub_141b606a0(v1, ((struct s_141b606a0_1 *)(a1)));
    }
    if (a2->f0x30_8 == 2) {
        v2 = (struct s_1419b8030_0 *)sub_144e9dbe0(a2->f0x9c_32);
        if (v2 != NULL) {
            sub_1419b8030(v2, 5, (__clobbered_r8 & 0xffffffffffffff00) | ((a1->f0x8a6_8 & 1) ^ 5), 1);
        }
        sub_144ec35b0(a2, 34, 1);
    }
    v3 = (struct s_145868600_32 *)sub_1409a7cb0(((struct class_146399a48 *)(a1)));
    if (v3 != NULL) {
        v4 = *(ptr_u *)&g_14a9515f0;
        if (v4 != NULL) {
            VCALL(v4, 17)(v4, a2, v3, a1->f0x770_32);
            VCALL(v4, 18)(v4, a2, v3, a3->f0x0_32, a3->f0x4_32);
        }
        v5 = (struct s_1409a5e60_0 *)v3->f0x2aa0_64;
        if (v5 != NULL) {
            a2->f0x88_16 = f32_to_i64_trunc(as_f32((uint32_t)sub_1409a5e60(v5, 5)));
        }
    }
    v6 = a2->f0x30_8;
    if (v6 == 2) {
        v7 = a1->f0x44_32;
        a1->f0x44_32 = v7 + 1;
        v8 = ((char *)((void *)a1)) + (uint64_t)v7 * 24;
        v9 = ((char *)(v8)) + 72;
        *(uint128_u *)v9 = 0;
        *(uint64_u *)(((char *)(v8)) + 88) = 0x1ffff;
        sub_14145ef00(((struct s_1400028d0_0 *)(v9)), a2); return;
    }
    if (v6 != 3) {
        return;
    }
    v10 = a1->f0xac_32;
    a1->f0xac_32 = v10 + 1;
    v11 = ((char *)((void *)a1)) + (uint64_t)v10 * 24;
    v12 = ((char *)(v11)) + 176;
    *(uint128_u *)v12 = 0;
    *(uint64_u *)(((char *)(v11)) + 192) = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v12)), a2); return;
}
