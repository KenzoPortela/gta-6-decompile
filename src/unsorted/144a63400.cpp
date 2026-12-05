#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a63400.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140066af0.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403797b0.h"
#include "unsorted/14051ab40.h"
#include "unsorted/140647160.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/14089ba40.h"
#include "unsorted/140d55720.h"
#include "unsorted/140e7d7f0.h"
#include "unsorted/142d70550.h"
#include "unsorted/143854460.h"
#include "unsorted/1449a9630.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/1456a3970.h"
#include "unsorted/1457563e0.h"
#include "unsorted/145756580.h"
#include "unsorted/145756800.h"
#include "unsorted/1457df550.h"
#include "unsorted/1457df570.h"

void class_1466cd410::vf3()
{
    sub_144a63830(this);
    this->f0x38_32 = 0;
    return;
}

void class_1466cd410::vf4()
{
    sub_144a63870(*(uint32_u *)(this->f0x8_64 + 156)); return;
}

void class_1466cd410::vf5()
{
    struct s_1406e5380_0 *v1;

    v1 = (struct s_1406e5380_0 *)this->f0x8_64;
    if ((uint8_t)sub_144a63490(v1) == 0) {
        if (this->f0x3d_8 == 1) {
            this->f0x3d_8 = 0;
            if ((uint8_t)sub_1406e5380(v1) == 0) {
                sub_1456a3970(((void *)(this->f0x10_64))); return;
            }
        }
        sub_144a634e0(this);
        sub_144a63610(this); return;
    }
    sub_1456a3970(((void *)(this->f0x10_64))); return;
}

int8_t sub_144a63490(struct s_144a63490_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x9c_32;
    if (sub_144e24670(v1) != 0) {
        if ((uint8_t)sub_1402f2030(a1) != 0) {
            if ((uint8_t)sub_144a638b0(v1) != 0) {
                return sub_14385e6e0(v1);
            }
        }
    }
    return 1;
}

void sub_144a634e0(struct class_1466cd410 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144a634e0_33 *v3;
    uint16_t v4;
    struct s_144e40a00_0 *v5;
    uint8_t v6;
    uint128_t v7, v8;
    struct s_144a634e0_35 *v9;
    struct s_145756560_0 *v10;
    uint8_t local_28[16];

    v1 = a1->f0x8_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_144a634e0_33 *)sub_144e24670(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x130_32;
    if (a1->f0x3c_8 == 0) {
        if ((int16_t)v4 > -1) {
            return;
        }
        if (*(uint8_t *)(((char *)(sub_144f58300(v4, v3->f0x1b8_64))) + 369) != 1) {
            return;
        }
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            sub_144e40a00(v5, local_28);
            v7 = *(uint128_t *)local_28;
            v8 = v_fmul32x4(v7, v7);
            v6 = 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        }
        a1->f0x3c_8 = v6;
    } else {
        if ((int16_t)v4 <= -1) {
            if (*(uint8_t *)(((char *)(sub_144f58300(v4, v3->f0x1b8_64))) + 369) != 0) {
                return;
            }
        }
        a1->f0x3c_8 = 0;
        v9 = (struct s_144a634e0_35 *)sub_144e24670(*(uint32_u *)v1);
        if (v9 != NULL) {
            sub_145756580(((struct s_145756580_0 *)(((char *)((void *)v9)) + 304)), 1);
            v10 = (struct s_145756560_0 *)sub_1402f2c80(v9->f0x130_32, v9->f0x1f8_64);
            if (v10 != NULL) {
                sub_145756800(((struct s_145756800_0 *)(local_28)));
                *(uint8_t *)local_28 = 1;
                *(uint64_u *)&local_28[4] = 0x44fa000000000000;
                *(uint8_t *)&local_28[12] = 1;
                sub_145756560(v10, local_28);
            }
        }
    }
    return;
}

