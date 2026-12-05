#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ebf9a0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140008d40.h"
#include "unsorted/140014c20.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400c3df0.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/14025c930.h"
#include "unsorted/1402669c0.h"
#include "unsorted/140269d30.h"
#include "unsorted/1402bbcf0.h"
#include "unsorted/140301390.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14047eb00.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/14079e350.h"
#include "unsorted/14080e220.h"
#include "unsorted/1409dd790.h"
#include "unsorted/140a7c620.h"
#include "unsorted/140c016d0.h"
#include "unsorted/140cad360.h"
#include "unsorted/14128b5a0.h"
#include "unsorted/1413deb10.h"
#include "unsorted/1416de480.h"
#include "unsorted/141835cf0.h"
#include "unsorted/1419cf6b0.h"
#include "unsorted/141a666a0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/14255ca20.h"
#include "unsorted/1427518c0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/143dda870.h"
#include "unsorted/143ebd2a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f8dcf0.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145088850.h"
#include "unsorted/1451180f0.h"
#include "unsorted/1451181c0.h"
#include "unsorted/145118230.h"
#include "unsorted/1451c4230.h"
#include "unsorted/1451c4240.h"
#include "unsorted/145206a00.h"
#include "unsorted/145347870.h"
#include "unsorted/1455373d0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145efdc00.h"

struct s_143ebf9a0_0 *sub_143ebf9a0(struct s_143ebf9a0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    sub_145347870(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 24)));
    a1->f0x40_64 = 0;
    ((struct class_1462feae0 *)((struct class_1462feae0 *)&a1->f0x48_64))->ctor();
    a1->f0x48_64 = (uint64_t)&g_14655d940;
    a1->f0x250_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 600) = 0;
    a1->f0x268_32 = 0xffffffff;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 624)), 0, 0);
    sub_143ebfa60(((struct s_143ebfa60_0 *)(((char *)((void *)a1)) + 72)));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 640)), 0, 0);
    a1->f0x290_64 = 0;
    a1->f0x298_32 = 0;
    a1->f0x2a0_64 = 0;
    a1->f0x2a8_32 = 0;
    a1->f0x2b0_8 = 0;
    a1->f0x2b1_8 = a1->f0x2b1_8 & 0xf8;
    a1->f0x44_32 = 0;
    a1->f0x40_32 = 0;
    return a1;
}

uint64_t sub_143ebfa60(struct s_143ebfa60_0 *a1)
{
    uint64_t rax;
    void *v1, *v4;
    int8_t v2;
    bool v3;

    v1 = (void *)a1->f0x218_64;
    if (v1 != NULL) {
        rax = VCALL(v1, 1)(v1);
    }
    v2 = a1->f0x237_8;
    v3 = v2 < 0;
    if (!v3 && a1->f0x232_16 == 0) {
        v4 = (void *)((rax & 0xffffffffffffff00) | (uint8_t)v2);
        a1->f0x220_32 = 0xffffffff;
        return (uint64_t)v4;
    }
    if (v3) {
        a1->f0x237_8 = 128;
        v4 = ((char *)((void *)a1)) + 552;
    } else {
        a1->f0x230_16 = 0;
        a1->f0x237_8 = v2;
        v4 = (void *)a1->f0x228_64;
        if (v4 == NULL) {
            a1->f0x220_32 = 0xffffffff;
            return (uint64_t)v4;
        }
    }
    *(uint8_t *)v4 = 0;
    a1->f0x220_32 = 0xffffffff;
    return (uint64_t)v4;
}

struct class_14655d940 *class_14655d940::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14655d940_vtbl *)((void *)&g_14655d940));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 552)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14655d940::vf3(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t v1, v3, v4, v5;
    uint8_t v2;
    struct class_14655d980 *v6, *v7;
    uint32_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v1);
    v2 = this->f0x208_8;
    if (v2 <= 28) {
        switch ((uint64_t)v2) {
        case 0:
            if ((uint32_t)v1 != 0xbd7370a0) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xf1a0c4f6;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 618;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 1;
            return;
        case 1:
            if ((uint32_t)v1 == 0x896c3eb5) {
                this->f0x208_8 = 27;
                return;
            }
            if ((uint32_t)v1 == 0x560a49f7) {
                this->f0x208_8 = 30;
                return;
            }
            if ((uint32_t)v1 != 0x8a02f10f) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0x89c8a27;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 636;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 2;
            return;
        case 2:
            if ((uint32_t)v1 != 0x5ac6a7d) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xb48530dc;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 654;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            v6 = (struct class_14655d980 *)sub_144f97130(288);
            ((struct class_14655d2a0 *)((struct class_14655d2a0 *)v6))->ctor();
            this->f0x218_64 = (uint64_t)v6;
            v6->vt->vf1(v6);
            this->f0x208_8 = 3;
            return;
        case 3:
            sub_143ec1ad0(this, a4); return;
        case 4: case 5: case 6: case 8: case 10: case 12: case 14: case 16: case 18: case 20: case 22: case 24: case 26:
            break;
        case 7:
            if ((uint32_t)v1 != 0xf68a1868) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xa3f29efc;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 667;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 8;
            return;
        case 9:
            if ((uint32_t)v1 != 0x8c07fc68) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xca0e5369;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 687;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 10;
            return;
        case 11:
            if ((uint32_t)v1 != 0x13e6ab11) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0x4f4770bd;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 677;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 12;
            return;
        case 13:
            if ((uint32_t)v1 != 0x7799c616) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xbac363a4;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 697;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 14;
            return;
        case 15:
            if ((uint32_t)v1 != 0x57079e61) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0x14934db6;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 707;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 16;
            return;
        case 17:
            if ((uint32_t)v1 != 0x788ff527) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0x7f59ed61;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 717;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 18;
            return;
        case 19:
            if ((uint32_t)v1 != 0xebedcaa0) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xd2b6d1c;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 737;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 20;
            return;
        case 21:
            if ((uint32_t)v1 != 0xb4643367) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xd6164604;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 747;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 22;
            return;
        case 23:
            if ((uint32_t)v1 != 0x53d89172) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0x4a7dc414;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 757;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 24;
            return;
        case 25:
            if ((uint32_t)v1 != 0xf104155f) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0xbbee5625;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 727;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            this->f0x208_8 = 26;
            return;
        case 27:
            if ((uint32_t)v1 != 0x7a5c560d) {
                local_18 = (uint64_t)a4;
                local_20 = 8;
                local_28 = 0x63b2aaa3;
                v3 = (uint64_t)&g_146c69950;
                v4 = 4;
                v5 = 773;
                sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
                return;
            }
            v7 = (struct class_14655d980 *)sub_144f97130(160);
            ((struct class_14655d280 *)((struct class_14655d280 *)v7))->ctor();
            v7->vt = ((struct class_14655d980_vtbl *)((void *)&g_14655d980));
            v7->f0x90_64 = 0;
            v7->f0x98_32 = 0;
            this->f0x218_64 = (uint64_t)v7;
            ((struct class_14655d280 *)((struct class_14655d280 *)v7))->vf1();
            this->f0x208_8 = 28;
            return;
        case 28:
            sub_143ec1d40(this, a4); return;
        default:
            __unreachable();
        }
    }
    local_18 = (uint64_t)a4;
    local_20 = 8;
    local_28 = 0xe3549ed0;
    v3 = (uint64_t)&g_146c69950;
    v4 = 4;
    v5 = 780;
    sub_1402675a0(v3, v4, __noarg, v5, local_28, local_20);
    return;
}

