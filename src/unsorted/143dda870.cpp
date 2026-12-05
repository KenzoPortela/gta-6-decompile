#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143dda870.h"
#include "__w/1/s/Source/Services/Privacy/privacy_api.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1401395a0.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402bbcf0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/140502de0.h"
#include "unsorted/1409dd790.h"
#include "unsorted/141ceaca0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/143ebf9a0.h"
#include "unsorted/1441d4360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1456f5860.h"
#include "unsorted/1457d1ec0.h"

struct class_14654cdc0 *class_14654cdc0::ctor()
{
    ((struct class_14655d2c0 *)((struct class_14655d2c0 *)this))->ctor();
    this->vt = ((struct class_14654cdc0_vtbl *)((void *)&g_14654cdc0));
    this->f0x300_64 = 0;
    this->f0x308_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 784) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 796) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 816) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 829) = 0;
    sub_143db9490(((struct s_140123730_33 *)(((char *)((void *)this)) + 768)), 32, 0);
    return this;
}

struct class_14654cdc0 *class_14654cdc0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14654cdc0::vf1(uint32_t a2)
{
    uint32_t v1;

    this->f0x348_32 = 0;
    this->f0x34c_8 = 0;
    this->f0x314_32 = 0;
    this->f0x310_32 = 0;
    this->f0x31c_32 = 0;
    this->f0x318_32 = 0;
    this->f0x334_32 = 0;
    this->f0x330_32 = 0;
    this->f0x33c_32 = 0;
    v1 = this->f0x338_32;
    this->f0x338_32 = 0;
    this->f0x344_32 = 0;
    this->f0x340_32 = 0;
    ((struct class_14655d2c0 *)((struct class_14655d2c0 *)this))->vf1(a2, v1);
    return 1;
}

void class_14654cdc0::vf2()
{
    this->vt->vf3(this);
    sub_1401395d0(this); return;
}

int32_t class_14654cdc0::vf3()
{
    this->vt->vf6(this);
    if (this->f0x338_32 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 824);
    }
    if (this->f0x340_32 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 832);
    }
    this->f0x308_16 = 0;
    this->f0x328_16 = 0;
    this->f0x348_32 = 0;
    this->f0x34c_8 = 0;
    return ((struct class_14655d2c0 *)((struct class_14655d2c0 *)this))->vf3();
}

void class_14654cdc0::vf4()
{
    uint32_t v1;

    ((struct class_14655d2c0 *)((struct class_14655d2c0 *)this))->vf4();
    v1 = this->f0x348_32 - 1;
    if (v1 > 5) {
        sub_143ddb850(this); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        sub_143ddb670(this);
        break;
    case 1:
        sub_143ddb720(this);
        break;
    case 2: case 3:
        break;
    case 4:
        sub_143ddb790(this);
        break;
    case 5:
        sub_143ddb810(this);
        break;
    default:
        __unreachable();
    }
    sub_143ddb850(this); return;
}

int8_t class_14654cdc0::vf5()
{
    return this->f0x348_32 - 1 < 2;
}

int32_t class_14654cdc0::vf6()
{
    uint32_t v1;

    if (this->f0x310_32 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 784);
    }
    this->f0x314_32 = 0;
    this->f0x310_32 = 0;
    if (this->f0x318_32 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 792);
    }
    this->f0x31c_32 = 0;
    this->f0x318_32 = 0;
    if (this->f0x330_32 == 1) {
        sub_1441d4360(((char *)((void *)this)) + 816);
    }
    this->f0x334_32 = 0;
    v1 = this->f0x330_32;
    this->f0x330_32 = 0;
    return v1;
}

int8_t class_14654cdc0::vf7()
{
    return this->f0x34c_8;
}

int8_t class_14654cdc0::vf8()
{
    return this->f0x348_32 == 3;
}

