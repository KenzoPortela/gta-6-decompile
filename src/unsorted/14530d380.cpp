#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14530d380.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140004b40.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006a130.h"
#include "unsorted/140080df0.h"
#include "unsorted/140092750.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403e3370.h"
#include "unsorted/14042cb00.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140590c30.h"
#include "unsorted/140590c80.h"
#include "unsorted/140590c90.h"
#include "unsorted/140590d30.h"
#include "unsorted/140591110.h"
#include "unsorted/140591140.h"
#include "unsorted/1405912c0.h"
#include "unsorted/1405912d0.h"
#include "unsorted/1405912e0.h"
#include "unsorted/1405912f0.h"
#include "unsorted/140591360.h"
#include "unsorted/1405913a0.h"
#include "unsorted/140591410.h"
#include "unsorted/1405949b0.h"
#include "unsorted/14059cd00.h"
#include "unsorted/14059d3b0.h"
#include "unsorted/1405c6160.h"
#include "unsorted/140669c40.h"
#include "unsorted/1406f9820.h"
#include "unsorted/14076bde0.h"
#include "unsorted/140a0f2e0.h"
#include "unsorted/14102d320.h"
#include "unsorted/1413cba40.h"
#include "unsorted/1422c29d0.h"
#include "unsorted/1427ef480.h"
#include "unsorted/142a7fd10.h"
#include "unsorted/142a7fe90.h"
#include "unsorted/142a7ff90.h"
#include "unsorted/142a81110.h"
#include "unsorted/142a81150.h"
#include "unsorted/142a81870.h"
#include "unsorted/143e40490.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144fc1290.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456c9cf0.h"
#include "unsorted/14586f3d0.h"
#include "unsorted/145ea9fa0.h"

void sub_14530d380(struct s_14530d380_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_14530d870_0 *v1;
    void *v2;
    struct s_14530dc80_0 *v3;
    uint128_t v4;

    if ((a3 & 1) == 0) {
        if ((a3 & 2) != 0) {
            v1 = (struct s_14530d870_0 *)a1->f0x1328_64;
            if (v1 != NULL) {
                sub_14530d870(v1, a2); return;
            }
        }
        return;
    }
    sub_14530d8d0(((struct s_142a81870_1 *)(a1)));
    v2 = ((char *)((void *)a1)) + 24;
    sub_140590c30(((struct s_14041de50_32 *)(v2)));
    sub_14530e260(((struct s_14530e260_0 *)(a1)));
    v3 = (struct s_14530dc80_0 *)sub_14530d470(a1);
    if (a4 != 0) {
        v4 = a2;
    } else {
        v4 = 0xbf800000;
    }
    sub_14530d460(v3, v4);
    sub_14530d960(((struct s_14530d5e0_0 *)(a1)), a2);
    sub_140590c30(((struct s_14041de50_32 *)(v2)));
    sub_14530d5e0(((struct s_14530d5e0_0 *)(a1)));
    if ((uint8_t)sub_14530d480(((struct s_14530d480_0 *)(((char *)((void *)a1)) + 544))) != 0) {
        sub_14059bf30(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 3072)));
    }
    sub_14530d4d0(((struct s_140004b40_0 *)(((char *)((void *)a1)) + 3072)));
    if ((a3 & 2) != 0) {
        v1 = (struct s_14530d870_0 *)a1->f0x1328_64;
        if (v1 != NULL) {
            sub_14530d870(v1, a2); return;
        }
    }
    return;
}

void sub_14530d460(struct s_14530dc80_0 *a1, uint128_t a2)
{
    sub_14530dc80(a1, a2); return;
}

void *sub_14530d470(void *a1)
{
    return ((char *)(a1)) + 992;
}

int8_t sub_14530d480(struct s_14530d480_0 *a1)
{
    struct s_14530d480_32 *v1;
    uint32_t v2;
    bool v3;

    v1 = (struct s_14530d480_32 *)a1->f0x198_64;
    v2 = v1->f0x7c_32;
    v3 = v2 != a1->f0x1a4_32;
    if (v3) {
        VCALL(v1, 1)(v1, a1->f0x1ac_32, ((char *)((void *)a1)) + 24);
        a1->f0x1a4_32 = v2;
    }
    return v3;
}

void sub_14530d4d0(struct s_14530d4d0_0 *a1)
{
    int32_t v1;

    if ((uint8_t)sub_14530d540(a1->f0x6d8_8) == 0) {
        return;
    }
    if (a1->f0x38_64 != 0) {
        sub_142a7fdf0(a1);
    }
    if ((uint8_t)sub_1403e33e0(a1->f0x6b8_32) != 0) {
        return;
    }
    v1 = a1->f0x6d4_32;
    if (v1 < 1) {
        if ((uint8_t)sub_142a7fe90(((struct s_142a7fe90_0 *)(a1))) != 0) {
            sub_142a7ff90(((struct s_142a7ff90_0 *)(a1))); return;
        }
    } else {
        a1->f0x6d4_32 = v1 - 1;
    }
    return;
}