void class_14655d940::vf4(uint64_t a2, uint64_t a3, void *a4)
{
    struct class_14655d940 *self = this;
    uint64_t v1, v3, v4, v5, v6, v11, v13, v17, v21, v26, v28;
    uint32_t v2, v14;
    struct class_14655d980 *v7, *v22, *v29;
    struct s_143ebffe0_32 *v8, *v23;
    uint16_t v9, v24;
    void *v10, *v12, *v20, *v25, *v27;
    int8_t v15, v18;
    bool v16, v19;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v1);
    v2 = (uint32_t)self->f0x208_8 - 1;
    if (v2 > 29) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        if ((uint32_t)v1 != 0xbd7370a0) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x89c8a27;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1206;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 0;
        break;
    case 1:
        if ((uint32_t)v1 != 0x8a02f10f) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x1ab8d07a;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1190;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 1;
        break;
    case 2:
        if ((uint32_t)v1 != 0x5ac6a7d) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x43f7c0f5;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1180;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        v6 = sub_143ec15f0(((struct s_143ec15f0_0 *)(self->f0x210_64)), ((struct class_14655d980 *)(self->f0x218_64)));
        v7 = (struct class_14655d980 *)self->f0x218_64;
        if ((uint8_t)v6 == 0) {
            v8 = (struct s_143ebffe0_32 *)self->f0x210_64;
            v9 = v8->f0x10_16;
            v10 = (void *)v8->f0x8_64;
            if (v9 != v8->f0x12_16) {
                v11 = v9;
                v12 = v10;
            } else {
                v13 = (uint64_t)v9 << 3;
                v12 = (void *)sub_144d9c140(8, v13 + 128);
                memcpy(v12, v10, v13);
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                v8->f0x12_16 = v9 + 16;
                v8->f0x8_64 = (uint64_t)v12;
                v11 = v8->f0x10_16;
            }
            v8->f0x10_16 = v11 + 1;
            *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v11 << 3)) = v7;
        } else if (v7 != NULL) {
            v7->vt->vf0(v7, 1);
        }
        self->f0x218_64 = 0;
        self->f0x208_8 = 2;
        break;
    case 3:
        if ((uint32_t)v1 != 0xe6e17f14) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x91ea74ae;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1134;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 3;
        break;
    case 4:
        if ((uint32_t)v1 != 0xaf3d6f0b) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xbc407212;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1144;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 3;
        break;
    case 5:
        if ((uint32_t)v1 != 0x911eea83) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x7d1a175d;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1154;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 3;
        break;
    case 6:
        if ((uint32_t)v1 == 0x3c6f8844) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0xdc2e5ab7;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 1104;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 7:
        if ((uint32_t)v1 != 0xf68a1868) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xeb26270f;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1091;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 7;
        break;
    case 8:
        if ((uint32_t)v1 == 0x72039cc8) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0x8e6d529;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 1035;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 9:
        if ((uint32_t)v1 != 0x8c07fc68) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x3f96c74b;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1022;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 9;
        break;
    case 10:
        if ((uint32_t)v1 != 0x12cb1ee) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x815b9750;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1124;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 3;
        break;
    case 11:
        if ((uint32_t)v1 != 0x13e6ab11) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x73270219;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1114;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 11;
        break;
    case 12:
        if ((uint32_t)v1 == 0x43d42628) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0xfa629504;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 1058;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 13:
        if ((uint32_t)v1 != 0x7799c616) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x9aa2412f;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1045;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 13;
        break;
    case 14:
        if ((uint32_t)v1 == 0x38962a18) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0x1658ab78;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 1081;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 15:
        if ((uint32_t)v1 != 0x57079e61) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xf2345396;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1068;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 15;
        break;
    case 16:
        if ((uint32_t)v1 == 0xf518872a) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0x3084accf;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 957;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 17:
        if ((uint32_t)v1 != 0x788ff527) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x9f8011fc;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 944;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 17;
        break;
    case 18:
        if ((uint32_t)v1 == 0x8bc63174) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0xc1060989;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 993;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 19:
        if ((uint32_t)v1 != 0xebedcaa0) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xbc7c651;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1012;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        v14 = self->f0x220_32;
        if (v14 != -1) {
            v15 = self->f0x237_8;
            v16 = v15 < 0;
            if ((v16 ? (uint32_t)(uint8_t)v15 & 0x7f : (uint32_t)self->f0x230_16) != 0) {
                v17 = self->f0x228_64;
                sub_143ec16d0(((struct class_14655d980 *)(self->f0x218_64)), ((void *)(v16 ? (uint64_t)&self->f0x228_64 : (v17 != 0 ? v17 : (uint64_t)&g_14678d1bb))), v14);
            }
        }
        self->f0x220_32 = 0xffffffff;
        v18 = self->f0x237_8;
        v19 = v18 < 0;
        if (!v19 && self->f0x232_16 == 0) {
            self->f0x208_8 = 19;
            return;
        }
        if (v19) {
            self->f0x237_8 = 128;
            v20 = ((char *)((void *)self)) + 552;
        } else {
            self->f0x230_16 = 0;
            self->f0x237_8 = v18;
            v20 = (void *)self->f0x228_64;
            if (v20 == NULL) {
                self->f0x208_8 = 19;
                return;
            }
        }
        *(uint8_t *)v20 = 0;
        self->f0x208_8 = 19;
        break;
    case 20:
        if ((uint32_t)v1 != 0x2c033183) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xa9231326;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1227;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 3;
        break;
    case 21:
        if ((uint32_t)v1 != 0xb4643367) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x365658d5;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1216;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 21;
        break;
    case 22:
        if ((uint32_t)v1 != 0x7c71bf29) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x13ec67e7;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1248;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 3;
        break;
    case 23:
        if ((uint32_t)v1 != 0x53d89172) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x1bf8f1ff;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 1237;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 23;
        break;
    case 24:
        if ((uint32_t)v1 == 0xf719946e) goto L_143ec0416;
        local_48 = (uint64_t)a4;
        local_50 = 8;
        local_58 = 0x8ddb866b;
        v3 = (uint64_t)&g_146c69950;
        v4 = 4;
        v5 = 970;
        sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
        break;
    case 25:
        if ((uint32_t)v1 != 0xf104155f) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x6609d576;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 980;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 25;
        break;
    case 26:
        if ((uint32_t)v1 != 0x896c3eb5) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xc2fe8681;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 933;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 1;
        break;
    case 27:
        if ((uint32_t)v1 != 0x7a5c560d) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0xa7d59b50;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 923;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        v21 = sub_143ec15f0(((struct s_143ec15f0_0 *)(self->f0x210_64)), ((struct class_14655d980 *)(self->f0x218_64)));
        v22 = (struct class_14655d980 *)self->f0x218_64;
        if ((uint8_t)v21 == 0) {
            v23 = (struct s_143ebffe0_32 *)self->f0x210_64;
            v24 = v23->f0x10_16;
            v25 = (void *)v23->f0x8_64;
            if (v24 != v23->f0x12_16) {
                v26 = v24;
                v27 = v25;
            } else {
                v28 = (uint64_t)v24 << 3;
                v27 = (void *)sub_144d9c140(8, v28 + 128);
                memcpy(v27, v25, v28);
                if (v25 != NULL) {
                    sub_144d9c130(((uint64_t)(v25)));
                }
                v23->f0x12_16 = v24 + 16;
                v23->f0x8_64 = (uint64_t)v27;
                v26 = v23->f0x10_16;
            }
            v23->f0x10_16 = v26 + 1;
            *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3)) = v22;
        } else if (v22 != NULL) {
            v22->vt->vf0(v22, 1);
        }
        self->f0x218_64 = 0;
        self->f0x208_8 = 27;
        break;
    case 28:
        if ((uint32_t)v1 != 0xe6e17f14) {
            local_48 = (uint64_t)a4;
            local_50 = 8;
            local_58 = 0x2b8896a;
            v3 = (uint64_t)&g_146c69950;
            v4 = 4;
            v5 = 897;
            sub_1402675a0(v3, v4, __noarg, v5, local_58, local_50);
            return;
        }
        self->f0x208_8 = 28;
        break;
    case 29:
        if ((uint32_t)v1 == 0x560a49f7) {
            self->f0x208_8 = 1;
        }
        break;
    default:
        __unreachable();
    }
    return;
L_143ec0416:
    v29 = (struct class_14655d980 *)self->f0x218_64;
    if ((uint32_t)v29->vt->vf3__purecall(v29, &g_14675ba44)   == 0) {
        self->f0x208_8 = 3;
        return;
    }
    self->f0x208_8 = 28;
    return;
}

void class_14655d940::vf5(void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v6, v7, v12, v13, v15;
    uint8_t v2;
    struct class_14655d980 *v3, *v9;
    struct s_1457d1ec0_0 *v4, *v10;
    int64_t v5, v11;
    struct s_141a66930_0 *v8;
    int8_t v14;
    bool v16;
    uint8_t local_38[16];

    sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
    v1 = strlen(a2);
    sub_141836950(((struct s_140008d40_0 *)(local_38)), a2, (uint32_t)v1, a3, a4);
    v2 = this->f0x208_8;
    if (v2 > 5) {
        if (v2 == 6) {
            v3 = (struct class_14655d980 *)this->f0x218_64;
            if ((uint32_t)v3->vt->vf3__purecall(v3)   != 0) {
                v4 = (struct s_1457d1ec0_0 *)&g_146c69950;
                v5 = 1;
                v6 = 1488;
                sub_1457d1ec0(v4, v5, v6, 0x8bb9cb08);
                sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
                return;
            }
            v7 = 192;
            v8 = (struct s_141a66930_0 *)(v7 + this->f0x218_64);
        } else {
            if (v2 != 29) {
                sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
                return;
            }
            v8 = (struct s_141a66930_0 *)(this->f0x218_64 + 16);
        }
    } else if (v2 == 4) {
        v8 = (struct s_141a66930_0 *)(this->f0x218_64 + 16);
    } else {
        if (v2 != 5) {
            sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
            return;
        }
        v9 = (struct class_14655d980 *)this->f0x218_64;
        if ((uint32_t)v9->vt->vf3__purecall(v9)   != 0) {
            v10 = (struct s_1457d1ec0_0 *)&g_146c69950;
            v11 = 1;
            v12 = 1483;
            sub_1457d1ec0(v10, v11, v12, 0x8bb9cb08);
            sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
            return;
        }
        v13 = 176;
        v8 = (struct s_141a66930_0 *)(v13 + this->f0x218_64);
    }
    v14 = *(uint8_t *)&local_38[15];
    v15 = *(uint64_u *)local_38;
    v16 = v14 < 0;
    sub_141a66930(v8, ((void *)(v16 ? (uint64_t)local_38 : (v15 != 0 ? v15 : (uint64_t)&g_14678d1bb))), v16 ? (uint32_t)(uint8_t)v14 & 0x7f : (uint32_t)*(uint16_u *)&local_38[8]);
    sub_1403c9020(((struct s_140008d40_0 *)(local_38)));
    return;
}