int8_t class_14654cdc0::vf9()
{
    bool v1;
    void *v2;

    v1 = this->f0x310_32 != 1;
    if (v1) {
        this->f0x314_32 = 0;
        this->f0x310_32 = 0;
        this->f0x308_16 = 0;
        if (this->f0x330_32 == 1) {
            sub_1441d4360(((char *)((void *)this)) + 816);
            this->f0x334_32 = 0;
            this->f0x330_32 = 0;
        }
        v2 = (void *)sub_1456f5a10();
        VCALL(v2, 5)(v2, this->f0x8_32, ((char *)((void *)this)) + 768, 28, ((char *)((void *)this)) + 784);
        this->f0x348_32 = 1;
    }
    return v1;
}

int8_t class_14654cdc0::vf11()
{
    return this->f0x348_32 - 5 < 2;
}

int8_t class_14654cdc0::vf14(struct s_143ddb200_1 *a2)
{
    uint8_t v1;
    struct s_143ddabe0_32 *v2;

    if (sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, a2) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_143ddabe0_32 *)sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, a2);
        v1 = v2->f0xa5_8;
    }
    return v1;
}

uint64_t class_14654cdc0::vf15(struct s_1402bbcf0_32 *a2)
{
    struct s_143ddac30_32 *v1;
    uint64_t v2;
    int8_t v3;
    uint32_t v4;

    v1 = (struct s_143ddac30_32 *)sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, ((struct s_143ddb200_1 *)(a2)));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x2f_8;
        v4 = v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)v1->f0x28_16;
        v2 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 != 0);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & a2->f0x118_8);
}

float class_14654cdc0::vf17(struct s_1402bbcf0_32 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    struct s_143ddac80_32 *v3;
    int8_t v4;

    v1 = (void *)a5;
    if ((a2->f0x118_8 & 1) == 0) {
        v2 = 0xbf800000;
    } else {
        v3 = (struct s_143ddac80_32 *)sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, ((struct s_143ddb200_1 *)(a2)));
        if (v3 == NULL || (v4 = v3->f0x3f_8, (v4 < 0 ? (uint32_t)(uint8_t)v4 & 0x7f : (uint32_t)v3->f0x38_16) == 0)) {
            v2 = 0xbf800000;
        } else {
            sub_143ddb600(a3, ((struct s_140008d40_0 *)(((char *)((void *)v3)) + 80)), a4);
            *(uint64_u *)v1 = v3->f0x90_64;
            v2 = v3->f0x98_32;
        }
    }
    return as_f32(v2);
}

float class_14654cdc0::vf18(struct s_1402bbcf0_32 *a2, void *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_143ddad20_32 *v2;
    int8_t v3;

    if ((a2->f0x118_8 & 1) == 0) {
        v1 = 0xbf800000;
    } else {
        v2 = (struct s_143ddad20_32 *)sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, ((struct s_143ddb200_1 *)(a2)));
        if (v2 == NULL || (v3 = v2->f0x3f_8, (v3 < 0 ? (uint32_t)(uint8_t)v3 & 0x7f : (uint32_t)v2->f0x38_16) == 0)) {
            v1 = 0xbf800000;
        } else {
            sub_143ddb600(a3, ((struct s_140008d40_0 *)(((char *)((void *)v2)) + 96)), a4);
            v1 = v2->f0x9c_32;
        }
    }
    return as_f32(v1);
}

int8_t class_14654cdc0::vf21(void *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (this->f0x348_32 == 4) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
        this->f0x2c8_32 = v1;
        this->f0x2c4_32 = 0;
        this->f0x33c_32 = 0;
        this->f0x338_32 = 0;
        v2 = (void *)sub_1456f5a10();
        v3 = VCALL(v2, 7)(v2, this->f0x8_32, a2, 0);
        if ((uint8_t)v3 != 0) {
            this->f0x348_32 = 5;
            return 1;
        }
    }
    sub_143ec3600(this, 2);
    return 0;
}