int32_t sub_14530d540(uint8_t a1)
{
    if ((a1 & 1) != 0) {
        return sub_14530d550();
    }
    return 0;
}

int8_t sub_14530d550(void)
{
    sub_14530d570();
    return sub_140590c80();
}

void sub_14530d570(void)
{
    sub_14530d580(); return;
}

void sub_14530d580(void)
{
    if (*(int32_u *)&g_1498cc1d8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1498cc1d8);
        if (*(uint32_u *)&g_1498cc1d8 == -1) {
            sub_1456c9cf0();
            atexit(sub_143e40bc0);
            sub_1455db934(&g_1498cc1d8); return;
        }
    }
    return;
}

void sub_14530d5e0(struct s_14530d5e0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v5;

    v1 = a1->f0x12e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a1->f0x12f8_64 + v2;
        if ((*(uint8_t *)v4 & 6) == 2) {
            v5 = sub_14530d650(((struct s_14050c330_0 *)(*(uint64_u *)(a1->f0x12e8_64 + (v2 << 3)))));
            *(uint8_t *)v4 = (*(uint8_t *)v4 & 0xfd) | ((uint8_t)v5 << 1);
            v3 = a1->f0x12e4_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int8_t sub_14530d650(struct s_14530d650_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x148_32;
    if ((uint8_t)sub_14530d6e0(v1) != 0) {
        sub_140590d30(((struct s_140590fa0_0 *)(a1)));
        v2 = a1->f0x148_32;
    } else {
        v2 = v1;
    }
    if ((v2 & 1) != 0) {
        a1->f0x14c_32 = a1->f0x14c_32 & 0x80;
    } else {
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(((char *)((void *)a1)) + 200))) == 0) {
            v3 = sub_140594360(a1);
            if ((uint8_t)v3 == 0) {
                return 1;
            }
        }
        sub_14530d7a0(a1);
        if (a1->f0x155_8 == 1) {
            return a1->f0x14c_32 != 128;
        }
    }
    return 0;
}

int32_t sub_14530d6e0(uint32_t a1)
{
    return (a1 & 0x40) >> 6;
}

int32_t sub_14530d6f0(struct s_14530d6f0_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_14530d6f0_32 *v2;
    struct s_14530d6f0_33 *v3;
    uint8_t local_20[16];

    sub_14530d770(((struct s_14530d770_0 *)(a1->f0x8_64)), local_20);
    if (*(uint64_u *)local_20 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_14530d6f0_32 *)a1->f0x8_64;
        if ((uint8_t)sub_144d9db40(v2) == 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_144d9db40(((void *)(v2->f0x30_64)));
        }
    }
    v3 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_20[8]));
    if (v3 != NULL) {
        v4 = v3->f0x8_32;
        v3->f0x8_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(v3, 1)(v3, local_20);
            v5 = v3->f0xc_32;
            v3->f0xc_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    return v1;
}

uint128_t sub_14530d770(struct s_14530d770_0 *a1, void *a2)
{
    uint128_t v1;
    struct s_14530d770_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint128_u *)a2 = 0;
        v2 = (struct s_14530d770_32 *)a1->f0x40_64;
        if (v2 == NULL) {
            return 0;
        }
        if ((int32_t)v2->f0x8_32 < 1) {
            return 0;
        }
        v2->f0x8_32 = v2->f0x8_32 + 1;
        v1 = *(uint128_u *)(((char *)((void *)a1)) + 56);
    }
    *(uint128_u *)a2 = v1;
    return v1;
}

void sub_14530d7a0(struct s_14530d7a0_0 *a1)
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint32_t local_1c;

    v1 = ((char *)((void *)a1)) + 200;
    v2 = *(uint64_u *)(a1->f0x0_64 + 480);
    if (v2 != (uint64_t)sub_144e89130) {
        ((fn_t)v2)(a1, v1);
    }
    v3 = a1->f0x14c_32;
    if (v3 == 0) {
        return;
    }
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        local_1c = 0xffffffff;
        sub_1405913a0(a1, ((uint64_t)(&local_1c)));
        a1->f0x14c_32 = ~local_1c;
    } else {
        if (a1->f0x155_8 != 0) {
            return;
        }
        if (((uint8_t)v3 & 1) != 0) {
            sub_1405915b0(((struct s_14052fd40_0 *)(v1)), 0);
            v4 = a1->f0x14c_32 & 0xfffffffe;
            a1->f0x14c_32 = v4;
            v5 = v4;
        } else {
            v5 = v3;
        }
        if ((v5 & 0x20) != 0) {
            sub_140591b90(((struct s_14012c310_32 *)(a1)));
            a1->f0x14c_8 = a1->f0x14c_8 & 0xdf;
        }
    }
    return;
}