void class_14655d940::vf6(uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v7, v9, v10, v11, v12, v17, v20, v23, v26, v30, v32, v49, v63, v68, v71, v75, v77, v78;
    uint32_t v2, v4, v13, v14;
    uint8_t v3, v6;
    struct s_143ec0ab0_32 *v5, *v15, *v18, *v21, *v24, *v27, *v46, *v66, *v69, *v72, *v73, *v76;
    struct s_14079e350_0 *v8;
    uint16_t v16, v19, v22, v25, v28, v47, v67, v70, v74;
    void *v29, *v31, *v33, *v34, *v35, *v48, *v50, *v51, *v52, *v65;
    v256_t v36, v37, v38, v39, v41, v42, v43, v45, v53, v54, v55, v56, v58, v59, v60, v62;
    uint128_t v40, v44, v57, v61;
    int64_t v64;
    uint32_t local_68;
    uint32_t local_60;
    uint128_t local_58;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a3,   &v1);
    v2 = (uint32_t)this->f0x208_8 - 3;
    if (v2 > 25) {
        return;
    }
    switch ((uint64_t)v2) {
    case 0:
        if ((int32_t)v1 < 459292749) {
            if ((uint32_t)v1 == 0x816b7f6c) {
                v3 = 8;
                v4 = (uint32_t)*(uint8_t *)a4 - 48;
                if (v4 > 54) {
                } else if (((uint64_t)0x40000000400001 >> ((uint64_t)v4 & 0x3f)) & 1) {
                    v3 = 0;
                }
                v5 = (struct s_143ec0ab0_32 *)this->f0x218_64;
                v6 = v5->f0x118_8 & 0xf7;
                v5->f0x118_8 = v6 | v3;
                return;
            }
            if ((uint32_t)v1 == 0x137bba9) {
                if (strlen(a4) < 256) {
                    v7 = 160;
                    v8 = (struct s_14079e350_0 *)(v7 + this->f0x218_64);
                    sub_14079e350(v8, a4); return;
                }
                local_60 = 0;
                local_68 = 0x5a084dc9;
                v9 = (uint64_t)&g_146c69950;
                v10 = 4;
                v11 = 1318;
                sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
                return;
            }
            if ((uint32_t)v1 == 0x19482a71) {
                v12 = _strtoui64(a4, &local_58, 0);
                *(uint64_u *)(this->f0x218_64 + 272) = v12;
            }
        } else if ((int32_t)v1 > 1505722811) {
            if ((uint32_t)v1 == 0x59bf81bc) {
                if (strlen(a4) < 256) {
                    v7 = 144;
                    v8 = (struct s_14079e350_0 *)(v7 + this->f0x218_64);
                    sub_14079e350(v8, a4); return;
                }
                local_60 = 0;
                local_68 = 0x1ae19927;
                v9 = (uint64_t)&g_146c69950;
                v10 = 4;
                v11 = 1306;
                sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
                return;
            }
            if ((uint32_t)v1 != 0x7e22f664) {
                return;
            }
            v3 = 2;
            v13 = (uint32_t)*(uint8_t *)a4 - 48;
            if (v13 > 54) {
            } else if (((uint64_t)0x40000000400001 >> ((uint64_t)v13 & 0x3f)) & 1) {
                v3 = 0;
            }
            v5 = (struct s_143ec0ab0_32 *)this->f0x218_64;
            v6 = v5->f0x118_8 & 0xfd;
            v5->f0x118_8 = v6 | v3;
        } else {
            if ((uint32_t)v1 == 0x1b60404d) {
                if (strlen(a4) < 256) goto L_143ec14fd;
                local_60 = 0;
                local_68 = 0xda90df2b;
                v9 = (uint64_t)&g_146c69950;
                v10 = 4;
                v11 = 1278;
                sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
                return;
            }
            if ((uint32_t)v1 != 0x2e299fcf) {
                return;
            }
            v3 = 4;
            v14 = (uint32_t)*(uint8_t *)a4 - 48;
            if (v14 > 54) {
            } else if (((uint64_t)0x40000000400001 >> ((uint64_t)v14 & 0x3f)) & 1) {
                v3 = 0;
            }
            v5 = (struct s_143ec0ab0_32 *)this->f0x218_64;
            v6 = v5->f0x118_8 & 0xfb;
            v5->f0x118_8 = v6 | v3;
        }
        break;
    case 1: case 2: case 3: case 4: case 6: case 8: case 10: case 12: case 14: case 16: case 18: case 20: case 22: case 24:
        break;
    case 5:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x8c5c853e;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1344;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v15 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v16 = v15->f0x40_16;
        if (v16 != v15->f0x42_16) {
            v17 = v16;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v15)) + 56)), (uint64_t)v16 + 16, v16);
            v17 = v15->f0x40_16;
        }
        v15->f0x40_16 = v17 + 1;
        v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v17 << 4) + v15->f0x38_64);
        sub_14079e350(v8, a4); return;
    case 7:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x98283811;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1370;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v18 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v19 = v18->f0x70_16;
        if (v19 != v18->f0x72_16) {
            v20 = v19;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v18)) + 104)), (uint64_t)v19 + 16, v19);
            v20 = v18->f0x70_16;
        }
        v18->f0x70_16 = v20 + 1;
        v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v20 << 4) + v18->f0x68_64);
        sub_14079e350(v8, a4); return;
    case 9:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x8c5c853e;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1357;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v21 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v22 = v21->f0x50_16;
        if (v22 != v21->f0x52_16) {
            v23 = v22;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v21)) + 72)), (uint64_t)v22 + 16, v22);
            v23 = v21->f0x50_16;
        }
        v21->f0x50_16 = v23 + 1;
        v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v23 << 4) + v21->f0x48_64);
        sub_14079e350(v8, a4); return;
    case 11:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x40ede8b5;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1383;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v24 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v25 = v24->f0x60_16;
        if (v25 != v24->f0x62_16) {
            v26 = v25;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v24)) + 88)), (uint64_t)v25 + 16, v25);
            v26 = v24->f0x60_16;
        }
        v24->f0x60_16 = v26 + 1;
        v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v26 << 4) + v24->f0x58_64);
        sub_14079e350(v8, a4); return;
    case 13:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x71cc7272;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1396;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v27 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v28 = v27->f0xd8_16;
        v29 = (void *)v27->f0xd0_64;
        if (v28 != v27->f0xda_16) {
            v30 = v28;
            v31 = v29;
        } else {
            v32 = (uint64_t)v28 << 2;
            v31 = (void *)sub_144d9c140(4, v32 + 64);
            memcpy(v31, v29, v32);
            v33 = ((char *)(v31)) + v32;
            v34 = ((char *)(v33)) + 28;
            v35 = ((char *)(v33)) + 60;
            v36 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 8), (uint128_t)((uint64_t)v33 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v33, (uint128_t)((uint64_t)v33 + 4), 0, 2)), v256(0, 0, 0, 0));
            v37 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 24), (uint128_t)(uint64_t)v34, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 16), (uint128_t)((uint64_t)v33 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v36));
            v38 = v_eq32x8(v36, v36);
            v39 = xor256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v38);
            v40 = ((uint128_t)v_truncsats32to16x4(extract128_256(v39, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v39));
            v41 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v40, v40, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v34,   0.0,   trunc128_256(v41),   0,   extract128_256(v41, 128));
            v42 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 56), (uint128_t)(uint64_t)v35, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 48), (uint128_t)((uint64_t)v33 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v33 + 40), (uint128_t)((uint64_t)v33 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v33 + 32), (uint128_t)((uint64_t)v33 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v43 = xor256(v_shuffle64x4(v42, v42, 0, 2, 1, 3), v38);
            v44 = ((uint128_t)v_truncsats32to16x4(extract128_256(v43, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v43));
            v45 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v44, v44, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v35,   0.0,   trunc128_256(v45),   0,   extract128_256(v45, 128));
            if (v29 != NULL) {
                sub_144d9c130(((uint64_t)(v29)));
            }
            v27->f0xda_16 = (uint32_t)v28 + 16;
            v27->f0xd0_64 = (uint64_t)v31;
            v30 = v27->f0xd8_16;
        }
        v27->f0xd8_16 = v30 + 1;
        goto L_b99;
    case 15:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x76eb6664;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1410;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v46 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v47 = v46->f0x80_16;
        v48 = (void *)v46->f0x78_64;
        if (v47 != v46->f0x82_16) {
            v30 = v47;
            v31 = v48;
        } else {
            v49 = (uint64_t)v47 << 2;
            v31 = (void *)sub_144d9c140(4, v49 + 64);
            memcpy(v31, v48, v49);
            v50 = ((char *)(v31)) + v49;
            v51 = ((char *)(v50)) + 28;
            v52 = ((char *)(v50)) + 60;
            v53 = v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 8), (uint128_t)((uint64_t)v50 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v50, (uint128_t)((uint64_t)v50 + 4), 0, 2)), v256(0, 0, 0, 0));
            v54 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 24), (uint128_t)(uint64_t)v51, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 16), (uint128_t)((uint64_t)v50 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v53));
            v55 = v_eq32x8(v53, v53);
            v56 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v55);
            v57 = ((uint128_t)v_truncsats32to16x4(extract128_256(v56, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v56));
            v58 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v57, v57, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v51,   0.0,   trunc128_256(v58),   0,   extract128_256(v58, 128));
            v59 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 56), (uint128_t)(uint64_t)v52, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 48), (uint128_t)((uint64_t)v50 + 52), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v50 + 40), (uint128_t)((uint64_t)v50 + 44), 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v50 + 32), (uint128_t)((uint64_t)v50 + 36), 0, 2)), v256(0, 0, 0, 0))));
            v60 = xor256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), v55);
            v61 = ((uint128_t)v_truncsats32to16x4(extract128_256(v60, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v60));
            v62 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v61, v61, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v52,   0.0,   trunc128_256(v62),   0,   extract128_256(v62, 128));
            if (v48 != NULL) {
                sub_144d9c130(((uint64_t)(v48)));
            }
            v46->f0x82_16 = (uint32_t)v47 + 16;
            v46->f0x78_64 = (uint64_t)v31;
            v30 = v46->f0x80_16;
        }
        v46->f0x80_16 = v30 + 1;
        goto L_b99;
    case 17:
        if ((uint32_t)v1 == 0x1470edc0) {
            this->f0x220_32 = (uint32_t)atoi(a4);
        } else {
            if ((uint32_t)v1 != 0xe6e17f14) {
                return;
            }
            if (a4 == NULL) {
                v63 = (uint64_t)&local_58;
                a4 = NULL;
                v64 = 0;
            } else {
                v64 = (uint32_t)strlen(a4);
                v63 = (uint64_t)&local_58;
            }
            sub_1401bd1f0(((struct s_140008d40_0 *)(v63)), a4, v64);
            v65 = ((char *)((void *)this)) + 552;
            sub_1403c9020(((struct s_140008d40_0 *)(v65)));
            *(uint128_u *)v65 = local_58;
            local_58 = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(&local_58)));
        }
        break;
    case 19:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0x3716ce9a;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1445;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v66 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v67 = v66->f0xf8_16;
        if (v67 != v66->f0xfa_16) {
            v68 = v67;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v66)) + 240)), (uint64_t)v67 + 16, v67);
            v68 = v66->f0xf8_16;
        }
        v66->f0xf8_16 = v68 + 1;
        v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v68 << 4) + v66->f0xf0_64);
        sub_14079e350(v8, a4); return;
    case 21:
        if ((uint32_t)v1 != 0x1b60404d) {
            return;
        }
        if (strlen(a4) >= 256) {
            local_60 = 0;
            local_68 = 0xeee30b13;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1458;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
            return;
        }
        v69 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        v70 = v69->f0x108_16;
        if (v70 != v69->f0x10a_16) {
            v71 = v70;
        } else {
            sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v69)) + 256)), (uint64_t)v70 + 16, v70);
            v71 = v69->f0x108_16;
        }
        v69->f0x108_16 = v71 + 1;
        v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v71 << 4) + v69->f0x100_64);
        sub_14079e350(v8, a4); return;
    case 23:
        if ((uint32_t)v1 != (uint32_t)_stricmp(((void *)("name")), a3)) {
            return;
        }
        v72 = (struct s_143ec0ab0_32 *)this->f0x218_64;
        if ((uint32_t)VCALL(v72, 3)(v72)   == 0) {
            v73 = (struct s_143ec0ab0_32 *)this->f0x218_64;
            v74 = v73->f0xe8_16;
            if (v74 != v73->f0xea_16) {
                v75 = v74;
            } else {
                sub_14221ec90(((struct s_141ceaca0_1 *)(((char *)((void *)v73)) + 224)), (uint64_t)v74 + 16, v74);
                v75 = v73->f0xe8_16;
            }
            v73->f0xe8_16 = v75 + 1;
            v8 = (struct s_14079e350_0 *)(((uint32_t)(uint16_t)v75 << 4) + v73->f0xe0_64);
            sub_14079e350(v8, a4); return;
        }
        break;
    case 25:
        if ((uint32_t)v1 == 0x1b60404d) {
            if (strlen(a4) < 256) goto L_143ec14fd;
            local_60 = 0;
            local_68 = 0x6967db3;
            v9 = (uint64_t)&g_146c69950;
            v10 = 4;
            v11 = 1265;
            sub_1402675a0(v9, v10, __noarg, v11, local_68, local_60);
        }
        break;
    default:
        __unreachable();
    }
    return;
L_143ec14fd:
    v76 = (struct s_143ec0ab0_32 *)this->f0x218_64;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v77);
    v76->f0x8_32 = v77;
    return;
L_b99:
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a4,   &v78);
    *(uint32_u *)(((char *)(v31)) + ((uint64_t)(uint16_t)v30 << 2)) = v78;
    return;
}

int32_t sub_143ec15f0(struct s_143ec15f0_0 *a1, struct class_14655d980 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    uint32_t v3;

    if (a2 == NULL) {
        return 0;
    }
    if (a1->f0x298_16 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = a2->f0x8_32;
            v4 = a1->f0x290_64 + v1;
            v5 = *(uint64_u *)v4;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)(v4 + 15) < 0 ? v4 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5),   &v6);
            if (v3 == (uint32_t)v6) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
            v2 = v2 + 1;
            v1 = v1 + 16;
        } while (v2 < a1->f0x298_16);
    }
    if (a1->f0x2a8_16 == 0) {
        return 0;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = a1->f0x2a0_64 + v7;
        v10 = *(uint64_u *)v9;
        v11 = sub_143ec1960(a2, ((void *)(*(int8_t *)(v9 + 15) < 0 ? v9 : (v10 == 0 ? (uint64_t)&g_14678d1bb : v10))));
        if ((uint32_t)v11 != 0) {
            return v11;
        }
        v8 = v8 + 1;
        v7 = v7 + 16;
    } while (v8 < a1->f0x2a8_16);
    return v11;
}