int8_t class_14654cdc0::vf22(void *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (this->f0x348_32 == 4) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
        this->f0x2c8_32 = v1;
        this->f0x2c4_32 = 0;
        v2 = (void *)sub_1456f5a10();
        v3 = VCALL(v2, 6)(v2, this->f0x8_32, a2, ((char *)((void *)this)) + 824);
        if ((uint8_t)v3 != 0) {
            this->f0x348_32 = 5;
            return 1;
        }
    }
    sub_143ec3600(this, 2);
    return 0;
}

int8_t class_14654cdc0::vf24()
{
    void *v1;
    uint64_t v2;

    if (this->f0x340_32 != 1) {
        v1 = (void *)sub_1456f5a10();
        v2 = VCALL(v1, 8)(v1, this->f0x8_32, ((char *)((void *)this)) + 832);
        if ((uint8_t)v2 != 0) {
            this->f0x348_32 = 6;
            return 1;
        }
    }
    return 0;
}

void class_14654cdc0::vf26()
{
    void *rbp;
    uint16_t v1, v4, v13, v17, v23, v26, v32, v33, v39, v40;
    uint64_t v2, v3, v5, v8, v14, v16, v20, v21, v24, v25, v29, v31, v36, v38, v42, v45;
    int8_t v6;
    bool v7;
    uint32_t v9;
    struct s_143ddaef0_32 *v10;
    uint8_t v11, v12, v15, v22, v30;
    void *v18, *v19, *v27, *v34, *v35, *v37, *v43;
    struct s_14221cc00_0 *v28;
    struct s_14221cc00_0 *v41, *v44;
    uint8_t local_62;
    uint8_t local_61;
    uint64_t local_60;

    v1 = this->f0x308_16;
    if (v1 != 0) {
        v2 = 32;
        v3 = 0;
        v4 = v1;
        do {
            v5 = this->f0x300_64 + v2;
            v6 = *(uint8_t *)(v5 + 15);
            v7 = v6 < 0;
            if ((v7 ? (uint32_t)(uint8_t)v6 & 0x7f : (uint32_t)*(uint16_u *)(v5 + 8)) != 0) {
                v8 = *(uint64_u *)v5;
                sub_143ddb520(this, ((void *)(v7 ? v5 : (v8 == 0 ? (uint64_t)&g_14678d1bb : v8))));
                v4 = this->f0x308_16;
            }
            v3 = v3 + 1;
            v2 = v2 + 168;
        } while (v3 < v4);
    }
    v9 = 0;
    for (;;) {
        if (v9 >= (uint32_t)sub_1404e8550(this->f0x18_16)) break;
        v10 = (struct s_143ddaef0_32 *)sub_143ec2940(((struct s_143ec23e0_0 *)(((char *)((void *)this)) + 8)), v9);
        v11 = v10->f0x88_8;
        v12 = v11 | 1;
        v10->f0x88_8 = v12;
        v13 = v10->f0x40_16;
        if (v13 == 0) {
            v14 = ((uint64_t)(uint32_t)(((uint64_t)rbp & 0xffffffffffffff00) | v11) & 0xffffffffffffff00) | v12;
        } else {
            v15 = v11 & 0xfe;
            local_62 = v12;
            v16 = 0;
            do {
                v10->f0x88_8 = v15;
                v17 = this->f0x308_16;
                if (v17 == 0) goto continue_b14;
                v18 = (void *)((v16 << 4) + v10->f0x38_64);
                v19 = (void *)this->f0x300_64;
                v20 = 0;
                do {
                    v21 = sub_14221cc00(((struct s_140008d40_0 *)(((char *)(v19)) + 16 + v20)), ((struct s_140008d40_0 *)(v18)));
                    if ((uint8_t)v21 != 0 && *(uint8_t *)(((char *)(v19)) + v20 + 165) != 0) {
                        v14 = (v21 & 0xffffffffffffff00) | v12;
                        goto L_b17;
                    }
                    v20 = v20 + 168;
                } while ((uint64_t)v17 * 168 != v20);
            continue_b14:
                v16 = v16 + 1;
            } while (v16 != v13);
            v14 = (uint32_t)(((uint64_t)rbp & 0xffffffffffffff00) | v15);
        }
    L_b17:
        v22 = (uint8_t)v14 | 2;
        rbp = (void *)(((uint64_t)(uint32_t)v14 & 0xffffffffffffff00) | v22);
        v10->f0x88_8 = v22;
        v23 = v10->f0x50_16;
        if (v23 != 0) {
            v24 = (v14 & 0xffffffffffffff00) | ((uint8_t)v14 & 0xfd);
            v25 = 0;
            for (;;) {
                v10->f0x88_8 = v24;
                v24 = (uint32_t)v24;
                v26 = this->f0x308_16;
                if (v26 == 0) goto continue_b23;
                v27 = (void *)((v25 << 4) + v10->f0x48_64);
                v28 = (struct s_14221cc00_0 *)(this->f0x300_64 + 16);
                v29 = v26;
                do {
                    if ((uint8_t)sub_14221cc00(v28, ((struct s_140008d40_0 *)(v27))) != 0) goto break_b25;
                    v28 = ((struct s_140008d40_0 *)(((char *)((void *)v28)) + 168));
                    v29 = v29 - 1;
                } while (v29 != 0);
            continue_b23:
                v25 = v25 + 1;
                if (v25 == v23) {
                    rbp = (void *)v24;
                    break;
                }
            }
        }
    break_b25:
        v30 = (uint8_t)(uint64_t)rbp & 0xf7;
        v31 = ((uint64_t)(uint32_t)(uint64_t)rbp & 0xffffffffffffff00) | v30;
        v10->f0x88_8 = v30;
        v32 = v10->f0x70_16;
        local_60 = v32;
        if (v32 != 0) {
            v33 = this->f0x308_16;
            v34 = (void *)this->f0x300_64;
            local_61 = (uint8_t)(uint64_t)rbp;
            v35 = ((char *)(v34)) + 16;
            v36 = 0;
            do {
                if (v33 == 0) goto continue_b32;
                v37 = (void *)((v36 << 4) + v10->f0x68_64);
                v38 = 0;
                do {
                    v31 = sub_14221cc00(((struct s_140008d40_0 *)(((char *)(v35)) + v38)), ((struct s_140008d40_0 *)(v37)));
                    if ((uint8_t)v31 != 0 && *(uint8_t *)(((char *)(v34)) + v38 + 165) == 1) {
                        v31 = (v31 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)rbp | 8);
                        rbp = v35;
                        goto L_b35;
                    }
                    v38 = v38 + 168;
                } while ((uint64_t)v33 * 168 != v38);
            continue_b32:
                v36 = v36 + 1;
            } while (v36 != v32);
            v31 = (v31 & 0xffffffffffffff00) | v30;
            rbp = v35;
        }
    L_b35:
        local_62 = v31;
        v10->f0x88_8 = (uint8_t)v31 & 0xfb;
        v39 = v10->f0x60_16;
        if (v39 == 0) goto continue_b44;
        v40 = this->f0x308_16;
        v41 = (struct s_14221cc00_0 *)(this->f0x300_64 + 16);
        v42 = 0;
        do {
            if (v40 == 0) goto continue_b41;
            v43 = (void *)((v42 << 4) + v10->f0x58_64);
            v44 = v41;
            v45 = v40;
            do {
                if ((uint8_t)sub_14221cc00(v44, ((struct s_140008d40_0 *)(v43))) != 0) {
                    v10->f0x88_8 = (uint8_t)v31 | 4;
                    rbp = (void *)(uint64_t)v40;
                    goto continue_b44;
                }
                v44 = ((struct s_140008d40_0 *)(((char *)((void *)v44)) + 168));
                v45 = v45 - 1;
            } while (v45 != 0);
        continue_b41:
            v42 = v42 + 1;
        } while (v42 != v39);
        rbp = (void *)(uint64_t)v40;
    continue_b44:
        v9 = v9 + 1;
    }
    return;
}

