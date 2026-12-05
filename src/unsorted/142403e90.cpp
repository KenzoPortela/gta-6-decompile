#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142403e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140018350.h"
#include "unsorted/14006b940.h"
#include "unsorted/14007a980.h"
#include "unsorted/14018d860.h"
#include "unsorted/140317110.h"
#include "unsorted/140358c00.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1405dc890.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1407b0760.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140e0f680.h"
#include "unsorted/1411cd990.h"
#include "unsorted/1414ea9b0.h"
#include "unsorted/141f70200.h"
#include "unsorted/141f702f0.h"
#include "unsorted/1420cdfb0.h"
#include "unsorted/142403ab0.h"
#include "unsorted/14259e340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144ed7230.h"
#include "unsorted/1450068b0.h"
#include "unsorted/1451e3ee0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145213fe0.h"
#include "unsorted/1452b3070.h"
#include "unsorted/145320c60.h"
#include "unsorted/1455db8cc.h"

void sub_142403e90(struct class_1461dde10 *a1)
{
    ((struct class_1461dde10 *)(a1))->vf2(); return;
}

void class_1461dde10::vf4()
{
    uint32_t v1, v4, v7, v8, v10, v13, v16, v17, v19;
    uint64_t v2, v5, v6, v9, v14, v15, v18, v20, v21, v22;
    struct s_1451fcd90_0 *v3, *v12;
    uint128_t v11;
    struct s_142403ea0_38 *v23;
    struct s_142403ea0_39 *v24;
    struct s_142403ea0_40 *v25;
    uint64_t local_400;
    uint64_t local_3f8;
    uint32_t local_3f0;
    uint32_t local_3e8;
    uint64_t local_3e0;
    uint8_t local_3d8[40];
    uint8_t local_5e[30];

    if (this->f0x10_64 == 0) {
        v1 = this->f0x60_32;
        if (v1 != 0xe38fcf16 && v1 != 0) {
            *(uint128_t *)local_3d8 = 0;
            sub_1405dc890(v1, ((char *)((void *)this)) + 16, ((struct s_1400095e0_32 *)(local_3d8)), 1);
            sub_1407b0760(((struct s_1404cd4d0_32 *)(local_3d8)));
            v2 = *(uint64_u *)&local_3d8[8];
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
        }
    }
    v3 = (struct s_1451fcd90_0 *)this->f0x30_64;
    v4 = (uint32_t)sub_1451fcdb0(v3);
    if (v4 != 0 && v3 != NULL) {
        v5 = 0;
        v6 = v4 - 1;
        do {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = (uint32_t)sub_1451fcd90(v3, v7);
            if (v8 < 0xb18082d7) {
                v5 = v7 + 1;
            } else {
                if (v8 == 0xb18082d7) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_3f8)), v3, this->f0x3c_32, v7);
                    goto L_b11;
                }
                v6 = v7 - 1;
            }
        } while ((int32_t)v5 <= (int32_t)v6);
    }
    local_3f8 = 0xffffffffffffffff;
L_b11:
    v9 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_3f8)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3d8 = v9 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e8)));
        v10 = local_3e8;
        sub_145213ee0(((struct s_140196350_32 *)(&local_3f8)), ((struct s_140196350_32 *)(&local_3f0)));
        if (v10 != local_3f0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
            if (this->f0x8_32 == 4) {
                ((uint64_t (*)(FD_ANYARGS))sub_1451e3ee0)(0xd1119cbd,   &v11);
                *(uint32_u *)&local_5e[18] = v11;
                *(uint8_t *)&local_5e[29] = *(uint8_t *)&local_5e[29] | 4;
            }
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_3f8, 0, ((uint64_t)(local_3d8)));
            sub_144de1380(local_5e);
        }
    }
    v12 = (struct s_1451fcd90_0 *)this->f0x30_64;
    v13 = (uint32_t)sub_1451fcdb0(v12);
    if (v13 != 0 && v12 != NULL) {
        v14 = 0;
        v15 = v13 - 1;
        do {
            v16 = (uint32_t)(v14 + v15) >> 1;
            v17 = (uint32_t)sub_1451fcd90(v12, v16);
            if (v17 < 0xa208117f) {
                v14 = v16 + 1;
            } else {
                if (v17 == 0xa208117f) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_400)), v12, this->f0x3c_32, v16);
                    goto L_b26;
                }
                v15 = v16 - 1;
            }
        } while ((int32_t)v14 <= (int32_t)v15);
    }
    local_400 = 0xffffffffffffffff;