void sub_14530d870(struct s_14530d870_0 *a1, uint128_t a2)
{
    uint8_t v1;

    sub_140590d60(a1);
    v1 = a1->f0xcc_32;
    if ((v1 & 0x10) == 0) {
        sub_140590c90(a1, a2, 1); return;
    }
    if ((v1 & 0x40) != 0) {
        sub_1413cba40(a1); return;
    }
    return;
}

int8_t sub_14530d8d0(struct s_14530d8d0_0 *a1)
{
    uint8_t v1, v2, v3, v4, v5;
    uint8_t local_2b[3];
    uint8_t local_28[32];

    v1 = a1->f0x1348_8;
    if (v1 != 0) {
        v2 = (a1->f0x1348_8 >> 1) & 1;
        v3 = (a1->f0x1348_8 >> 2) & 1;
        *(uint8_t *)local_2b = (a1->f0x1348_8 & 3) != 0;
        *(uint8_t *)&local_2b[1] = v2;
        *(uint8_t *)&local_2b[2] = v3;
        *(ptr_u *)local_28 = local_2b;
        *(ptr_u *)&local_28[8] = (void *)sub_142a81110;
        *(ptr_u *)&local_28[16] = (void *)sub_142a81150;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_14059b7b0(a1, ((uint64_t)(local_28)));
        v4 = a1->f0x1348_8;
        a1->f0x1348_8 = 0;
        v5 = v4;
    } else {
        v5 = v1;
    }
    return v5;
}

void sub_14530d960(struct s_14530d960_0 *a1, uint128_t a2)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v6, v14;
    void *v4, *v8, *v10;
    uint8_t v7, v9, v12;
    struct s_14059cd00_0 *v11;
    bool v13;
    uint32_t local_5c;

    v1 = a1->f0x12e4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = NULL;
    v5 = v1;
    do {
        v6 = a1->f0x12f8_64 + v2;
        v7 = *(uint8_t *)v6;
        v8 = (void *)(a1->f0x12e8_64 + v3);
        v9 = v7 & 4;
        if (v4 != NULL) {
            if (v9 != 0) goto continue_b7;
            v10 = *(ptr_u *)v4;
            local_5c = v5;
            if (v10 != NULL) {
                v11 = ((struct s_14059cd00_0 *)(*(ptr_u *)v8));
                if (v11 != NULL) {
                    if ((uint8_t)sub_14059cd00(v11, v10) != 0) {
                        v5 = v5;
                        goto continue_b7;
                    }
                }
            }
            v12 = 0;
            v5 = v5;
        } else {
            v12 = v9;
        }
        v13 = v12 != 0;
        if (((~v7 | v13) & 1) == 0) {
            v14 = sub_14530da50(((struct class_14619f340 *)(*(uint64_u *)v8)), a2);
            *(uint8_t *)v6 = (*(uint8_t *)v6 & 0xfe) | (uint8_t)v14;
            v5 = a1->f0x12e4_32;
        }
        if (!v13) {
            v8 = NULL;
        }
        v4 = v8;
    continue_b7:
        v2 = v2 + 1;
        v3 = v3 + 8;
    } while (v2 < v5);
    return;
}