int8_t class_14654cdc0::vf27(struct s_143ddb200_1 *a2)
{
    struct s_143ddb200_32 *v1;
    uint64_t v2, v5, v6, v7, v9, v10;
    int8_t v3;
    uint32_t v4;
    void *v8;
    uint32_t local_38;
    uint32_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    if (this->f0x348_32 != 4) {
        sub_143ec3600(this, 2);
        return 0;
    }
    if ((a2->f0x118_8 & 1) == 0) {
        sub_143ec3600(this, 2);
        return 0;
    }
    v1 = (struct s_143ddb200_32 *)sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, a2);
    if (v1 == NULL) {
        v2 = a2->f0x90_64;
        v3 = a2->f0x9f_8;
        v4 = a2->f0x8_32;
        local_30 = 131;
        local_38 = 0x41e10b5e;
        local_28 = v4;
        local_20 = v3 < 0 ? (uint64_t)&a2->f0x90_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb);
        v5 = (uint64_t)&g_146c31f60;
        v6 = 4;
        v7 = 451;
    } else {
        if ((uint8_t)this->vt->vf15(this, a2)   != 0) {
            v8 = (void *)sub_1456f5a10();
            v9 = v1->f0x20_64;
            v10 = VCALL(v8, 6)(v8, this->f0x8_32, (int8_t)v1->f0x2f_8 < 0 ? (uint64_t)&v1->f0x20_64 : (v9 != 0 ? v9 : (uint64_t)&g_14678d1bb), ((char *)((void *)this)) + 824);
            if ((uint8_t)v10 == 0) {
                sub_143ec3600(this, 2);
                return 0;
            }
            this->f0x348_32 = 5;
            return 1;
        }
        local_30 = 0;
        local_38 = 0x110d731a;
        v5 = (uint64_t)&g_146c31f60;
        v6 = 4;
        v7 = 453;
    }
    sub_1402675a0(v5, v6, __noarg, v7, local_38, local_30);
    sub_143ec3600(this, 2);
    return 0;
}