uint64_t sub_143ec16d0(struct s_143ec16d0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v9, v14, v18, v20, v23;
    uint64_t v2, v7, v8, v10, v13, v17, v21, v24, v29, v31, v32, v33;
    int64_t v3;
    bool v5, v30;
    void *v6, *v19, *v22, *v28;
    struct s_143ec16d0_32 *v11, *v12;
    uint8_t v15;
    int32_t v16;
    struct s_143ec16d0_34 *v25, *v26, *v27;
    struct s_143ec16d0_35 *v34;
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = a3;
    if (a2 == NULL) {
        v2 = (uint64_t)local_58;
        a2 = NULL;
        v3 = 0;
    } else {
        v3 = (uint32_t)strlen(a2);
        v2 = (uint64_t)local_58;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), a2, v3);
    v4 = a1->f0x28_32;
    v5 = v4 == 0;
    if (!v5) {
        v6 = (void *)a1->f0x20_64;
        v7 = *(uint64_u *)local_58;
        v8 = *(int8_t *)&local_58[15] < 0 ? (uint64_t)local_58 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7);
        v9 = (uint32_t)sub_1413deb10(((void *)(v8)));
        v10 = v9 / v4;
        v11 = ((struct s_143ec16d0_32 *)(*(ptr_u *)(((char *)(v6)) + ((uint64_t)(v9 % v4) << 3))));
        if (v11 != NULL) {
            do {
                v12 = (struct s_143ec16d0_32 *)v11->f0x0_64;
                v10 = strcmp(((void *)(v8)), ((void *)((int8_t)v11->f0xf_8 < 0 ? (uint64_t)v11 : (v12 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v12))));
                if ((uint32_t)v10 == 0) {
                    v11->f0x10_32 = a3;
                    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v13);
                    return v13;
                }
                v11 = (struct s_143ec16d0_32 *)v11->f0x18_64;
            } while (v11 != NULL);
            if (v5) goto L_b9;
        }
        v14 = v4;
        v15 = a1->f0x37_8 == 0;
        goto L_b13;
    }
L_b9:
    v16 = (uint32_t)sub_1400f6200(10);
    a1->f0x28_32 = v16;
    a1->f0x20_64 = sub_144f97130(v16 > -1 ? (uint64_t)(uint32_t)v16 << 3 : 0xffffffffffffffff);
    if (v16 == 0) {
        a1->f0x37_8 = 1;
        v14 = v16;
        v15 = 0;
    } else {
        v17 = 0;
        do {
            *(uint64_u *)(a1->f0x20_64 + (v17 << 3)) = 0;
            v17 = v17 + 1;
        } while ((uint32_t)v16 != v17);
        a1->f0x37_8 = 1;
        v14 = v16;
        v15 = 0;
    }
L_b13:
    v18 = a1->f0x30_32 + 1;
    a1->f0x30_32 = v18;
    if (v18 != v14) {
        v19 = (void *)a1->f0x20_64;
    } else if (v15 != 0) {
        v19 = (void *)a1->f0x20_64;
    } else {
        local_5c = a3;
        v20 = (uint32_t)sub_1400f6200(v14);
        v21 = (uint64_t)v20 << 3;
        v19 = (void *)sub_144f97130((int32_t)v20 > -1 ? v21 : 0xffffffffffffffff);
        memset(v19, 0, v21);
        v22 = (void *)a1->f0x20_64;
        *(ptr_u *)&local_58[16] = a1;
        if (v14 != 0) {
            v23 = *(uint32_u *)(*(uint64_u *)&local_58[16] + 40);
            v24 = 0;
            do {
                v25 = ((struct s_143ec16d0_34 *)(*(ptr_u *)(((char *)(v22)) + (v24 << 3))));
                if (v25 == NULL) goto continue_b20;
                do {
                    v26 = (struct s_143ec16d0_34 *)v25->f0x0_64;
                    v27 = (struct s_143ec16d0_34 *)v25->f0x18_64;
                    v28 = ((char *)(v19)) + ((uint64_t)((uint32_t)sub_1413deb10(((void *)((int8_t)v25->f0xf_8 < 0 ? (uint64_t)v25 : (v26 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v26)))) % v20) << 3);
                    v25->f0x18_64 = *(uint64_u *)v28;
                    *(ptr_u *)v28 = v25;
                    v25 = v27;
                } while (v25 != NULL);
                v14 = v23;
            continue_b20:
                v24 = v24 + 1;
            } while (v24 < v14);
        }
        a1 = ((struct class_14655d980 *)(*(ptr_u *)&local_58[16]));
        a1->f0x28_32 = v20;
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v1 = local_5c;
        a1->f0x20_64 = (uint64_t)v19;
    }
    v29 = *(uint64_u *)local_58;
    v30 = *(int8_t *)&local_58[15] < 0;
    v31 = sub_1413deb10(((void *)(v30 ? (uint64_t)local_58 : (v29 != 0 ? v29 : (uint64_t)&g_14678d1bb))));
    v32 = (uint64_t)((uint32_t)v31 % a1->f0x28_32) << 3;
    v33 = *(uint64_u *)(((char *)(v19)) + v32);
    v34 = (struct s_143ec16d0_35 *)sub_144f97130(32);
    if (v34 != NULL) {
        if (v30) {
            *(uint128_u *)v34 = *(uint128_u *)local_58;
        } else {
            sub_1401bd1f0(v34, ((void *)(v29)), *(uint16_u *)&local_58[8]);
            v19 = (void *)a1->f0x20_64;
        }
        v34->f0x10_32 = v1;
        v34->f0x18_64 = v33;
    }
    *(ptr_u *)(((char *)(v19)) + v32) = v34;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_58,   &v13);
    return v13;
}

int32_t sub_143ec1960(struct class_14655d980 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    int64_t v2;
    uint32_t v3, v4;
    void *v5;
    struct s_143ec1960_32 *v8, *v9;
    uint8_t local_30[16];

    if (a2 == NULL) {
        v1 = (uint64_t)local_30;
        a2 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a2);
        v1 = (uint64_t)local_30;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), a2, v2);
    v3 = a1->f0x28_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x20_64;
        v6 = *(uint64_u *)local_30;
        v7 = *(int8_t *)&local_30[15] < 0 ? (uint64_t)local_30 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6);
        v8 = ((struct s_143ec1960_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)sub_1413deb10(((void *)(v7))) % v3) << 3))));
        for (;;) {
            if (v8 == NULL) {
                v4 = 0;
                break;
            }
            v9 = (struct s_143ec1960_32 *)v8->f0x0_64;
            if ((uint32_t)strcmp(((void *)(v7)), ((void *)((int8_t)v8->f0xf_8 < 0 ? (uint64_t)v8 : (v9 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v9)))) == 0) {
                v4 = 1;
                break;
            }
            v8 = (struct s_143ec1960_32 *)v8->f0x18_64;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return v4;
}

struct class_14655d2a0 *class_14655d2a0::ctor()
{
    ((struct class_14655d280 *)((struct class_14655d280 *)this))->ctor();
    this->vt = ((struct class_14655d2a0_vtbl *)((void *)&g_14655d2a0));
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 160)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 176)), 0, 0);
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 192)), 0, 0);
    this->f0xd0_64 = 0;
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_32 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_32 = 0;
    this->f0x100_64 = 0;
    this->f0x108_32 = 0;
    this->f0x110_64 = 0;
    this->f0x118_8 = this->f0x118_8 & 0xf0;
    return this;
}

void sub_143ec1ad0(struct class_14655d940 *a1, void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((int32_t)v1 < 19706350) {
        if ((int32_t)v1 > -421429485) {
            if ((uint32_t)v1 == 0xe6e17f14) {
                a1->f0x208_8 = 4;
                return;
            }
            if ((uint32_t)v1 == 0xf518872a) {
                a1->f0x208_8 = 17;
                return;
            }
            if ((uint32_t)v1 == 0xf719946e) {
                a1->f0x208_8 = 25;
                return;
            }
        } else {
            if ((uint32_t)v1 == 0x8bc63174) {
                a1->f0x208_8 = 19;
                return;
            }
            if ((uint32_t)v1 == 0x911eea83) {
                a1->f0x208_8 = 6;
                return;
            }
            if ((uint32_t)v1 == 0xaf3d6f0b) {
                a1->f0x208_8 = 5;
                return;
            }
        }
    } else if ((int32_t)v1 < 1013942340) {
        if ((uint32_t)v1 == 0x12cb1ee) {
            a1->f0x208_8 = 11;
            return;
        }
        if ((uint32_t)v1 == 0x2c033183) {
            a1->f0x208_8 = 21;
            return;
        }
        if ((uint32_t)v1 == 0x38962a18) {
            a1->f0x208_8 = 15;
            return;
        }
    } else if ((int32_t)v1 > 1912839367) {
        if ((uint32_t)v1 == 0x72039cc8) {
            a1->f0x208_8 = 9;
            return;
        }
        if ((uint32_t)v1 == 0x7c71bf29) {
            a1->f0x208_8 = 23;
            return;
        }
    } else {
        if ((uint32_t)v1 == 0x3c6f8844) {
            a1->f0x208_8 = 7;
            return;
        }
        if ((uint32_t)v1 == 0x43d42628) {
            a1->f0x208_8 = 13;
            return;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69950, 4, __noarg, 842, 0xd84b5a60, 8, a2);
    return;
}

struct class_14655d280 *class_14655d280::ctor()
{
    this->vt = ((struct class_14655d280_vtbl *)((void *)&g_14655d280));
    this->f0x8_32 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16)), 0, 0);
    this->f0x48_64 = 0;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x30_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
    this->f0x37_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x88_8 = (this->f0x88_8 & 0xf0) | 3;
    return this;
}

void class_14655d280::vf1()
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;
    struct s_143ec1cb0_32 *v7, *v8;

    v1 = this->f0x28_32;
    v2 = this->f0x30_32;
    if (((v2 != 0) & (v1 != 0)) != 1) {
        this->f0x30_32 = 0;
        this->vt->vf2(this); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)this->f0x20_64;
        v6 = v3 << 3;
        v7 = ((struct s_143ec1cb0_32 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if (v7 == NULL) goto continue_b5;
        do {
            v8 = (struct s_143ec1cb0_32 *)v7->f0x18_64;
            sub_1403c9020(((struct s_140008d40_0 *)(v7)));
            sub_144d9c130(((uint64_t)(v7)));
            v4 = v4 - 1;
            v7 = v8;
        } while (v7 != NULL);
        v5 = (void *)this->f0x20_64;
    continue_b5:
        *(uint64_u *)(((char *)(v5)) + v6) = 0;
        v3 = v3 + 1;
    } while (v3 < v1 && v4 != 0);
    this->f0x30_32 = 0;
    this->vt->vf2(this); return;
}

void sub_143ec1d40(struct class_14655d940 *a1, void *a2)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    if ((int32_t)v1 < 19706350) {
        if ((uint32_t)v1 == 0x8bc63174) {
            a1->f0x208_8 = 19;
            return;
        }
        if ((uint32_t)v1 == 0xe6e17f14) {
            a1->f0x208_8 = 29;
            return;
        }
        if ((uint32_t)v1 == 0xf518872a) {
            a1->f0x208_8 = 17;
            return;
        }
    } else if ((int32_t)v1 > 1137976871) {
        if ((uint32_t)v1 == 0x43d42628) {
            a1->f0x208_8 = 13;
            return;
        }
        if ((uint32_t)v1 == 0x72039cc8) {
            a1->f0x208_8 = 9;
            return;
        }
    } else {
        if ((uint32_t)v1 == 0x12cb1ee) {
            a1->f0x208_8 = 11;
            return;
        }
        if ((uint32_t)v1 == 0x3c6f8844) {
            a1->f0x208_8 = 7;
            return;
        }
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69950, 4, __noarg, 880, 0xa24401c6, 8, a2);
    return;
}