uint64_t sub_14530da50(struct class_14619f340 *a1, uint128_t a2)
{
    uint128_t v1;
    struct s_14530da50_32 *v2, *v4;
    uint64_t v3, v6;
    uint8_t v5;

    v1 = v_eq32x4((uint128_t)a1->f0x148_64 & 0x8000000008, 0);
    if (((uint8_t)(v1 >> 32) & 1) == 0) {
        sub_1405912c0(a1);
        a1->f0x14c_8 = a1->f0x14c_8 & 0x7f;
    }
    v2 = (struct s_14530da50_32 *)a1->f0x78_64;
    if (v2 != NULL) {
        sub_14530dbb0(v2);
    }
    v3 = (uint64_t)a1->vt->vf25;
    if (v3 == (uint64_t)sub_144e89130) {
    } else if (v3 == (uint64_t)class_1461a16d0__vf25) {
        class_1461a16d0__vf25((struct class_1461a16d0 *)a1);
    } else if (v3 != (uint64_t)class_14619f340__vf25) {
        ((fn_t)v3)(a1, a2);
    } else {
        class_14619f340__vf25(a1, a2);
    }
    v4 = (struct s_14530da50_32 *)a1->f0x78_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x18_16 != 0;
    }
    if (((uint8_t)v1 & 1) == 0) {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    } else {
        v6 = ((uint64_t)v4 & 0xffffffffffffff00) | (((a1->f0x14c_32 != 0) & a1->f0x155_8) | v5);
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

void class_1461a16d0__vf25(struct class_1461a16d0 *self)
{
    struct s_14530db60_32 *v1;
    uint32_t v2;

    if (self->f0x1e8_32 == 1) {
        sub_144ec8b40();
        v1 = (struct s_14530db60_32 *)sub_1406faeb0();
        v2 = *(uint32_u *)(v1->f0x20_64 + ((uint64_t)v1->f0x28_16 << 3) - 4);
        if (self->f0x1ec_32 != v2) {
            self->f0x1ec_32 = v2;
            ((struct class_1461a16d0 *)(self))->sub_1422c2ab0(); return;
        }
    }
    return;
}

void sub_14530dbb0(struct s_14530dbb0_0 *a1)
{
    uint16_t v1, v2, v5;
    void *v3;
    uint64_t v4, v7;
    struct class_1461b4fa0 *v6;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x8_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x0_64;
    v4 = 0;
    v5 = v1;
    do {
        v6 = ((struct class_1461b4fa0 *)(*(ptr_u *)(((char *)(v3)) + v4)));
        if (v6 == NULL) goto continue_b6;
        if (v6->f0x3c_8 != 1 || v6->f0x3d_8 != 1) goto continue_b6;
        v7 = (uint64_t)v6->vt->vf7;
        if (v7 != (uint64_t)class_1461b4fa0__vf7) {
            ((fn_t)v7)(v6);
        } else {
            class_1461b4fa0__vf7(v6);
        }
        if (v5 == 1) {
            return;
        }
        v5 = v5 - 1;
    continue_b6:
        v4 = v4 + 8;
    } while ((uint32_t)v2 << 3 != v4);
    return;
}

void class_1461b4fa0__vf7(struct class_1461b4fa0 *self)
{
    ((struct class_1461b4fa0 *)(self))->sub_14530df70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(self->f0x30_64)))))); return;
}

void *sub_14530dc70(struct s_14530dc70_0 *a1)
{
    return (void *)a1->f0x10_64;
}

void sub_14530dc80(struct s_14530dc80_0 *a1, uint128_t a2)
{
    uint64_t v1, v10, v17, v18;
    void *v2, *v6;
    struct s_14530dc80_1 *v3, *v4;
    uint32_t v5, v7, v8, v9, v12, v14, v15, v16;
    struct s_14530dc80_32 *v11;
    struct s_14530dc80_33 *v13;

    v1 = a1->f0x40_64;
    v2 = ((char *)((void *)a1)) + 8;
    while (v1 != 0) {
        v3 = (struct s_14530dc80_1 *)a1->f0x30_64;
        if (v3 != NULL) {
            a1->f0x30_64 = v3->f0x50_64;
            v3->f0x50_64 = 0;
            v4 = (struct s_14530dc80_1 *)a1->f0x30_64;
            *(uint64_u *)(v4 == NULL ? (uint64_t)a1 + 56 : (uint64_t)v4 + 88) = 0;
            a1->f0x40_64 = v1 - 1;
        }
        ((fn_t)v3->f0x30_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0, 1);
        sub_14059bf40(((struct s_14059bf40_0 *)(v2)), ((struct s_14059bf40_1 *)(v3)));
        v1 = a1->f0x40_64;
    }
    a1->f0x790_8 = 1;
    v5 = a1->f0x778_32;
    v6 = (void *)a1->f0x780_64;
    v7 = v5 << 4;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v8 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) break;
            v9 = v8 + 1;
            if (v7 == v9) {
                v8 = v7;
                break;
            }
            v8 = v9;
        }
    }
    v10 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
    if (v10 != (uint64_t)(v5 & 0xfffffff) * 400) {
        v11 = ((struct s_14530dc80_32 *)(((char *)(v6)) + (v10 + 16)));
        v12 = v7;
        do {
            v13 = (struct s_14530dc80_33 *)v11->f0x8_64;
            if (v13 != NULL) {
                sub_140591bf0(v13, __noarg, a2);
                if ((uint8_t)sub_140591000(v13->f0x200_32, v13->f0x244_8) == 0) {
                    if (v8 == v12) {
                        v12 = v8;
                        goto continue_b22;
                    }
                    v8 = v8 + 1;
                    for (;;) {
                        if (v8 >= v12) {
                            if (v8 != v12) goto continue_14530ddc8;
                            v8 = v12;
                            goto continue_b22;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) goto continue_b22;
                    continue_14530ddc8:
                        v8 = v8 + 1;
                    }
                }
                sub_14059c140(v13, 0);
            }
            if (v8 != v12) {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) goto L_b30;
                    v14 = v8 + 1;
                    v8 = v14;
                } while (v12 != v8);
                v8 = v12;
            }
        L_b30:
            sub_14059c7d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1912)), v8);
            v6 = (void *)a1->f0x780_64;
            v15 = a1->f0x778_32 << 4;
            if (v8 == v15) {
                v12 = v8;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf)))) {
                        v12 = v15;
                        break;
                    }
                    v16 = v8 + 1;
                    if (v15 == v16) {
                        v12 = v15;
                        v8 = v12;
                        break;
                    }
                    v8 = v16;
                }
            }
        continue_b22:
            v17 = (uint64_t)(v8 >> 4) * 400 + (uint64_t)v6 + (uint64_t)(v8 & 0xf) * 24;
            v11 = (struct s_14530dc80_32 *)(v17 + 16);
        } while (v17 != (uint64_t)(a1->f0x778_32 & 0xfffffff) * 400 + a1->f0x780_64);
        v18 = a1->f0x40_64;
        a1->f0x790_8 = 0;
        if (v18 != 0) {
            sub_145ea9fa0(((struct s_14059bf40_0 *)(v2))); return;
        }
    } else {
        a1->f0x790_8 = 0;
    }
    return;
}