int8_t class_14654cdc0::vf28(struct s_143ddb200_1 *a2)
{
    void *v1;
    uint64_t v2, v3, v4;

    if (this->f0x348_32 != 4) {
        sub_143ec3600(this, 2);
        return 0;
    }
    if ((a2->f0x118_8 & 1) == 0) {
        sub_143ec3600(this, 2);
        return 0;
    }
    if (sub_143ddb450(((void *)(this->f0x300_64)), this->f0x308_16, a2) != 0) {
        this->f0x33c_32 = 0;
        this->f0x338_32 = 0;
        v1 = (void *)sub_1456f5a10();
        v2 = a2->f0x90_64;
        v3 = VCALL(v1, 7)(v1, this->f0x8_32, (int8_t)a2->f0x9f_8 < 0 ? (uint64_t)&a2->f0x90_64 : (v2 != 0 ? v2 : (uint64_t)&g_14678d1bb), 0);
        if ((uint8_t)v3 != 0) {
            this->f0x348_32 = 5;
            return 1;
        }
    } else {
        v4 = a2->f0x90_64;
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f60, 4, __noarg, 476, 0xa43b8cac, 131, a2->f0x8_32, (int8_t)a2->f0x9f_8 < 0 ? (uint64_t)&a2->f0x90_64 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb));
    }
    sub_143ec3600(this, 2);
    return 0;
}

void *sub_143ddb450(void *a1, uint16_t a2, struct s_143ddb450_2 *a3)
{
    struct s_14221cc00_1 *v1;
    uint64_t v2, v3;

    if (a2 != 0) {
        v1 = ((struct s_140008d40_0 *)(((char *)(a1)) + 16));
        v2 = 0;
        do {
            if ((uint8_t)sub_14221cc00(((struct s_140008d40_0 *)(((char *)((void *)a3)) + 144)), v1) != 0) {
                return ((char *)(a1)) + v2 * 168;
            }
            v2 = v2 + 1;
            v1 = ((struct s_140008d40_0 *)(((char *)((void *)v1)) + 168));
        } while (a2 != v2);
    }
    v3 = a3->f0x90_64;
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c31f60, 4, __noarg, 603, 0x2dc5f78, 131, a3->f0x8_32, (int8_t)a3->f0x9f_8 < 0 ? (uint64_t)&a3->f0x90_64 : (v3 != 0 ? v3 : (uint64_t)&g_14678d1bb));
    return NULL;
}