struct class_14655d980 *class_14655d980::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655d980_vtbl *)((void *)&g_14655d980));
    if (this->f0x9a_16 != 0) {
        v1 = this->f0x90_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_14655d280 *)((struct class_14655d280 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14655d280::vf2()
{
    uint8_t v1;

    v1 = (this->f0x88_8 & 0xf0) | 3;
    this->f0x88_8 = v1;
    return v1;
}

void class_14655d280::dtor()
{
    uint64_t v1, v3, v4, v6, v7, v9, v10, v12, v13, v15, v19;
    uint16_t v2, v5, v8, v11;
    uint32_t v14, v16;
    struct s_143ec1e90_32 *v17, *v18;

    this->vt = ((struct class_14655d280_vtbl *)((void *)&g_14655d280));
    if (this->f0x82_16 != 0) {
        v1 = this->f0x78_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = this->f0x72_16;
    if (v2 != 0) {
        v3 = this->f0x68_64;
        v4 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v3 + v4)));
            v4 = v4 + 16;
        } while ((uint32_t)v2 << 4 != v4);
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    v5 = this->f0x62_16;
    if (v5 != 0) {
        v6 = this->f0x58_64;
        v7 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v6 + v7)));
            v7 = v7 + 16;
        } while ((uint32_t)v5 << 4 != v7);
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    v8 = this->f0x52_16;
    if (v8 != 0) {
        v9 = this->f0x48_64;
        v10 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v9 + v10)));
            v10 = v10 + 16;
        } while ((uint32_t)v8 << 4 != v10);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    }
    v11 = this->f0x42_16;
    if (v11 != 0) {
        v12 = this->f0x38_64;
        v13 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v12 + v13)));
            v13 = v13 + 16;
        } while ((uint32_t)v11 << 4 != v13);
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    v14 = this->f0x28_32;
    if (v14 != 0) {
        v15 = 0;
        v16 = v14;
        do {
            v17 = ((struct s_143ec1e90_32 *)(*(ptr_u *)(this->f0x20_64 + (v15 << 3))));
            if (v17 == NULL) goto continue_b28;
            do {
                v18 = (struct s_143ec1e90_32 *)v17->f0x18_64;
                sub_1403c9020(((struct s_140008d40_0 *)(v17)));
                sub_144d9c130(((uint64_t)(v17)));
                v17 = v18;
            } while (v17 != NULL);
            v16 = this->f0x28_32;
        continue_b28:
            v15 = v15 + 1;
        } while (v15 < v16);
    }
    v19 = this->f0x20_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x20_64 = 0;
    this->f0x30_32 = 0;
    this->f0x28_32 = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 16))); return;
}

struct class_14655d2a0 *class_14655d2a0::deleting_dtor(uint32_t a2)
{
    uint16_t v1, v4, v7;
    uint64_t v2, v3, v5, v6, v8, v9, v10;

    this->vt = ((struct class_14655d2a0_vtbl *)((void *)&g_14655d2a0));
    v1 = this->f0x10a_16;
    if (v1 != 0) {
        v2 = this->f0x100_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = this->f0xfa_16;
    if (v4 != 0) {
        v5 = this->f0xf0_64;
        v6 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v5 + v6)));
            v6 = v6 + 16;
        } while ((uint32_t)v4 << 4 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    v7 = this->f0xea_16;
    if (v7 != 0) {
        v8 = this->f0xe0_64;
        v9 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v8 + v9)));
            v9 = v9 + 16;
        } while ((uint32_t)v7 << 4 != v9);
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    if (this->f0xda_16 != 0) {
        v10 = this->f0xd0_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 192)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 176)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 160)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 144)));
    ((struct class_14655d280 *)((struct class_14655d280 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14655d2a0::vf1()
{
    int8_t v1;
    bool v2;
    void *v3;

    this->f0x110_64 = 0;
    this->f0x118_8 = this->f0x118_8 & 0xfb;
    this->vt->vf2(this);
    this->f0x118_8 = this->f0x118_8 & 0xf5;
    v1 = this->f0xaf_8;
    v2 = v1 < 0;
    if (!v2 && this->f0xaa_16 == 0) {
        ((struct class_14655d280 *)((struct class_14655d280 *)this))->vf1(); return;
    }
    if (v2) {
        this->f0xaf_8 = 128;
        v3 = ((char *)((void *)this)) + 160;
    } else {
        this->f0xa8_16 = 0;
        this->f0xaf_8 = v1;
        v3 = (void *)this->f0xa0_64;
        if (v3 == NULL) {
            ((struct class_14655d280 *)((struct class_14655d280 *)this))->vf1(); return;
        }
    }
    *(uint8_t *)v3 = 0;
    ((struct class_14655d280 *)((struct class_14655d280 *)this))->vf1(); return;
}

int8_t class_14655d2a0::vf2()
{
    this->f0x118_8 = this->f0x118_8 & 0xfe;
    return ((struct class_14655d280 *)((struct class_14655d280 *)this))->vf2();
}

void sub_143ec21d0(struct s_143ec21d0_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6, v7;

    sub_143ec22b0(a1);
    v1 = a1->f0x2aa_16;
    if (v1 != 0) {
        v2 = a1->f0x2a0_64;
        v3 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v2 + v3)));
            v3 = v3 + 16;
        } while ((uint32_t)v1 << 4 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a1->f0x29a_16;
    if (v4 != 0) {
        v5 = a1->f0x290_64;
        v6 = 0;
        do {
            sub_1403c9020(((struct s_140008d40_0 *)(v5 + v6)));
            v6 = v6 + 16;
        } while ((uint32_t)v4 << 4 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 640)));
    a1->f0x48_64 = (uint64_t)&g_14655d940;
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)a1)) + 624)));
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 24)));
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

void sub_143ec22b0(struct s_143ec22b0_0 *a1)
{
    if ((a1->f0x2b1_8 & 1) != 0) {
        if (a1->f0x40_32 == 1) {
            sub_143da14e0(((char *)((void *)a1)) + 64);
        }
        sub_143ec2300(((struct s_1400682f0_33 *)(a1)));
        a1->f0x0_32 = 0xffffffff;
        a1->f0x2b0_8 = 0;
        a1->f0x2b1_8 = a1->f0x2b1_8 & 0xf8;
    }
    return;
}

void sub_143ec2300(struct s_143ec2300_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2;
    void *v4;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        a1->f0x10_16 = 0;
        sub_1451c4240(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 24))); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
            v3 = a1->f0x10_16;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    a1->f0x10_16 = 0;
    sub_1451c4240(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_143ec2360(struct s_143ec2360_0 *a1, uint32_t a2)
{
    int8_t v1;
    bool v2;
    void *v3, *v4;

    if ((a1->f0x2b1_8 & 1) != 0) {
        return;
    }
    a1->f0x0_32 = a2;
    v1 = a1->f0x28f_8;
    v2 = v1 < 0;
    if (v2 || a1->f0x28a_16 != 0) {
        if (v2) {
            a1->f0x28f_8 = 128;
            v3 = ((char *)((void *)a1)) + 640;
            *(uint8_t *)v3 = 0;
        } else {
            a1->f0x288_16 = 0;
            a1->f0x28f_8 = v1;
            v4 = (void *)a1->f0x280_64;
            if (v4 != NULL) {
                *(uint8_t *)v4 = 0;
            }
        }
    }
    sub_143ec2300(((struct s_1400682f0_33 *)(a1)));
    a1->f0x2b1_8 = (a1->f0x2b1_8 & 0xf8) + 1;
    return;
}

void sub_143ec23e0(struct s_143ec23e0_0 *a1, uint8_t a2)
{
    if (a1->f0x2b0_8 != a2) {
        a1->f0x2b0_8 = a2;
    }
    return;
}

uint64_t sub_143ec23f0(struct s_143ec23f0_0 *a1)
{
    a1->f0x2b1_8 = a1->f0x2b1_8 | 4;
    sub_143ec2420(a1);
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_143ec23e0)(((struct s_143ec23e0_0 *)(a1)), 0)));
}

void sub_143ec2420(struct s_143ec2420_0 *a1)
{
    if ((uint8_t)sub_1428d6ec0(a1->f0x50_32) != 0) {
        sub_1428d6f10(((struct s_140772430_32 *)(((char *)((void *)a1)) + 72)));
    }
    sub_1451c4240(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 24))); return;
}

void sub_143ec2450(struct s_143ec2450_0 *a1)
{
    uint8_t v1;

    v1 = a1->f0x2b0_8;
    if (v1 == 2) {
        sub_143ec24b0(((struct s_143ec23f0_0 *)(a1))); return;
    }
    if (v1 == 1) {
        sub_143ec2470(((struct s_143ec23f0_0 *)(a1))); return;
    }
    return;
}

void sub_143ec2470(struct s_143ec2470_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x0_32;
    if (v1 <= 3) {
        if ((uint32_t)sub_1451180f0(v1) == 3) {
            return;
        }
    }
    a1->f0x2b1_8 = a1->f0x2b1_8 & 0xf9;
    sub_143ec2300(((struct s_1400682f0_33 *)(a1)));
    sub_143ec2620(a1); return;
}

__regs_t sub_143ec24b0(struct s_143ec24b0_0 *a1)
{
    uint128_t xmm0;
    uint32_t v1, v3, v6;
    int8_t v2;
    bool v4;
    uint64_t v5, v7;

    if ((uint8_t)sub_14255ff10(a1->f0x50_32) == 0) {
        v1 = a1->f0x40_32;
        if (v1 == 2) {
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146c69950, 4, __noarg, 341, 0x910fd14e, 2, a1->f0x44_32);
            ((void (*)(FD_ANYARGS))sub_143ec2420)(a1,   &xmm0);
            v2 = a1->f0x28f_8;
            v3 = (uint32_t)(uint8_t)v2 & 0x7f;
            v4 = v2 < 0;
            if ((v4 ? v3 : (uint32_t)a1->f0x288_16) == 0) {
                ((uint64_t (*)(FD_ANYARGS))sub_143ec23f0)(a1,   &v5,   &xmm0);
            } else if (v4 || a1->f0x28a_16 != 0) {
                if (v4) {
                    a1->f0x28f_8 = 128;
                    v5 = (uint64_t)&a1->f0x280_64;
                    *(uint8_t *)v5 = 0;
                    sub_143ec23e0(((struct s_143ec23e0_0 *)(a1)), 1);
                } else {
                    a1->f0x288_16 = 0;
                    a1->f0x28f_8 = v3;
                    v5 = a1->f0x280_64;
                    if (v5 != 0) {
                        *(uint8_t *)v5 = 0;
                        sub_143ec23e0(((struct s_143ec23e0_0 *)(a1)), 1);
                    } else {
                        sub_143ec23e0(((struct s_143ec23e0_0 *)(a1)), 1);
                    }
                }
            } else {
                v5 = v3;
                sub_143ec23e0(((struct s_143ec23e0_0 *)(a1)), 1);
            }
        } else if (v1 == 4) {
            ((uint64_t (*)(FD_ANYARGS))sub_143ec23f0)(a1,   &v5,   &xmm0);
        } else if (v1 != 3) {
            v5 = v1;
        } else {
            v6 = a1->f0x34_32;
            if (v6 == 0) {
                v5 = v1;
            } else {
                v5 = ((uint64_t)(sub_140c01760(a1->f0x18_64, v6)));
                if (v5 != 0) {
                    v7 = sub_1428d6f50(((struct s_140772430_32 *)(((char *)((void *)a1)) + 72)), ((void *)(v5)), v6);
                    ((void (*)(FD_ANYARGS))sub_1416de480)(((char *)((void *)a1)) + 24, (uint32_t)v7,   &v5);
                    xmm0 = __clobbered_xmm0;
                }
            }
        }
    } else {
        sub_1402675a0(((uint64_t)(&g_146c69950)), 4, __noarg, 318, 0xd9be5bb0, 0);
        ((uint64_t (*)(FD_ANYARGS))sub_143ec23f0)(a1,   &v5,   &xmm0);
    }
    if (a1->f0x40_32 != 3 || a1->f0x34_32 != 0) {
        return __regs(  v5,   xmm0);
    }
    sub_143ec2420(a1);
    a1->f0x2b1_8 = a1->f0x2b1_8 | 2;
    return __tailcall(sub_143ec23e0(((struct s_143ec23e0_0 *)(a1)), 0));
}