void class_1461b4fa0::sub_14530df70(struct s_14050c330_0 *a2)
{
    uint32_t v1, v3, v12, v13;
    uint64_t v2, v5, v7, v9, v15;
    uint128_t v4, v6;
    struct s_14059cab0_0 *v8;
    struct s_14059cab0_1 *v10, *v14;
    struct class_146597d80 *v11;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint8_t local_b8[52];

    v1 = this->f0xc8_32;
    if (v1 != 2) {
        if (v1 != 1) {
            if (v1 != 0) {
                return;
            }
            if ((uint8_t)sub_14530e1d0(((void *)(this->f0x78_64))) == 0) {
                return;
            }
            v2 = this->vt->vf21(this);
            v3 = this->f0xcf_8;
            *(uint64_u *)local_c0 = 0;
            local_c8 = 0x3f8000003f800000;
            sub_140593ab0(a2, &local_d0);
            sub_14102d630(a2, local_c0, &local_c8);
            v4 = v_fmul32x4((uint128_t)local_c8, (uint128_t)local_d0);
            sub_14102d650(((struct s_140669d40_32 *)(this->f0x30_64)), ((struct s_140008a30_3 *)(&local_d8)));
            v5 = local_d8;
            v6 = v_shuffle32x4((uint128_t)*(uint64_u *)local_c0, (uint128_t)*(uint32_u *)local_c0, 0, 1, 5, 4);
            v7 = sub_144fc1290(1, ((void *)(this->f0xb8_64)));
            *(uint128_t *)local_b8 = v6;
            *(uint64_u *)&local_b8[16] = v5;
            *(uint64_u *)&local_b8[24] = v4;
            *(uint32_u *)&local_b8[32] = v7;
            *(uint64_u *)&local_b8[40] = 0x100000000;
            *(uint32_u *)&local_b8[48] = 1;
            *(uint32_u *)&local_b8[36] = (((uint32_t)(uint8_t)~(uint8_t)(v_fcmp_oeq32x4((uint128_t)v5, 0) & v_fcmp_oeq32x4(v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 1, 1, 3, 3), 0)) & 1) << 7) + ((v3 << 4) + ((uint64_t)(uint8_t)v2 << 3)) + 6;
            v8 = (struct s_14059cab0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
            v9 = sub_14059d3b0(((struct class_146568950 *)(((char *)((void *)this)) + 96)), ((struct s_14059d520_2 *)(local_b8)));
            v10 = (struct s_14059cab0_1 *)this->f0x78_64;
            v11 = (struct class_146597d80 *)this->f0x80_64;
            if (v11 == NULL) {
                sub_14059cab0(v8, v10);
            } else {
                v11->f0x8_32 = v11->f0x8_32 + 1;
                sub_14059cab0(v8, v10);
                v12 = v11->f0x8_32;
                v11->f0x8_32 = v12 - 1;
                if (v12 == 1) {
                    v11->vt->vf1(v11);
                    v13 = v11->f0xc_32;
                    v11->f0xc_32 = v13 - 1;
                    if (v13 == 1) {
                        v11->vt->vf2(v11);
                    }
                }
            }
            if ((uint8_t)v9 != 0) {
                this->f0xc8_32 = 1;
            }
        }
        if ((uint8_t)sub_14102d610(((struct s_14042cb00_32 *)(this->f0x78_64))) == 0) {
            return;
        }
        this->f0xc8_32 = 2;
        *(ptr_u *)local_b8 = (void *)&g_1461bb7f0;
        sub_140591110(a2, ((uint64_t)(local_b8)));
    }
    v14 = (struct s_14059cab0_1 *)this->f0x78_64;
    v15 = sub_14530e1e0(((struct s_14006a130_0 *)(v14)));
    if (((uint8_t)sub_14530e1d0(v14) | (uint8_t)v15) == 0) {
        sub_14586f3d0(this);
    }
    return;
}

int8_t sub_14530e1d0(void *a1)
{
    return a1 == NULL;
}

int8_t sub_14530e1e0(struct s_14530e1e0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0xd0_32 < 2;
}