void sub_144a63610(struct class_1466cd410 *a1)
{
    uint64_t v1, v11, v12, v13, v15, v17, v20;
    uint32_t v2, v9, v16;
    struct s_144a63610_33 *v3;
    struct s_144e40a00_0 *v4;
    void *v5, *v6;
    uint128_t v7, v8;
    float v10, v14;
    struct s_144a63610_34 *v18;
    struct s_144a63610_35 *v19;
    uint8_t local_58[16];
    uint8_t local_2c[18];

    v1 = sub_144dc06c0(a1->f0x30_32);
    if ((uint32_t)v1 < a1->f0x34_32) {
        return;
    }
    sub_144a63830(a1);
    v2 = *(uint32_u *)(a1->f0x8_64 + 156);
    v3 = (struct s_144a63610_33 *)sub_144fe39f0(v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct s_14019bd30_0 *)(v3->f0x90_64)), 572) != 0) {
            v4 = (struct s_144e40a00_0 *)sub_1450bb780(v2);
            if (v4 == NULL) {
                v5 = (void *)&g_14a1e8410;
                v6 = (void *)&g_14a1e8408;
            } else {
                sub_144e40a00(v4, local_58);
                v7 = *(uint128_t *)local_58;
                v8 = v_fmul32x4(v7, v7);
                if (!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))))) {
                    v5 = (void *)&g_14a1e8410;
                    v6 = (void *)&g_14a1e8408;
                } else {
                    v5 = (void *)&g_14a1e8414;
                    v6 = (void *)&g_14a1e840c;
                }
            }
            v9 = a1->f0x38_32;
            v10 = f32_fma(-*(float_u *)v5, (float)(int64_t)(uint64_t)v9, *(float_u *)v6);
            a1->f0x38_32 = v9 + 1;
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            if (!((float)(int32_t)((uint32_t)v12 & 0x7fff) * 3.051851e-5f > v10)) {
                return;
            }
            sub_144a63870(*(uint32_u *)(a1->f0x8_64 + 156));
            a1->f0x38_32 = 0;
            return;
        }
    }
    if ((uint8_t)sub_1457df660(((void *)(*(uint64_u *)&g_14a1e8948)), 16) == 0) {
        return;
    }
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = *(float_u *)&g_14a1e8418;
    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    sub_1457df550(((struct s_14005d3e0_42 *)(local_2c)));
    *(uint32_u *)local_2c = (uint32_t)!(v14 > (float)(int32_t)((uint32_t)v15 & 0x7fff) * 3.051851e-5f) << 1;
    *(uint32_u *)&local_2c[4] = 1;
    *(uint8_t *)&local_2c[17] = 1;
    sub_1457df6f0(((struct s_1400016d0_33 *)(a1->f0x8_64)), ((struct s_1457df6f0_1 *)(local_2c)));
    a1->f0x38_32 = a1->f0x38_32 + 1;
    v16 = *(uint32_u *)(a1->f0x8_64 + 156);
    v17 = sub_144e24670(v16);
    if (v17 != 0) {
        v18 = (struct s_144a63610_34 *)sub_144e24670(v16);
        v19 = (struct s_144a63610_35 *)sub_144f584d0(v18->f0x130_32, v18->f0x1c8_64);
        if (v19 != NULL) {
            v20 = ((uint64_t)(sub_144f8cb60(v19->f0x50_32)));
            if (v20 != 0) {
                sub_14051f9f0(((struct s_14051f9f0_0 *)(local_58)));
                *(uint64_u *)local_58 = v20;
                *(uint32_u *)&local_58[12] = 2;
                *(uint8_t *)&local_58[9] = *(uint8_t *)&local_58[9] | 0x80;
                sub_14051fcb0(((struct s_14051fcb0_0 *)(v17 + 7856)), ((struct s_14051fcb0_1 *)(local_58)), 0);
            }
        }
    }
    return;
}

void sub_144a63830(struct class_1466cd410 *a1)
{
    uint128_t v1;

    a1->f0x30_32 = *(uint32_u *)&g_14abbef40;
    ((uint64_t (*)(FD_ANYARGS))sub_140d55ce0)(*(uint32_u *)&g_14a1e8504, *(uint32_u *)&g_14a1e8508,   &v1);
    a1->f0x34_32 = f32_to_i64_trunc(as_f32((uint32_t)v1));
    return;
}

void sub_144a63870(uint32_t a1)
{
    struct s_144a63870_32 *v1;

    v1 = (struct s_144a63870_32 *)sub_144fe39f0(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1450c9980(((struct s_14019bd30_0 *)(v1->f0x90_64)), 572) != 0) {
            sub_1403797b0(v1); return;
        }
    }
    return;
}

int8_t sub_144a638b0(uint32_t a1)
{
    struct s_144a638b0_32 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_144a638b0_33 *v3;
    struct s_144a638b0_34 *v4;
    uint16_t v5;

    v1 = (struct s_144a638b0_32 *)sub_144fe39f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x78_64;
    v3 = (struct s_144a638b0_33 *)sub_144eb7510(v2, 516);
    if (v3 == NULL || (v3->f0xd0_32 & 0x1f80000) == 0x80000) {
        v4 = (struct s_144a638b0_34 *)sub_144eb7510(v2, 515);
        if (v4 != NULL) {
            v5 = v4->f0xd2_16;
            if (((uint32_t)v5 & 0x1fc) != 0) {
                return 0;
            }
            v4 = (struct s_144a638b0_34 *)(uint64_t)v5;
        }
        return 1;
    }
    return 0;
}