void sub_143ec2620(struct s_143ec2620_0 *a1)
{
    uint64_t r8;
    uint32_t v1, v2, v7, v13, v15, v16;
    struct s_1457d1ec0_0 *v3;
    int64_t v4;
    uint64_t v5, v6, v9, v20;
    struct s_143ec2620_33 *v8;
    void *v10;
    int8_t v11, v14, v21;
    uint16_t v12;
    uint8_t v17;
    struct s_1428d7bf0_0 *v18;
    bool v19;
    uint128_t local_70;
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = a1->f0x0_32;
    if (v1 > 3) {
        sub_1402675a0(((uint64_t)(&g_146c69950)), 4, __noarg, 176, 0x4a85298e, 0);
    } else {
        v2 = *(uint32_u *)(sub_1451181c0(v1, __noarg, r8)   + 640);
        if ((uint8_t)sub_1450903f0(v2) == 0) {
            v3 = (struct s_1457d1ec0_0 *)&g_146c69950;
            v4 = 5;
            v5 = 185;
            v6 = 0x26f7587e;
        } else {
            v7 = a1->f0x0_32;
            if (v7 <= 3) {
                v8 = (struct s_143ec2620_33 *)sub_1451181c0(v7, __noarg, __noarg);
                if ((uint8_t)sub_1450903f0(v8->f0x280_32) == 0) {
                    v9 = sub_143da3e30(5);
                } else {
                    v9 = sub_145118230(v8, 5);
                }
                if ((uint8_t)v9 == 0) {
                    v3 = (struct s_1457d1ec0_0 *)&g_146c69950;
                    v4 = 5;
                    v5 = 191;
                    v6 = 0x48f9329f;
                    sub_1457d1ec0(v3, v4, v5, v6);
                    sub_143ec23f0(a1); return;
                }
                v10 = ((char *)((void *)a1)) + 24;
                sub_140cad360(((struct s_1408a0000_0 *)(v10)), 0, 4, 256);
                sub_144f8dcf0(((struct s_1408a0000_0 *)(v10)), 1024);
                sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), ((void *)("store")), 5);
                v11 = a1->f0x28f_8;
                v12 = a1->f0x288_16;
                v13 = (uint32_t)(uint8_t)v11 & 0x7f;
                if ((v11 < 0 ? v13 : (uint32_t)v12) != 0) {
                    if ((uint8_t)sub_1428d7bf0(((struct s_14128c720_33 *)(((char *)((void *)a1)) + 640)), ((void *)(&g_146789896))) != 0) {
                        v14 = v11;
                        v15 = v12;
                        v16 = v13;
                    } else {
                        sub_141a66930(((struct s_140008d40_0 *)(local_58)), ((void *)(&g_146789896)), 1);
                        v17 = a1->f0x28f_8;
                        v14 = v17;
                        v15 = a1->f0x288_16;
                        v16 = (uint32_t)v17 & 0x7f;
                    }
                    v18 = (struct s_1428d7bf0_0 *)a1->f0x280_64;
                    v19 = v14 < 0;
                    sub_141a66930(((struct s_140008d40_0 *)(local_58)), ((void *)(v19 ? (uint64_t)&a1->f0x280_64 : (v18 != NULL ? (uint64_t)v18 : (uint64_t)&g_14678d1bb))), v19 ? v16 : v15);
                }
                if ((uint8_t)sub_1428d7b70(((struct s_140008d40_0 *)(local_58)), ((void *)(&g_146789896))) == 0) {
                    sub_141a66930(((struct s_140008d40_0 *)(local_58)), ((void *)(&g_146789896)), 1);
                }
                sub_141a66930(((struct s_140008d40_0 *)(local_58)), ((void *)("commercedata.xml")), 16);
                sub_1455373d0(((struct s_1401ca7b0_38 *)(local_48)), v10);
                v20 = *(uint64_u *)local_58;
                v21 = *(uint8_t *)&local_58[15];
                local_70 = 0;
                if ((uint8_t)sub_143ebd8e0(0x7010001, ((void *)(v21 < 0 ? (uint64_t)local_58 : (v20 != 0 ? v20 : (uint64_t)&g_14678d1bb))), 0, 239, 0, 0, ((uint64_t)(local_48)), __unset(stack_40), __unset(stack_48), ((uint64_t)(((char *)((void *)a1)) + 64))) == 0) {
                    sub_1402675a0(((uint64_t)(&g_146c69950)), 4, __noarg, 259, 0x41f4bcc4, 0);
                    sub_143ec23f0(a1);
                } else {
                    sub_143ec2900(((struct s_140772430_32 *)(((char *)((void *)a1)) + 72)), a1);
                    sub_143ec23e0(((struct s_143ec23e0_0 *)(a1)), 2);
                }
                sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
                return;
            }
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69b08)), 1, 330, 0x316e370b);
            v3 = (struct s_1457d1ec0_0 *)&g_146c69950;
            v4 = 5;
            v5 = 191;
            v6 = 0x48f9329f;
        }
        sub_1457d1ec0(v3, v4, v5, v6);
    }
    sub_143ec23f0(a1); return;
}

void sub_143ec2900(struct s_143ec2900_0 *a1, void *a2)
{
    a1->f0x210_64 = (uint64_t)a2;
    a1->f0x208_8 = 0;
    sub_1428d6e80(a1); return;
}

void sub_143ec2920(struct s_143ec2920_0 *a1)
{
    if (a1->f0x2b0_8 == 0) {
        sub_143ec23e0(a1, 1); return;
    }
    return;
}

void *sub_143ec2940(struct s_143ec2940_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_18;
    uint32_t local_10;

    if ((a1->f0x2b1_8 & 2) != 0) {
        if ((int32_t)a2 >= 0 && a1->f0x10_16 > a2) {
            return *(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
        }
        local_10 = 0;
        local_18 = 0x1dcb4821;
        v1 = (uint64_t)&g_146c69950;
        v2 = 4;
        v3 = 407;
    } else {
        local_10 = 0;
        local_18 = 0x1377763a;
        v1 = (uint64_t)&g_146c69950;
        v2 = 4;
        v3 = 401;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_18, local_10);
    return NULL;
}

uint64_t sub_143ec29c0(struct s_143ec29c0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    uint32_t local_18;
    uint32_t local_10;

    if ((a1->f0x2b1_8 & 2) != 0) {
        if ((int32_t)a2 >= 0 && a1->f0x10_16 > a2) {
            return *(uint64_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
        }
        local_10 = 0;
        local_18 = 0x1dcb4821;
        v1 = (uint64_t)&g_146c69950;
        v2 = 4;
        v3 = 425;
    } else {
        local_10 = 0;
        local_18 = 0x1377763a;
        v1 = (uint64_t)&g_146c69950;
        v2 = 4;
        v3 = 419;
    }
    sub_1402675a0(v1, v2, __noarg, v3, local_18, local_10);
    return 0;
}

void *sub_143ec2a40(struct s_143ec2a40_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_143ec2a40_32 *v2;

    if ((a1->f0x2b1_8 & 2) != 0) {
        if (a1->f0x10_16 == 0) {
            return NULL;
        }
        v1 = 0;
        do {
            v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)(a1->f0x8_64 + (v1 << 3))));
            if ((uint32_t)VCALL(v2, 3)(v2)   != 0) goto continue_b8;
            if ((uint32_t)VCALL(v2, 3)(v2)   == 0) {
                if ((uint8_t)sub_143ec2ae0(a1, ((struct s_143ec2ae0_1 *)(v2))) != 0) goto continue_b8;
            }
            if (v2->f0x8_32 == a2) {
                return (void *)v2;
            }
        continue_b8:
            v1 = v1 + 1;
        } while (v1 < a1->f0x10_16);
    } else {
        sub_1402675a0(((uint64_t)(&g_146c69950)), 4, __noarg, 437, 0x1377763a, 0);
    }
    return NULL;
}

int32_t sub_143ec2ae0(void *a1, struct s_143ec2ae0_1 *a2)
{
    uint64_t rbp;
    void *v1, *v9;
    uint64_t v2, v3, v4, v5, v7, v10, v11, v13, v14;
    uint32_t v6, v15;
    uint16_t v8, v12;

    if (a2->f0xf8_16 != 0) {
        v1 = (void *)sub_145efdc00(0);
        v2 = 0;
        v3 = 0;
        do {
            v4 = a2->f0xf0_64 + v2;
            v5 = *(uint64_u *)v4;
            v6 = (uint32_t)sub_144fc21d0(((void *)(*(int8_t *)(v4 + 15) < 0 ? v4 : (v5 == 0 ? (uint64_t)&g_14678d1bb : v5))), 0);
            v7 = sub_144fc21d0(v1, 0);
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v6 != (uint32_t)v7) {
                return rbp;
            }
            if ((uint8_t)sub_1419cf6b0(*(uint32_u *)a1, 0) == 0) {
                return rbp;
            }
            v3 = v3 + 1;
            v2 = v2 + 16;
        } while (v3 < a2->f0xf8_16);
    }
    v8 = a2->f0x108_16;
    if (v8 == 0) {
        rbp = 0;
        return rbp;
    }
    v9 = (void *)sub_145efdc00(0);
    v10 = 0;
    v11 = 0;
    v12 = v8;
    do {
        v13 = a2->f0x100_64 + v10;
        v14 = *(uint64_u *)v13;
        v15 = (uint32_t)sub_144fc21d0(((void *)(*(int8_t *)(v13 + 15) < 0 ? v13 : (v14 == 0 ? (uint64_t)&g_14678d1bb : v14))), 0);
        if (v15 != (uint32_t)sub_144fc21d0(v9, 0)) goto continue_b13;
        if ((uint8_t)sub_1419cf6b0(*(uint32_u *)a1, 0) != 0) {
            rbp = ((uint64_t)v15 & 0xffffffffffffff00) | 1;
            return rbp;
        }
        v12 = a2->f0x108_16;
    continue_b13:
        v11 = v11 + 1;
        v10 = v10 + 16;
    } while (v11 < v12);
    rbp = 0;
    return rbp;
}

void sub_143ec2c20(struct s_143ec2c20_0 *a1)
{
    uint32_t v1;

    if (a1->f0x40_8 == 1) {
        sub_143da14e0(((char *)((void *)a1)) + 64);
        a1->f0x44_32 = 0xffffffff;
        v1 = a1->f0x40_32;
        a1->f0x40_32 = v1 == 1 ? 4 : v1;
    }
    return;
}