L_b26:
    v18 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        this->f0x64_8 = 1;
        return;
    }
    *(uint64_u *)local_3d8 = v18 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(&local_3e8)));
    v19 = local_3e8;
    sub_145213ee0(((struct s_140196350_32 *)(&local_400)), ((struct s_140196350_32 *)(&local_3f0)));
    if (v19 == local_3f0) {
        this->f0x64_8 = 1;
        return;
    }
    *(uint8_t *)local_3d8 = 255;
    v20 = local_400;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v22 = *(uint64_u *)v21;
    if (v22 == 0) {
        *(uint16_u *)&local_3d8[1] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint64_u *)v21;
    }
    if (v22 == 0) {
        *(uint32_u *)&local_3d8[10] = 0;
        *(uint64_u *)&local_3d8[3] = 0;
    }
    *(uint64_u *)&local_3d8[14] = 0xaaaaaaaaaaaaaaaa;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = *(uint64_u *)v21;
    }
    if (v22 == 0) {
        *(uint32_u *)&local_3d8[22] = 0;
    }
    *(uint32_u *)&local_3d8[34] = 0;
    *(uint64_u *)&local_3d8[26] = 0;
    *(uint16_u *)&local_3d8[38] = 0xffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = (struct s_142403ea0_38 *)sub_1450068b0(v20);
    if (v23 != NULL && v23->f0x0_8 == 6) {
        v24 = (struct s_142403ea0_39 *)sub_144ed7230(v23, ((struct s_144ed6990_3 *)(local_3d8)));
        sub_145213fe0((uint8_t)v24->f0x0_32, v24->f0x4_32, ((struct s_140196350_32 *)(&local_3e0)));
        v25 = (struct s_142403ea0_40 *)sub_140e10120(local_3e0);
        if (v25 != NULL && v25->f0x5_8 != 0) {
            this->f0x67_8 = 1;
        }
    }
    if (this->f0x67_8 == 0) {
        sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), v20, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 24)), 0);
    }
    this->f0x64_8 = 1;
    return;
}

void class_1461dde10::vf5()
{
    struct s_1414ea9b0_0 *v1;
    struct s_1451fcd90_0 *v2, *v8;
    uint32_t v3, v6, v7, v9, v12, v13, v15;
    uint64_t v4, v5, v10, v11, v14;
    struct s_1420cdfb0_0 *v16;
    struct s_1409519a0_0 *v17;
    uint64_t local_48;
    uint8_t local_40[8];
    uint8_t local_38[8];
    uint32_t local_30;

    v1 = (struct s_1414ea9b0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        this->f0x10_64 = 0;
    }
    if (this->f0x64_8 == 1) {
        v2 = (struct s_1451fcd90_0 *)this->f0x30_64;
        v3 = (uint32_t)sub_1451fcdb0(v2);
        if (v3 != 0 && v2 != NULL) {
            v4 = 0;
            v5 = v3 - 1;
            do {
                v6 = (uint32_t)(v4 + v5) >> 1;
                v7 = (uint32_t)sub_1451fcd90(v2, v6);
                if (v7 < 0x728e4b44) {
                    v4 = v6 + 1;
                } else {
                    if (v7 == 0x728e4b44) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_48)), v2, this->f0x3c_32, v6);
                        goto L_b13;
                    }
                    v5 = v6 - 1;
                }
            } while ((int32_t)v4 <= (int32_t)v5);
        }
        local_48 = 0xffffffffffffffff;
    L_b13:
        if (this->f0x66_8 == 1) {
            v8 = (struct s_1451fcd90_0 *)this->f0x30_64;
            v9 = (uint32_t)sub_1451fcdb0(v8);
            if (v9 != 0 && v8 != NULL) {
                v10 = 0;
                v11 = v9 - 1;
                do {
                    v12 = (uint32_t)(v10 + v11) >> 1;
                    v13 = (uint32_t)sub_1451fcd90(v8, v12);
                    if (v13 < 0x4623daa9) {
                        v10 = v12 + 1;
                    } else {
                        if (v13 == 0x4623daa9) {
                            sub_145213f90(((struct s_140196350_32 *)(local_40)), v8, this->f0x3c_32, v12);
                            goto L_b24;
                        }
                        v11 = v12 - 1;
                    }
                } while ((int32_t)v10 <= (int32_t)v11);
            }
            *(uint64_u *)local_40 = 0xffffffffffffffff;
        L_b24:
            sub_145213ee0(((struct s_140196350_32 *)(local_40)), ((struct s_140196350_32 *)(local_38)));
            if (*(uint32_u *)local_38 - 1 <= 0xfffffffc) {
                local_48 = *(uint64_u *)local_40;
            }
        }
        v14 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(local_38)));
        if (*(uint32_u *)local_38 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_38 = v14 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_38)), ((struct s_140196350_32 *)(local_40)));
            v15 = *(uint32_u *)local_40;
            sub_145213ee0(((struct s_140196350_32 *)(&local_48)), ((struct s_140196350_32 *)(&local_30)));
            if (v15 != local_30) {
                sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_48, 0, 0);
            }
        }
    }
    sub_1424045c0(this);
    v16 = (struct s_1420cdfb0_0 *)this->f0x20_64;
    if (v16 != NULL) {
        sub_1420cdfb0(v16, 0xffffffff);
        this->f0x20_64 = 0;
    }
    v17 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)this)) + 40)));
    if (v17 != NULL) {
        sub_1409519a0(v17, 1, 0x7585d45d);
    }
    this->f0x64_16 = 0;
    this->f0x58_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void sub_142404490(struct s_142404490_0 *a1)
{
    struct s_145320c60_0 *v1;

    v1 = (struct s_145320c60_0 *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_145320c60(v1, 0xba143640, a1->f0x54_32); return;
    }
    return;
}