void sub_143ddb520(struct class_14654cdc0 *a1, void *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2, v4;
    struct s_143ddb520_32 *v6;
    uint64_t v7;

    v1 = ((char *)((void *)a1)) + 8;
    if (a2 == NULL) {
        v2 = 0;
        for (;;) {
            if (v2 >= (uint32_t)sub_1404e8550(a1->f0x18_16)) {
                return;
            }
            v3 = (void *)sub_143ec2940(((struct s_143ec23e0_0 *)(v1)), v2);
            if ((uint32_t)VCALL(v3, 3)(v3)   == 0) {
                sub_143ec2940(((struct s_143ec23e0_0 *)(v1)), v2);
            }
            v2 = v2 + 1;
        }
    }
    v4 = 0;
    for (;;) {
        if (v4 >= (uint32_t)sub_1404e8550(a1->f0x18_16)) {
            return;
        }
        v5 = (void *)sub_143ec2940(((struct s_143ec23e0_0 *)(v1)), v4);
        if ((uint32_t)VCALL(v5, 3)(v5)   != 0) goto continue_b6;
        v6 = (struct s_143ddb520_32 *)sub_143ec2940(((struct s_143ec23e0_0 *)(v1)), v4);
        v7 = v6->f0x90_64;
        if ((uint32_t)strcmp(((void *)((int8_t)v6->f0x9f_8 < 0 ? (uint64_t)&v6->f0x90_64 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7))), a2) == 0) {
            v6->f0x118_8 = v6->f0x118_8 | 1;
        }
    continue_b6:
        v4 = v4 + 1;
    }
}

void *sub_143ddb600(void *a1, struct s_143ddb600_1 *a2, uint64_t a3)
{
    void *v1;
    uint64_t v2;
    struct s_143ddb600_1 *v3;
    uint8_t v4;

    if (a3 == 1) {
        v1 = a1;
        *(uint8_t *)v1 = 0;
        return a1;
    }
    v2 = 0;
    v1 = a1;
    do {
        if ((uint8_t)sub_14050ac80(a2, 0) == 0) {
            *(uint8_t *)v1 = 0;
            return a1;
        }
        if ((int8_t)a2->f0xf_8 < 0) {
            v3 = a2;
        } else {
            v3 = (struct s_143ddb600_1 *)a2->f0x0_64;
        }
        v4 = *(uint8_t *)(((char *)((void *)v3)) + v2);
        if (v4 == 0) break;
        *(uint8_t *)(((char *)(a1)) + v2) = v4;
        v2 = v2 + 1;
        v1 = ((char *)(v1)) + 1;
    } while (a3 - 1 != v2);
    v1 = ((char *)(a1)) + v2;
    *(uint8_t *)v1 = 0;
    return a1;
}

void sub_143ddb670(struct class_14654cdc0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x310_32;
    if (v1 != 1) {
        if (v1 != 2) {
            a1->f0x314_32 = 0;
            a1->f0x310_32 = 0;
            a1->f0x31c_32 = 0;
            a1->f0x318_32 = 0;
            v2 = (void *)sub_1456f5a10();
            VCALL(v2, 5)(v2, a1->f0x8_32, ((char *)((void *)a1)) + 768, 1, ((char *)((void *)a1)) + 792);
            a1->f0x348_32 = 2;
        } else {
            a1->f0x348_32 = 3;
            a1->f0x34c_8 = 0;
            sub_1402675a0(((uint64_t)(&g_146c31f60)), 4, __noarg, 185, 0x8ac176ae, 0);
        }
    }
    return;
}