int8_t sub_14530e200(uint16_t a1)
{
    return !((a1 >> 10) & 1);
}

void sub_14530e210(struct s_14530e210_0 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_140591140(((void *)(a1->f0x0_64)), a1->f0x8_16, ((uint64_t)(a2))); return;
    }
    return;
}

uint128_t sub_14530e230(struct s_14530e230_0 *a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    for (; a1 != NULL; v1 = v_fmul32x4(v1, (uint128_t)a1->f0x108_64), a1 = ((struct s_14050c330_0 *)(a1->f0x70_64))) {
    }
    *(uint64_u *)a3 = v1;
    return v1;
}

void sub_14530e260(struct s_14530e260_0 *a1)
{
    uint128_t xmm9;
    uint128_t xmm7;
    int32_t v1, v3, v6, v33, v36;
    uint64_t v2, v4, v5, v16, v18, v20, v38, v43, v44, v48, v49, v53, v54, v60, v63, v64, v65, v69, v79,
        v80, v82, v83, v84, v89;
    void *v7, *v8, *v9, *v10, *v11, *v12, *v34, *v40, *v45, *v50, *v57, *v61, *v62, *v66, *v70, *v71;
    v256_t v13, v14, v15, v17, v19, v21, v22, v23, v26, v29, v30, v31, v32, v72, v77, v78, v85, v86, v88,
        v90, v91, v93;
    uint128_t v24, v25, v27, v28, v37, v73, v74, v75, v76, v87, v92, v94;
    uint32_t v35, v41, v46, v51, v55, v56, v58, v59, v67, v68, v81;
    struct s_14530e260_33 *v39;
    bool v42, v47;
    struct s_14530e260_34 *v52;
    uint8_t local_c0[56];

    v1 = a1->f0x1314_32;
    if (v1 > 0) {
        *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v2 = 0;
        v3 = 0x7fffffff;
        v4 = (int64_t)v1 + 6;
        v5 = 4;
        for (;;) {
            v6 = *(uint32_u *)(a1->f0x1318_64 + (v2 << 2));
            v7 = (void *)a1->f0x12e8_64;
            v8 = ((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3);
            v9 = ((char *)(v8)) + 8;
            v3 = v6 < v3 ? v6 : v3;
            memmove(v8, v9, ((uint64_t)(((char *)(v7)) + ((uint64_t)a1->f0x12e4_32 << 3) - (uint64_t)v9)));
            a1->f0x12e4_32 = a1->f0x12e4_32 - 1;
            v10 = (void *)a1->f0x12f8_64;
            v11 = ((char *)(v10)) + (uint32_t)v6;
            v12 = ((char *)(v11)) + 1;
            memmove(v11, v12, ((uint64_t)(((char *)(v10)) + a1->f0x12f4_32 - (uint64_t)v12)));
            v13 = *(v256_u *)&local_c0[24];
            a1->f0x12f4_32 = a1->f0x12f4_32 - 1;
            v14 = concat256_128(__clobbered_ymm9h, xmm9);
            v15 = v_eq32x8(v14, v14);
            v16 = v2 + 1;
            if (v16 < (uint64_t)v1) {
                v17 = zext256_64(~v2 + v1 - 1);
                v18 = a1->f0x1318_64 + v5;
                v19 = xor256(v13, v_shuffle64x4(v17, v17, 0, 0, 0, 0));
                v20 = 0;
                do {
                    v21 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                    v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v13, or256(v21, v256(0x7, 0x6, 0x5, 0x4))), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(v13, or256(v21, v256(0x3, 0x2, 0x1, 0x0))), v19)));
                    v23 = xor256(v15, v_shuffle64x4(v22, v22, 0, 2, 1, 3));
                    v24 = ((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23));
                    v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
                    v26 = v_shl32x8(v_zext16to32x8(v25), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v18,   v20,   trunc128_256(v26),   extract128_256(v26, 128),   &v27,   &v28);
                    v29 = concat256_128(v27, v28);
                    v30 = v_add32x8(v15, v29);
                    v31 = xor256(v15, v_sgt32x8(v_shuffle32x8(zext256_32((uint32_t)v6), zext256_32((uint32_t)v6), 0, 0, 0, 0, 0, 0, 0, 0), v29));
                    v32 = v_shl32x8(v_zext16to32x8(v25 & (((uint128_t)v_truncsats32to16x4(extract128_256(v31, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v31)))), 31);
                    __unknown("unlifted vpmaskmovd mem=rw",   v18,   v20,   trunc128_256(v32),   trunc128_256(v30),   extract128_256(v32, 128),   extract128_256(v30, 128));
                    v20 = v20 + 8;
                } while ((v4 & 0xfffffffffffffff8) != v20);
            }
            if (v16 == (uint64_t)v1) {
                xmm7 = u128(0x5, 0x4);
                break;
            }
            v2 = v16;
            xmm9 = trunc128_256(v15);
            v4 = v4 - 1;
            v5 = v5 + 4;
        }
    } else {
        v3 = 0x7fffffff;
    }
    a1->f0x1314_32 = 0;
    v33 = a1->f0x12e4_32 - 1;
    if (v33 >= v3) {
        v34 = (void *)a1->f0x12e8_64;
        v35 = v33;
        for (;;) {
            *(uint32_u *)(*(uint64_u *)(((char *)(v34)) + ((uint64_t)v35 << 3)) + 304) = v35;
            v36 = v35 - 1;
            if (v36 < v3) break;
            v35 = v36;
        }
    }
    if (a1->f0x1304_32 == 0) {
        a1->f0x1304_32 = 0;
        return;
    }
    v37 = v_eq32x4(xmm7, xmm7);
    *(ptr_u *)&local_c0[8] = ((char *)((void *)a1)) + 4832;
    *(ptr_u *)&local_c0[16] = ((char *)((void *)a1)) + 4848;
    *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v38 = 0;
    for (;;) {
        v39 = ((struct s_140150f90_33 *)(*(ptr_u *)(a1->f0x1308_64 + (v38 << 3))));
        v40 = (void *)v39->f0x70_64;
        if (v40 == NULL || (uint64_t)v40 == (uint64_t)a1 + 24) {
            sub_140092750(local_c0, ((uint64_t)(v39)));
            v41 = a1->f0x12e4_32;
            v42 = v41 != a1->f0x12e0_32;
            if (!v42) {
                if (v41 <= 1) {
                    v43 = v41 + 1;
                    goto L_b45;
                }
            }
            if (v42) {
                v44 = v41;
            } else {
                v43 = (v41 > 1 ? v41 >> 1 : 1) + v41;
            L_b45:
                sub_14066b6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), v43);
                v44 = a1->f0x12e4_32;
            }
            v45 = (void *)a1->f0x12e8_64;
            a1->f0x12e4_32 = v44 + 1;
            *(uint64_u *)(((char *)(v45)) + ((uint64_t)(uint32_t)v44 << 3)) = *(uint64_u *)local_c0;
            sub_1405912e0(local_c0);
            v46 = a1->f0x12f4_32;
            v47 = v46 != a1->f0x12f0_32;
            if (!v47) {
                if (v46 <= 1) {
                    v48 = v46 + 1;
                    goto L_b49;
                }
            }
            if (v47) {
                v49 = v46;
            } else {
                v48 = (v46 > 1 ? v46 >> 1 : 1) + v46;
            L_b49:
                sub_14059c6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[16])), v48);
                v49 = a1->f0x12f4_32;
            }
            v50 = (void *)a1->f0x12f8_64;
            a1->f0x12f4_32 = v49 + 1;
            *(uint8_t *)(((char *)(v50)) + (uint32_t)v49) = *(uint8_t *)local_c0;
            v51 = a1->f0x12e4_32 - 1;
            *(uint32_u *)(*(uint64_u *)(a1->f0x12e8_64 + ((uint64_t)v51 << 3)) + 304) = v51;
        } else {
            v52 = (struct s_14530e260_34 *)sub_140591360(v40);
            if ((int32_t)v52->f0x130_32 >= 0) {
                v53 = sub_1405912d0(v52->f0x16c_32, ((void *)(v52->f0x170_64)), v39);
                v54 = sub_1405912f0(v52, (uint32_t)v53);
                v55 = v52->f0x130_32;
                v56 = (uint32_t)v54 + (uint64_t)v55 + 1;
                sub_140092750(local_c0, ((uint64_t)(v39)));
                v57 = (void *)a1->f0x12e8_64;
                v58 = a1->f0x12e0_32;
                v59 = a1->f0x12e4_32;
                if (v59 != v56) {
                    if (v59 == v58) {
                        sub_14066b6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), (v59 > 1 ? v59 >> 1 : 1) + v59);
                        v57 = (void *)a1->f0x12e8_64;
                        v60 = a1->f0x12e4_32;
                    } else {
                        v60 = v59;
                    }
                    v61 = ((char *)(v57)) + (v60 << 3);
                    v62 = ((char *)(v57)) + ((uint64_t)v56 << 3);
                    v63 = (uint64_t)v61 - (uint64_t)v62 - 8;
                    *(uint64_u *)v61 = *(uint64_u *)(((char *)(v57)) + ((uint64_t)((uint32_t)v60 - 1) << 3));
                    memmove(((char *)(v61)) - v63, v62, v63);
                    a1->f0x12e4_32 = a1->f0x12e4_32 + 1;
                    *(uint64_u *)v62 = *(uint64_u *)local_c0;
                } else {
                    if (v59 == v58) {
                        sub_14066b6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[8])), (v56 < 2 ? 1 : v56 >> 1) + v56);
                        v64 = a1->f0x12e4_32;
                        v57 = (void *)a1->f0x12e8_64;
                        v65 = v64;
                    } else {
                        v64 = v56;
                        v65 = v59;
                    }
                    a1->f0x12e4_32 = (uint32_t)v64 + 1;
                    *(uint64_u *)(((char *)(v57)) + (v65 << 3)) = *(uint64_u *)local_c0;
                }
                sub_1405912e0(local_c0);
                v66 = (void *)a1->f0x12f8_64;
                v67 = a1->f0x12f0_32;
                v68 = a1->f0x12f4_32;
                if (v68 != v56) {
                    if (v68 == v67) {
                        sub_14059c6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[16])), (v68 > 1 ? v68 >> 1 : 1) + v68);
                        v69 = a1->f0x12f4_32;
                        v66 = (void *)a1->f0x12f8_64;
                    } else {
                        v69 = v68;
                    }
                    v70 = ((char *)(v66)) + v56;
                    v71 = ((char *)(v66)) + v69;
                    *(uint8_t *)v71 = *(uint8_t *)(((char *)(v66)) + ((uint32_t)v69 - 1));
                    memmove(((char *)(v70)) + 1, v70, ((uint64_t)(((char *)(v71)) + ~(uint64_t)v70)));
                    v72 = *(v256_u *)&local_c0[24];
                    a1->f0x12f4_32 = a1->f0x12f4_32 + 1;
                    *(uint8_t *)v70 = *(uint8_t *)local_c0;
                    v73 = trunc128_256(v72);
                    v74 = extract128_256(v72, 128);
                    v75 = u128(0x1, 0x0);
                    v76 = u128(0x3, 0x2);
                } else {
                    v77 = *(v256_u *)&local_c0[24];
                    if (v68 == v67) {
                        sub_14059c6e0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_c0[16])), (v56 < 2 ? 1 : v56 >> 1) + v56);
                        v78 = *(v256_u *)&local_c0[24];
                        v79 = a1->f0x12f4_32;
                        v66 = (void *)a1->f0x12f8_64;
                        v80 = v79;
                        v73 = trunc128_256(v78);
                        v74 = extract128_256(v78, 128);
                    } else {
                        v79 = v56;
                        v80 = v68;
                        v73 = trunc128_256(v77);
                        v74 = extract128_256(v77, 128);
                    }
                    a1->f0x12f4_32 = (uint32_t)v79 + 1;
                    *(uint8_t *)(((char *)(v66)) + v80) = *(uint8_t *)local_c0;
                    v75 = u128(0x1, 0x0);
                    v76 = u128(0x3, 0x2);
                }
                v81 = a1->f0x12e4_32;
                if (v56 < v81) {
                    v82 = v81 - (uint64_t)v56;
                    v83 = (uint32_t)v54 + v55;
                    v84 = a1->f0x12e8_64 + ((uint64_t)v56 << 3) + 24;
                    v85 = zext256_64(v82 - 1);
                    v86 = v_shuffle64x4(v85, v85, 0, 0, 0, 0);
                    v87 = trunc128_256(v86) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v88 = concat256_128(v74, v73);
                    v89 = 0;
                    do {
                        v90 = v_shuffle64x4(zext256_64(v89), zext256_64(v89), 0, 0, 0, 0);
                        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v90) ^ u128(0x8000000000000000, 0x8000000000000000), v87) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v84 + (v89 << 3) - 24) + 304) = v83 + v89 + 1;
                        }
                        v91 = or256(v90, concat256_128(v76, v75));
                        v92 = v_sgt64x2(trunc128_256(v91) ^ u128(0x8000000000000000, 0x8000000000000000), v87);
                        if (((uint8_t)((v_shuffle32x4(v92, v92, 2, 2, 2, 2) ^ v37) >> 32) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v84 + (v89 << 3) - 16) + 304) = v83 + v89 + 2;
                        }
                        v93 = v_sgt64x4(xor256(v91, v88), xor256(v86, v88));
                        v94 = extract64_256(v93, 128);
                        if (((uint8_t)((v_shuffle64x2(v94, v94, 0, 0) ^ v37) >> 64) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v84 + (v89 << 3) - 8) + 304) = v83 + v89 + 3;
                        }
                        if (((uint8_t)((v_shuffle32x4(extract128_256(v93, 128), extract128_256(v93, 128), 2, 2, 2, 2) ^ v37) >> 96) & 1) != 0) {
                            *(uint32_u *)(*(uint64_u *)(v84 + (v89 << 3)) + 304) = v83 + v89 + 4;
                        }
                        v89 = v89 + 4;
                    } while (((v82 + 3) & 0xfffffffffffffffc) != v89);
                }
            }
        }
        v38 = v38 + 1;
        if (v38 >= a1->f0x1304_32) break;
    }
    a1->f0x1304_32 = 0;
    return;
}