int8_t sub_143ec2c60(uint8_t a1, uint8_t a2)
{
    return (a2 == 1) | (a1 == 1);
}

int32_t sub_143ec2c70(struct s_143ec2c70_0 *a1, void *a2)
{
    uint64_t v1, v6, v7;
    int64_t v2;
    uint32_t v3, v4;
    void *v5;
    struct s_143ec2c70_32 *v8, *v9;
    uint8_t local_30[16];

    if (a2 == NULL) {
        v1 = (uint64_t)local_30;
        a2 = NULL;
        v2 = 0;
    } else {
        v2 = (uint32_t)strlen(a2);
        v1 = (uint64_t)local_30;
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(v1)), a2, v2);
    v3 = a1->f0x28_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)a1->f0x20_64;
        v6 = *(uint64_u *)local_30;
        v7 = *(int8_t *)&local_30[15] < 0 ? (uint64_t)local_30 : (v6 == 0 ? (uint64_t)&g_14678d1bb : v6);
        v8 = ((struct s_143ec2c70_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)((uint32_t)sub_1413deb10(((void *)(v7))) % v3) << 3))));
        for (;;) {
            if (v8 == NULL) {
                v4 = 0;
                break;
            }
            v9 = (struct s_143ec2c70_32 *)v8->f0x0_64;
            if ((uint32_t)strcmp(((void *)(v7)), ((void *)((int8_t)v8->f0xf_8 < 0 ? (uint64_t)v8 : (v9 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v9)))) == 0) {
                v4 = v8->f0x10_32;
                break;
            }
            v8 = (struct s_143ec2c70_32 *)v8->f0x18_64;
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_30)));
    return v4;
}

void sub_143ec2d30(struct s_143ec2d30_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x98_16;
    v2 = (void *)a1->f0x90_64;
    if (v1 != a1->f0x9a_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v4 = (void *)sub_144d9c140(4, ((uint64_t)v1 << 2) + 64);
        if (v1 != 0) {
            memcpy(v4, v2, (uint32_t)v1 << 2);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x9a_16 = v1 + 16;
        a1->f0x90_64 = (uint64_t)v4;
        v3 = a1->f0x98_16;
    }
    a1->f0x98_16 = v3 + 1;
    *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 2)) = a2;
    return;
}

void sub_143ec2df0(struct s_143ec2df0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x90_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    if (a2 != 0) {
        v2 = sub_144d9c140(4, (uint64_t)a2 << 2);
        a1->f0x9a_16 = a2;
        a1->f0x90_64 = v2;
    }
    return;
}

struct class_14655d2c0 *class_14655d2c0::ctor()
{
    int8_t v1;
    bool v2;
    struct s_143ec2e50_32 *v3;

    this->vt = ((struct class_14655d2c0_vtbl *)((void *)&g_14655d2c0));
    sub_143ebf9a0(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8)));
    this->f0x2c0_8 = 0;
    this->f0x2cc_8 = 0;
    this->f0x2c4_64 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)this)) + 720)), 0, 0);
    this->f0x2e0_8 = 0;
    this->f0x2f8_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    v1 = this->f0x2df_8;
    v2 = v1 < 0;
    if (!v2 && this->f0x2da_16 == 0) {
        return this;
    }
    if (v2) {
        this->f0x2df_8 = 128;
        v3 = ((struct s_1400032a0_0 *)(((char *)((void *)this)) + 720));
    } else {
        this->f0x2d8_16 = 0;
        this->f0x2df_8 = v1;
        v3 = (struct s_143ec2e50_32 *)this->f0x2d0_64;
        if (v3 == NULL) {
            return this;
        }
    }
    v3->f0x0_8 = 0;
    return this;
}

struct class_14655d2c0 *class_14655d2c0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_14655d2c0::vf1(uint32_t a2, uint64_t a3)
{
    sub_143ec2360(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8)), a2);
    this->f0x2e0_8 = 0;
    return 1;
}

int32_t class_14655d2c0::vf3()
{
    bool v1;
    void *v2, *v3;

    sub_143ec22b0(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8)));
    v1 = (int8_t)this->f0x2df_8 < 0;
    if (v1 || this->f0x2da_16 != 0) {
        if (v1) {
            this->f0x2df_8 = 128;
            v2 = ((char *)((void *)this)) + 720;
            *(uint8_t *)v2 = 0;
        } else {
            this->f0x2d8_16 = 0;
            v3 = (void *)this->f0x2d0_64;
            if (v3 != NULL) {
                *(uint8_t *)v3 = 0;
            }
        }
    }
    this->f0x2e0_8 = 0;
    this->f0x2c0_8 = 0;
    this->f0x2c4_32 = 0;
    this->f0x2cc_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 744) = 0;
    this->f0x2f8_16 = 0;
    return 0;
}

__regs_t class_14655d2c0::vf4()
{
    uint64_t v1;
    uint128_t v2;
    void *v3;
    uint64_t local_18;

    sub_143ec2450(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8)));
    if (this->f0x2f9_8 == 1) {
        if ((uint8_t)this->vt->vf9(this)   != 0) {
            this->f0x2f9_8 = 0;
        }
    }
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_143ec3130)(this,   &v2);
    if ((uint8_t)v1 != 0 && this->f0x2f9_8 == 1) {
        this->f0x2f9_8 = 0;
    }
    if (this->f0x2e0_8 != 1) {
        return __regs(  v1,   v2);
    }
    v1 = ((int32_t (*)(FD_ANYARGS))sub_143ec3160)(this,   &v2);
    if ((uint8_t)v1 != 0) {
        return __regs(  v1,   v2);
    }
    if ((uint8_t)this->sub_143ec31a0() == 0) {
        return __tailcall(this->sub_143ec33c0(2));
    }
    this->vt->vf26(this);
    this->sub_143ec31d0();
    ((uint64_t (*)(FD_ANYARGS))sub_145206a00)(&local_18, 0,   &v2);
    v1 = local_18;
    this->f0x2e8_64 = v1;
    this->sub_143ec33c0(3);
    v3 = (void *)this->f0x2f0_64;
    if (v3 != NULL) {
        return __tailcall(VCALL(v3, 2)(v3, 3));
    }
    return __regs(  v1,   v2);
}

void class_14655d2c0::vf6()
{
    sub_143ec2c20(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8))); return;
}

uint64_t class_14655d2c0::vf19()
{
    void *v1;

    if ((this->f0x2b9_8 & 2) != 0) {
        v1 = (void *)this->f0x2f0_64;
        if (v1 != NULL) {
            return VCALL(v1, 4)(v1);
        }
        sub_1402675a0(((uint64_t)(&g_146c69968)), 4, __noarg, 500, 0x57440417, 0);
    }
    return 0;
}

uint64_t sub_143ec3130(struct class_14655d2c0 *self)
{
    uint64_t v1;

    v1 = sub_1400c3df0(((uint64_t)self & 0xffffffffffffff00) | self->f0x2b9_8);
    if ((uint8_t)v1 == 0) {
        return self->vt->vf8(self);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

int32_t sub_143ec3160(struct class_14655d2c0 *self)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = self->vt->vf5(self);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_143ec3560(self->f0x48_8, self->f0x2b8_8) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | self->f0x2f9_8;
        }
    }
    return v2;
}

uint64_t class_14655d2c0::sub_143ec31a0()
{
    if ((uint8_t)sub_1404e3730(((uint64_t)this & 0xffffffffffffff00) | this->f0x2b9_8) == 0) {
        return 0;
    }
    return this->vt->vf7(this);
}

void class_14655d2c0::sub_143ec31d0()
{
    uint64_t rbp;
    uint32_t v1, v2, v3, v8, v14, v24, v25;
    void *v4;
    struct s_143ec2940_0 *v5;
    struct s_143ec31d0_32 *v6;
    uint64_t v7, v11, v15, v19, v20, v22;
    struct s_143ec31d0_33 *v9;
    uint16_t v10, v12;
    uint8_t v13, v16, v17, v18, v21, v23;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    if ((this->f0x2b9_8 & 2) != 0) {
        v1 = (uint32_t)sub_1404e8550(this->f0x18_16);
        if (v1 == 0) {
            this->f0x2f8_8 = 1;
            return;
        }
        local_58 = (uint64_t)this + 8;
        local_50 = v1;
        v2 = 0;
        v3 = v1;
        do {
            v4 = (void *)sub_143ec2940(((struct s_143ec23e0_0 *)(local_58)), v2);
            if ((uint32_t)VCALL(v4, 3)(v4)   != 1) goto continue_b22;
            v5 = (struct s_143ec2940_0 *)local_58;
            local_4c = v2;
            v6 = (struct s_143ec31d0_32 *)sub_143ec2940(v5, v2);
            v7 = sub_1404e8550(this->f0x18_16);
            sub_143ec2df0(((struct s_143ec2df0_0 *)(v6)), (uint32_t)v7);
            if ((uint32_t)sub_1404e8550(this->f0x18_16) != 0) {
                v8 = 0;
                for (;;) {
                    v9 = (struct s_143ec31d0_33 *)sub_143ec2940(((struct s_143ec23e0_0 *)(local_58)), v8);
                    v10 = v9->f0x80_16;
                    if (v10 == 0) goto continue_b20;
                    v11 = 0;
                    v12 = v10;
                    v13 = 0;
                    do {
                        v14 = *(uint32_u *)(v9->f0x78_64 + (v11 << 2));
                        if (v14 != v6->f0x8_32) goto continue_b17;
                        v15 = VCALL(v9, 3)(v9, v14);
                        if ((uint32_t)v15 != 0) {
                            v16 = 1;
                        } else {
                            v17 = v9->f0x118_8;
                            if ((v17 & 8) == 0) {
                                v18 = v17;
                                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((v18 & 3) != 0);
                                v19 = v9->f0x110_64;
                                sub_145206a00(&local_48, 0);
                                v16 = (v19 <= local_48) & (uint8_t)rbp;
                            } else {
                                v20 = this->vt->vf19(this, v9);
                                rbp = (rbp & 0xffffffffffffff00) | 1;
                                if ((uint8_t)v20 == 0) {
                                    v21 = v9->f0x118_8;
                                    rbp = (rbp & 0xffffffffffffff00) | (uint8_t)((v21 & 3) != 0);
                                }
                                v22 = v9->f0x110_64;
                                sub_145206a00(&local_48, 0);
                                v16 = (v22 <= local_48) & (uint8_t)rbp;
                            }
                        }
                        v23 = v9->f0x88_8;
                        v12 = v9->f0x80_16;
                        v13 = ((v23 & 0xc) == 0) & v16 & (((v23 & 2) >> 1) & v23);
                    continue_b17:
                        v11 = v11 + 1;
                    } while (v11 < v12);
                    if ((v13 & 1) != 0) {
                        sub_143ec2d30(((struct s_142751bd0_32 *)(v6)), v8);
                    }
                continue_b20:
                    v24 = v8 + 1;
                    if (v24 < (uint32_t)sub_1404e8550(this->f0x18_16)) {
                        v8 = v24;
                    } else {
                        break;
                    }
                }
            }
            this->sub_143ec33d0(((struct s_1400ffe30_32 *)(v6)));
            v2 = local_4c;
            v3 = local_50;
        continue_b22:
            v25 = v2 + 1;
            v2 = v25;
        } while (v2 != v3);
        this->f0x2f8_8 = 1;
    } else {
        sub_1402675a0(((uint64_t)(&g_146c69968)), 4, __noarg, 253, 0xe6a5b311, 0);
    }
    return;
}