void sub_143ddb720(struct class_14654cdc0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x318_32;
    if (v1 != 1) {
        if (v1 != 2) {
            a1->f0x348_32 = 4;
            a1->f0x34c_8 = 1;
        } else {
            a1->f0x348_32 = 3;
            a1->f0x34c_8 = 0;
            sub_1402675a0(((uint64_t)(&g_146c31f60)), 4, __noarg, 209, 0x8ac176ae, 0);
        }
    }
    return;
}

uint64_t sub_143ddb790(struct class_14654cdc0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct class_14654cdc0 *v4;

    v1 = a1->f0x338_32;
    if (v1 <= 4) {
        switch ((uint64_t)v1) {
        case 0:
            v2 = 4;
            v3 = 0;
            goto L_b6;
        case 1:
            return *(int32_u *)(g_14675b148 + ((uint64_t)v1 << 2)) + (uint64_t)g_14675b148;
        case 2:
            break;
        case 3:
            v3 = 1;
            v2 = 4;
            goto L_b6;
        case 4:
            v3 = 2;
            v2 = 4;
            goto L_b6;
        default:
            __unreachable();
        }
    }
    sub_1402675a0(((uint64_t)(&g_146c31f60)), 4, __noarg, 565, 0x98d9cd8e, 0);
    v2 = 3;
    v3 = 0;
L_b6:
    v4 = (struct class_14654cdc0 *)sub_143ec3600(a1, v3);
    a1->f0x348_32 = v2;
    return (uint64_t)v4;
}

void sub_143ddb810(struct class_14654cdc0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x340_32;
    if (v1 != 1) {
        if (v1 == 3) {
            v2 = 1;
        } else {
            v2 = 2;
        }
        sub_143ec3600(a1, v2);
        a1->f0x348_32 = 4;
    }
    return;
}