void class_1461dde10::vf7()
{
    void *v1;
    struct s_1451fcd90_0 *v2;
    uint32_t v3, v6, v7, v9;
    uint64_t v4, v5, v8;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t local_38;

    v1 = ((char *)((void *)this)) + 40;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) != 0) {
        return;
    }
    v2 = (struct s_1451fcd90_0 *)this->f0x30_64;
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (v3 != 0 && v2 != NULL) {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < 0x7eb820c) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x7eb820c) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_50)), v2, this->f0x3c_32, v6);
                    goto L_b11;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
    }
    local_50 = 0xffffffffffffffff;
L_b11:
    v8 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(local_48)));
    if (*(uint32_u *)local_48 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_48 = v8 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_48)), ((struct s_140196350_32 *)(&local_38)));
        v9 = local_38;
        sub_145213ee0(((struct s_140196350_32 *)(&local_50)), ((struct s_140196350_32 *)(&local_40)));
        if (v9 != local_40) {
            sub_1404a75b0(((struct class_1465fb480 *)(&g_14ab43450)), local_50, ((struct s_1409d8bb0_32 *)(v1)), 0);
        }
    }
    return;
}

uint64_t sub_1424045c0(struct s_1424045c0_0 *a1)
{
    struct s_1409519a0_0 *v1;

    v1 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 24)));
    if (v1 != NULL) {
        v1 = (struct s_1409519a0_0 *)sub_1409519a0(v1, 1, 0x7585d45d);
    }
    a1->f0x50_32 = 0;
    a1->f0x67_8 = 0;
    return (uint64_t)v1;
}

void class_1461dde10::vf2()
{
    struct s_1414ea9b0_0 *v1;
    struct s_1420cdfb0_0 *v2;

    v1 = (struct s_1414ea9b0_0 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        this->f0x10_64 = 0;
    }
    sub_1424045c0(this);
    v2 = (struct s_1420cdfb0_0 *)this->f0x20_64;
    if (v2 != NULL) {
        sub_1420cdfb0(v2, 0xffffffff);
        this->f0x20_64 = 0;
    }
    return;
}

struct class_1461de090 *class_1461de090::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461de090_vtbl *)((void *)&g_1461de090));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461de040 *class_1461de040::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461de040_vtbl *)((void *)&g_1461de040));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ddff0 *class_1461ddff0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddff0_vtbl *)((void *)&g_1461ddff0));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ddfa0 *class_1461ddfa0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddfa0_vtbl *)((void *)&g_1461ddfa0));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ddf50 *class_1461ddf50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddf50_vtbl *)((void *)&g_1461ddf50));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ddf00 *class_1461ddf00::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddf00_vtbl *)((void *)&g_1461ddf00));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461ddeb0 *class_1461ddeb0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461ddeb0_vtbl *)((void *)&g_1461ddeb0));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_1461dde60 *class_1461dde60::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461dde60_vtbl *)((void *)&g_1461dde60));
    sub_142403e90(((struct class_1461dde10 *)(this)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 140)));
    sub_14259ed20(((struct s_1407ab840_0 *)(((char *)((void *)this)) + 124)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1461dde60::vf3()
{
    return;
}

void class_1461dde60::vf4()
{
    ((struct class_1461dde10 *)((struct class_1461dde10 *)this))->vf4();
    *(uint32_u *)&g_1468b6ca8 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)this->f0x98_8 << 2) + 140);
    return;
}

void class_1461dde60::vf5()
{
    ((struct class_1461dde10 *)((struct class_1461dde10 *)this))->vf5();
    *(uint32_u *)&g_1468b6ca8 = 0xbf800000;
    return;
}