void class_14655d2c0::sub_143ec33c0(uint8_t a2)
{
    if (this->f0x2e0_8 != a2) {
        this->f0x2e0_8 = a2;
    }
    return;
}

int8_t class_14655d2c0::sub_143ec33d0(struct s_1400ffe30_32 *a2)
{
    struct class_14655d2c0 *self = this;
    int8_t v1;
    uint32_t v2, v14;
    uint8_t v3, v17, v18;
    uint64_t v4, v5, v7, v8, v9, v11;
    struct s_143ec2c70_0 *v6;
    struct s_143ec2c70_0 *v10;
    void *v12, *v13, *v15;
    uint16_t v16;
    uint64_t local_48;

    v1 = self->f0x2df_8;
    if ((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)self->f0x2d8_16) == 0) {
        return v1;
    }
    if (a2->f0x98_16 < 2) {
        return v1;
    }
    local_48 = (uint64_t)&self->f0x2d0_64;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = v2;
        v5 = v4 << 2;
        v6 = (struct s_143ec2c70_0 *)self->sub_143ec3520(*(uint32_u *)(a2->f0x90_64 + v5));
        v7 = self->f0x2d0_64;
        v8 = sub_143ec2c70(v6, ((void *)((int8_t)self->f0x2df_8 < 0 ? (uint64_t)&self->f0x2d0_64 : (v7 == 0 ? (uint64_t)&g_14678d1bb : v7))));
        v9 = v4 + 1;
        v10 = (struct s_143ec2c70_0 *)self->sub_143ec3520(*(uint32_u *)(a2->f0x90_64 + v5 + 4));
        v11 = self->f0x2d0_64;
        if ((int32_t)v8 < (int32_t)sub_143ec2c70(v10, ((void *)((int8_t)self->f0x2df_8 < 0 ? (uint64_t)&self->f0x2d0_64 : (v11 == 0 ? (uint64_t)&g_14678d1bb : v11))))) {
            v12 = (void *)a2->f0x90_64;
            v13 = ((char *)(v12)) + v5;
            v14 = *(uint32_u *)v13;
            v15 = ((char *)(v12)) + (v9 << 2);
            *(uint32_u *)v13 = *(uint32_u *)v15;
            *(uint32_u *)v15 = v14;
            v3 = 1;
        }
        v16 = a2->f0x98_16;
        if ((int32_t)v9 < (int32_t)((uint64_t)v16 - 1)) {
            v2 = v2 + 1;
        } else {
            v17 = v16 < 2;
            if (((~v3 | v17) & 1) != 0) {
                v18 = v17;
                break;
            }
            v2 = 0;
            v3 = 0;
        }
    }
    return v18;
}

uint64_t class_14655d2c0::sub_143ec3520(uint32_t a2)
{
    if ((this->f0x2b9_8 & 2) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c69968)), 1, 82, 0xaef1b6cf);
        return 0;
    }
    return sub_143ec29c0(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8)), a2);
}

int8_t sub_143ec3560(uint8_t a1, uint8_t a2)
{
    return sub_143ec2c60(a1, a2);
}

void class_14655d2c0::dtor()
{
    this->vt = ((struct class_14655d2c0_vtbl *)((void *)&g_14655d2c0));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 720)));
    sub_143ec21d0(((struct s_143ebf9a0_0 *)(((char *)((void *)this)) + 8))); return;
}

int32_t sub_143ec35a0(struct class_14654cdc0 *a1)
{
    uint64_t rax;

    if (a1->f0x2e0_8 != 1) {
        return sub_143ec3160(((struct class_14655d2c0 *)(a1)));
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void sub_143ec35b0(struct class_14654cdc0 *a1, void *a2)
{
    a1->f0x2f0_64 = (uint64_t)a2;
    return;
}

void sub_143ec35c0(struct class_14654cdc0 *a1)
{
    if (a1->f0x2e0_8 != 1) {
        sub_143ec2920(((struct s_143ec23e0_0 *)(((char *)((void *)a1)) + 8)));
        a1->f0x2f8_16 = 256;
        ((struct class_14655d2c0 *)(a1))->sub_143ec33c0(1); return;
    }
    return;
}

struct class_14654cdc0 *sub_143ec3600(struct class_14654cdc0 *a1, uint32_t a2)
{
    void *v1;

    a1->f0x2c4_32 = a2;
    v1 = (void *)a1->f0x2f0_64;
    if (v1 == NULL) {
        return a1;
    }
    return ((struct class_14654cdc0 *)(VCALL(v1, 1)(v1, a1->f0x2c8_32, a2)));
}

uint64_t sub_143ec3630(struct class_14654cdc0 *a1, uint32_t a2)
{
    struct s_143ec3630_32 *v1;

    if ((uint8_t)((struct class_14655d2c0 *)(a1))->sub_143ec31a0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_143ec3130(((struct class_14655d2c0 *)(a1))) == 0) {
        v1 = (struct s_143ec3630_32 *)sub_143ec2a40(((struct s_143ec23e0_0 *)(((char *)((void *)a1)) + 8)), a2);
        if (v1 != NULL && (v1->f0x118_8 & 1) != 0) {
            a1->f0x2c8_32 = a2;
            a1->f0x2c4_32 = 0;
            return a1->vt->vf27(a1, v1);
        }
    }
    return 0;
}

uint64_t sub_143ec36a0(struct class_14654cdc0 *a1, uint32_t a2)
{
    struct s_143ec36a0_32 *v1;

    if ((uint8_t)((struct class_14655d2c0 *)(a1))->sub_143ec31a0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_143ec3130(((struct class_14655d2c0 *)(a1))) == 0) {
        v1 = (struct s_143ec36a0_32 *)sub_143ec2a40(((struct s_143ec23e0_0 *)(((char *)((void *)a1)) + 8)), a2);
        if (v1 != NULL && (v1->f0x118_8 & 1) != 0) {
            a1->f0x2c8_32 = a2;
            a1->f0x2c4_32 = 0;
            return a1->vt->vf28(a1, v1);
        }
    }
    return 0;
}

int32_t sub_143ec3710(struct class_14654cdc0 *a1, uint32_t a2, struct s_143ec3710_2 *a3)
{
    uint64_t v1;
    void *v2, *v4, *v6, *v7, *v9, *v11;
    uint128_t v3, v5, v8;
    struct s_143ec3710_32 *v10;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[224];

    v1 = a2;
    if ((uint8_t)((struct class_14655d2c0 *)(a1))->sub_143ec31a0() == 0) {
        return 0;
    }
    if ((uint8_t)sub_143ec3130(((struct class_14655d2c0 *)(a1))) == 0) {
        local_140 = ((uint64_t)(sub_143ec2a40(((struct s_143ec23e0_0 *)(((char *)((void *)a1)) + 8)), v1)));
        *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_138 = v256(0, 0, 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_138[8])), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_138[24])), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_138[40])), 0, 0);
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_138[56])), 0, 0);
        v2 = ((char *)((void *)a3)) + 8;
        *(v256_u *)&local_138[168] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[136] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[72] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_138[200] = 0;
        *(uint64_u *)&local_138[208] = 0xbf800000bf800000;
        *(uint16_u *)&local_138[216] = 0;
        a3->f0x0_32 = *(uint32_u *)local_138;
        sub_1403c9020(((struct s_140008d40_0 *)(v2)));
        v3 = *(uint128_u *)&local_138[8];
        v4 = ((char *)((void *)a3)) + 24;
        local_148 = (uint64_t)v4;
        *(uint128_u *)v2 = v3;
        *(uint128_u *)&local_138[8] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(v4)));
        v5 = *(uint128_u *)&local_138[24];
        v6 = ((char *)((void *)a3)) + 40;
        local_150 = (uint64_t)v6;
        *(uint128_u *)v4 = v5;
        *(uint128_u *)&local_138[24] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(v6)));
        v7 = ((char *)((void *)a3)) + 56;
        *(uint128_u *)v6 = *(uint128_u *)&local_138[40];
        *(uint128_u *)&local_138[40] = 0;
        sub_1403c9020(((struct s_140008d40_0 *)(v7)));
        v8 = *(uint128_u *)&local_138[56];
        v9 = ((char *)((void *)a3)) + 72;
        local_158 = (uint64_t)v9;
        *(uint128_u *)v7 = v8;
        *(uint128_u *)&local_138[56] = 0;
        v10 = (struct s_143ec3710_32 *)local_140;
        memcpy(v9, &local_138[72], 146);
        sub_1403c9020(((struct s_140008d40_0 *)(&local_138[56])));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_138[40])));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_138[24])));
        sub_1403c9020(((struct s_140008d40_0 *)(&local_138[8])));
        if (v10 == NULL) {
            return 0;
        }
        if ((v10->f0x118_8 & 1) != 0) {
            a3->f0x0_32 = a2;
            sub_14047eb00(((struct s_140008d40_0 *)(v2)), ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 16)));
            v11 = (void *)a1->vt->vf16(a1, v10);
            sub_14079e350(((struct s_140008d40_0 *)(local_148)), v11);
            sub_14047eb00(((struct s_140008d40_0 *)(local_150)), ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 176)));
            sub_14047eb00(((struct s_140008d40_0 *)(v7)), ((struct s_140008d40_0 *)(((char *)((void *)v10)) + 192)));
            a3->f0xd0_32 = (uint32_t)a1->vt->vf17(a1, v10, ((char *)((void *)a3)) + 80, 64, local_158);
            a3->f0xd4_32 = (uint32_t)a1->vt->vf18(a1, v10, ((char *)((void *)a3)) + 144, 64);
            a3->f0xd8_8 = (uint8_t)a1->vt->vf14(a1, v10);
            a3->f0xd9_8 = (uint8_t)a1->vt->vf15(a1, v10);
            return 1;
        }
    }
    return 0;
}

struct class_14654cdc0 *sub_143ec39e0(uint32_t a1)
{
    struct class_14654cdc0 *v1;
    void *v2;

    if (*(uint64_u *)&g_1498f84d0 != 0) {
        sub_1402675a0(((uint64_t)(&g_146c69968)), 1, __noarg, 682, 0xf03ed016, 0);
    } else {
        v1 = (struct class_14654cdc0 *)sub_144f97130(848);
        if (v1 == NULL) {
            *(uint64_u *)&g_1498f84d0 = 0;
        } else {
            ((struct class_14654cdc0 *)(v1))->ctor();
            v2 = (void *)(uint64_t)v1->vt;
            *(ptr_u *)&g_1498f84d0 = v1;
            ((struct class_14654cdc0_vtbl *)v2)->vf1(v1, a1);
        }
    }
    return ((struct class_14654cdc0 *)(*(ptr_u *)&g_1498f84d0));
}

void sub_143ec3a70(void)
{
    struct class_14654cdc0 *v1;
    struct class_14654cdc0 *v2;

    v1 = ((struct class_14654cdc0 *)(*(ptr_u *)&g_1498f84d0));
    if (v1 != NULL) {
        v1->vt->vf2(v1);
        v2 = ((struct class_14654cdc0 *)(*(ptr_u *)&g_1498f84d0));
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
        }
        *(uint64_u *)&g_1498f84d0 = 0;
    }
    return;
}