uint64_t sub_143ddb850(struct class_14654cdc0 *a1)
{
    uint32_t v1, v2, v5, v8, v16, v33;
    uint64_t v3, v7, v14, v32;
    uint16_t v4, v9;
    struct s_143ddb850_32 *v6, *v11;
    struct s_143ddb850_33 *v10, *v13;
    void *v12, *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30,
        *v31;
    uint32_t local_6c;

    v1 = a1->f0x330_32;
    if (v1 <= 1) {
        return v1;
    }
    if (v1 != 3) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31f60)), 5, 255, 0xd6007ac1);
        a1->f0x328_16 = 0;
        a1->f0x334_32 = 0;
        v2 = a1->f0x330_32;
        a1->f0x330_32 = 0;
        v3 = v2;
    } else {
        v4 = a1->f0x328_16;
        if (v4 == 0) {
            a1->f0x334_32 = 0;
            v5 = a1->f0x330_32;
            a1->f0x330_32 = 0;
            v3 = v5;
        } else {
            v6 = (struct s_143ddb850_32 *)a1->f0x320_64;
            v7 = (uint64_t)v4 * 168 + (uint64_t)v6;
            v8 = 0;
            for (;;) {
                v9 = a1->f0x308_16;
                v10 = (struct s_143ddb850_33 *)a1->f0x300_64;
                local_6c = v8;
                v11 = v6;
                for (;;) {
                    if (v9 == 0) goto continue_b10;
                    v12 = ((char *)((void *)v11)) + 16;
                    v13 = v10;
                    v14 = (uint64_t)v9 * 168;
                    do {
                        v15 = ((char *)((void *)v13)) + 16;
                        if ((uint8_t)sub_14221cc00(((struct s_140008d40_0 *)(v12)), ((struct s_140008d40_0 *)(v15))) != 0) goto break_143ddb924;
                        v13 = ((struct s_143ddb850_32 *)(((char *)((void *)v13)) + 168));
                        v14 = v14 - 168;
                    } while (v14 != 0);
                continue_b10:
                    v11 = ((struct s_143ddb850_32 *)(((char *)((void *)v11)) + 168));
                    if ((uint64_t)v11 == v7) {
                        a1->f0x328_16 = 0;
                        a1->f0x334_32 = 0;
                        v16 = a1->f0x330_32;
                        a1->f0x330_32 = 0;
                        if (((uint8_t)v8 & 1) == 0) {
                            return v16;
                        }
                        v3 = v16;
                        v17 = (void *)a1->f0x2f0_64;
                        if (v17 == NULL) {
                            return v3;
                        }
                        return VCALL(v17, 2)(v17);
                    }
                }
            break_143ddb924:
                sub_1403c9020(((struct s_140008d40_0 *)(v13)));
                *(uint128_u *)v13 = *(uint128_u *)v11;
                *(uint128_u *)v11 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v15)));
                v18 = ((char *)((void *)v13)) + 32;
                *(uint128_u *)v15 = *(uint128_u *)v12;
                *(uint128_u *)v12 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v18)));
                v19 = ((char *)((void *)v11)) + 32;
                v20 = ((char *)((void *)v13)) + 48;
                *(uint128_u *)v18 = *(uint128_u *)v19;
                *(uint128_u *)v19 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v20)));
                v21 = ((char *)((void *)v11)) + 48;
                v22 = ((char *)((void *)v13)) + 64;
                *(uint128_u *)v20 = *(uint128_u *)v21;
                *(uint128_u *)v21 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v22)));
                v23 = ((char *)((void *)v11)) + 64;
                v24 = ((char *)((void *)v13)) + 80;
                *(uint128_u *)v22 = *(uint128_u *)v23;
                *(uint128_u *)v23 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v24)));
                v25 = ((char *)((void *)v11)) + 80;
                v26 = ((char *)((void *)v13)) + 96;
                *(uint128_u *)v24 = *(uint128_u *)v25;
                *(uint128_u *)v25 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v26)));
                v27 = ((char *)((void *)v11)) + 96;
                v28 = ((char *)((void *)v13)) + 112;
                *(uint128_u *)v26 = *(uint128_u *)v27;
                *(uint128_u *)v27 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v28)));
                v29 = ((char *)((void *)v11)) + 112;
                v30 = ((char *)((void *)v13)) + 128;
                *(uint128_u *)v28 = *(uint128_u *)v29;
                *(uint128_u *)v29 = 0;
                sub_1403c9020(((struct s_140008d40_0 *)(v30)));
                v31 = ((char *)((void *)v11)) + 128;
                *(uint128_u *)v30 = *(uint128_u *)v31;
                *(uint128_u *)v31 = 0;
                v32 = v11->f0x9e_64;
                v13->f0x9e_64 = v32;
                v6 = ((struct s_143ddb850_32 *)(((char *)((void *)v11)) + 168));
                *(uint128_u *)(((char *)((void *)v13)) + 144) = *(uint128_u *)(((char *)((void *)v11)) + 144);
                if ((uint64_t)v6 == v7) {
                    a1->f0x328_16 = 0;
                    a1->f0x334_32 = 0;
                    v33 = a1->f0x330_32;
                    a1->f0x330_32 = 0;
                    v3 = v33;
                    break;
                }
                v8 = (v32 & 0xffffffffffffff00) | 1;
            }
            v17 = (void *)a1->f0x2f0_64;
            if (v17 != NULL) {
                return VCALL(v17, 2)(v17);
            }
        }
    }
    return v3;
}

void class_14654cdc0::dtor()
{
    uint16_t v1, v2;

    this->vt = ((struct class_14654cdc0_vtbl *)((void *)&g_14654cdc0));
    this->vf2();
    v1 = this->f0x32a_16;
    if (v1 != 0) {
        sub_143db96f0(((void *)(this->f0x320_64)), v1);
    }
    v2 = this->f0x30a_16;
    if (v2 != 0) {
        sub_143db96f0(((void *)(this->f0x300_64)), v2);
    }
    ((struct class_14655d2c0 *)((struct class_14655d2c0 *)this))->dtor(); return;
}
