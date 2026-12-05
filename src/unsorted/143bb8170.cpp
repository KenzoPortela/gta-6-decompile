#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bb8170.h"
#include "unsorted/140001000.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140084d70.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1401526c0.h"
#include "unsorted/140152eb0.h"
#include "unsorted/14019a000.h"
#include "unsorted/1401f5c60.h"
#include "unsorted/14031f560.h"
#include "unsorted/14046ac80.h"
#include "unsorted/1404b37b0.h"
#include "unsorted/1405cbca0.h"
#include "unsorted/140a6ca90.h"
#include "unsorted/141285aa0.h"
#include "unsorted/1414eca10.h"
#include "unsorted/141665ee0.h"
#include "unsorted/141666420.h"
#include "unsorted/142e8c890.h"
#include "unsorted/143aa1870.h"
#include "unsorted/143bb72d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145efaa20.h"

struct class_146535270 *class_146535270::vf0(uint32_t a2)
{
    sub_143bb81b0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146535270__vf3(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_1499ab2b0 + 12);
}

void sub_143bb81b0(struct s_143bb81b0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x503c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x5040;
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
    }
    a1->f0x5038_64 = 1024;
    ((struct class_1465351b0 *)((struct class_1465351b0 *)a1))->ctor_2(); return;
}

void class_1465351b0::ctor_2()
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    void *v3;

    this->vt = ((struct class_1465351b0_vtbl *)((void *)&g_1465351b0));
    this->f0x502c_32 = 0;
    v1 = this->f0x5030_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x5028_32 = 0;
    this->f0x5030_64 = 0;
    v2 = this->f0x101c_32;
    v3 = ((char *)((void *)this)) + 4128;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != -1) {
            *(uint32_u *)v3 = 0xffffffff;
            v5 = this->f0x101c_32 - 1;
            this->f0x101c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 8;
    }
    this->f0x1018_32 = 2048;
    this->f0x810_64 = 1024;
    this->f0x8_64 = 1024;
    return;
}

void sub_143bb82b0(struct s_143bb82b0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_146c24170;
    return;
}

struct class_146535170 *class_146535170::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_146535170::dtor()
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_146535170_vtbl *)((void *)&g_146535170));
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 4904)));
    sub_14019a120(((struct s_14019a120_0 *)(((char *)((void *)this)) + 4888)));
    this->f0x12d0_64 = 8;
    v1 = this->f0x1228_64;
    this->f0x1224_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1220_32 = 0;
    this->f0x1228_64 = 0;
    v2 = this->f0x1218_64;
    this->f0x1214_32 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x1210_32 = 0;
    this->f0x1218_64 = 0;
    v3 = this->f0x1208_64;
    this->f0x1204_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x1200_32 = 0;
    this->f0x1208_64 = 0;
    sub_143bb83d0(((struct s_1414ecd20_0 *)(((char *)((void *)this)) + 16)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}

void sub_143bb83d0(struct s_143bb83d0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x1154_32 = 0;
    v1 = a1->f0x1158_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x1150_32 = 0;
    a1->f0x1158_64 = 0;
    a1->f0x1144_32 = 0;
    v2 = a1->f0x1148_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x1140_32 = 0;
    a1->f0x1148_64 = 0;
    a1->f0xfa8_64 = 100;
    a1->f0x0_64 = 100;
    return;
}

struct class_146535210 *class_146535210::vf0(uint32_t a2)
{
    sub_143bb8950(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t class_146535210__vf3(void)
{
    return *(uint32_u *)(*(uint64_u *)&g_1499aaf40 + 12);
}

void sub_143bb8490(struct class_146535210 *a1, struct s_143bb8490_1 *a2)
{
    uint64_t v1, v5, v12, v14, v17, v18;
    void *v2, *v6;
    uint32_t v3, v4, v7, v8, v9, v10, v11, v13, v15, v16;

    a2->f0x34_8 = a2->f0x34_8 | 1;
    v1 = sub_145efaa20(((char *)((void *)a1)) + 0x13040, a2->f0x30_32);
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x13048;
        v3 = a1->f0x13040_32;
        v4 = (uint32_t)((v1 - (uint64_t)v2) >> 3) * 0xaaaaaaab;
        for (;;) {
            if (v3 == v4) break;
            v5 = v4;
            if (*(uint32_u *)(((char *)(v2)) + v5 * 24) != -1) {
                if (v4 == v3) break;
                sub_142e8ec10(((struct s_142e8ec10_0 *)(((char *)((void *)a1)) + v5 * 24 + 0x13050)), ((struct s_142e8ef90_0 *)(((char *)((void *)a2)) + 24))); return;
            }
            v4 = v4 + 1;
        }
    }
    v6 = ((char *)((void *)a1)) + 0x13048;
    v7 = a1->f0x13040_32;
    if (v7 == 0) {
        __trap("bp");
    }
    v8 = a2->f0x30_32;
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = v7 - 1;
    v12 = ((v10 >> 16) ^ v10) & v11;
    v13 = *(uint32_u *)(((char *)(v6)) + v12 * 24);
    if (v13 != v8) {
        if (v13 == -1) {
            v14 = v12 * 3;
        } else {
            do {
                v12 = v11 & ((uint32_t)(((uint64_t)a1 + 0x13060 + v12 * 24 - (uint64_t)v6) >> 3) * 0xaaaaaaab);
                v15 = *(uint32_u *)(((char *)(v6)) + v12 * 24);
                if (v15 == v8) goto L_b16;
            } while (v15 != -1);
            v14 = v12 * 3;
        }
        v16 = a1->f0x13044_32;
        if (v16 == v7 * 75 / 100) {
            __trap("bp");
        }
        *(uint32_u *)(((char *)(v6)) + (v14 << 3)) = v8;
        a1->f0x13044_32 = v16 + 1;
        for (;;) {
            if (v7 == (uint32_t)v12) {
                v17 = v7;
                break;
            }
            v17 = (uint32_t)v12;
            if (*(uint32_u *)(((char *)(v6)) + v17 * 24) != -1) break;
            v12 = (uint32_t)v12 + 1;
        }
        v5 = (uint32_t)v17;
        *(uint128_u *)(((char *)(v6)) + v5 * 24 + 8) = 0;
        sub_142e8ec10(((struct s_142e8ec10_0 *)(((char *)((void *)a1)) + v5 * 24 + 0x13050)), ((struct s_142e8ef90_0 *)(((char *)((void *)a2)) + 24))); return;
    }
    for (;;) {
    L_b16:
        if (v7 == (uint32_t)v12) {
            v18 = v7;
            break;
        }
        v18 = (uint32_t)v12;
        if (*(uint32_u *)(((char *)(v6)) + v18 * 24) != -1) break;
        v12 = (uint32_t)v12 + 1;
    }
    sub_142e8ec10(((struct s_142e8ec10_0 *)(((char *)((void *)a1)) + (uint64_t)(uint32_t)v18 * 24 + 0x13050)), ((struct s_142e8ef90_0 *)(((char *)((void *)a2)) + 24))); return;
}

void sub_143bb8910(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_14929c5fa != 0) {
        v1 = *(uint64_u *)&g_14929c5f0;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_143bb8930(struct s_143bb8930_0 *a1)
{
    a1->f0x8_32 = a1->f0x8_32 | 0x1ffff;
    a1->f0x10_64 = 0;
    a1->f0x30_32 = 0xffffffff;
    a1->f0x34_8 = a1->f0x34_8 & 0xfc;
    return;
}

void sub_143bb8950(struct s_143bb8950_0 *a1)
{
    uint32_t v1, v3, v4;
    void *v2;

    v1 = a1->f0x13044_32;
    v2 = ((char *)((void *)a1)) + 0x13048;
    v3 = v1;
    while (v3 != 0) {
        if (*(uint32_u *)v2 != -1) {
            *(uint32_u *)v2 = 0xffffffff;
            v4 = a1->f0x13044_32 - 1;
            a1->f0x13044_32 = v4;
            v3 = v4;
        }
        v2 = ((char *)(v2)) + 24;
    }
    a1->f0x13040_32 = 128;
    a1->f0x5038_64 = 1024;
    ((struct class_1465351b0 *)((struct class_1465351b0 *)a1))->ctor_2(); return;
}

void sub_143bb89a0(void)
{
    void *v1;
    struct s_143bb89a0_32 *v2, *v3;
    uint32_t v4;
    struct s_143bb8d60_0 *v5;
    uint64_t v6;

    v1 = *(ptr_u *)&g_149975a58;
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_143bb89a0_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        *(uint64_u *)v1 = 0;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_143bb8a90)(((char *)((void *)v2)) + 0x14f20);
    v1 = *(ptr_u *)&g_149975a58;
    v3 = ((struct s_143bb89a0_32 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        *(uint64_u *)v1 = 0;
        return;
    }
    sub_143bb81b0(((struct class_146535270 *)((uint64_t)v3 + 0x257240)));
    sub_143bb8b10(((struct s_14046d820_33 *)((uint64_t)v3 + 0x257080)));
    sub_143bb8bf0(((struct s_140070be0_0 *)((uint64_t)v3 + 0x1230e0)));
    sub_143bb8c50(((struct s_143bb8c50_0 *)((uint64_t)v3 + 0x118b90)));
    *(uint64_u *)((uint64_t)v3 + 0x117bd8) = 2000;
    *(uint64_u *)((uint64_t)v3 + 0x116c30) = 2000;
    v4 = v3->f0x14f24_32;
    if (v4 != 0) {
        v5 = ((struct s_143bb8d60_0 *)(((char *)((void *)v3)) + 0x14f30));
        v6 = (uint64_t)v4 * 528;
        do {
            sub_143bb8d60(v5);
            v5 = ((struct s_143bb8d60_0 *)(((char *)((void *)v5)) + 528));
            v6 = v6 - 528;
        } while (v6 != 0);
    }
    v3->f0x14f20_64 = 2000;
    sub_143bb8950(((struct class_146535210 *)(((char *)((void *)v3)) + 4808)));
    sub_144d9c130(((uint64_t)(v3)));
    v1 = *(ptr_u *)&g_149975a58;
    *(uint64_u *)v1 = 0;
    return;
}

void sub_143bb8a90(void *a1, uint64_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v6;
    uint16_t v5;

    v1 = (void *)((uint64_t)a1 + 0x102cbc);
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = (void *)((uint64_t)a1 + 0x102cc0);
    sub_1401f5c60(((struct s_1401f5c60_0 *)(((char *)(a1)) + (uint64_t)*(uint16_u *)v2 * 528 + 16)), (a2 & 0xffffffffffffff00) | 1);
    v3 = *(uint32_u *)v1;
    if (v3 != 1) {
        v4 = v3 - 1;
        do {
            v5 = *(uint16_u *)((uint64_t)a1 + ((uint64_t)v4 << 1) + 0x102cc0);
            *(uint16_u *)v2 = v5;
            *(uint32_u *)v1 = v4;
            sub_1401f5c60(((struct s_1401f5c60_0 *)(((char *)(a1)) + 16 + (uint64_t)v5 * 528)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            v6 = *(uint32_u *)v1;
            v4 = v6 - 1;
        } while (v6 != 1);
    }
    *(uint32_u *)v1 = 0;
    return;
}

void sub_143bb8b10(struct s_143bb8e70_0 *a1)
{
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 416)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 392)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 368)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 344)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 320)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 296)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 272)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 248)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 224)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 200)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 176)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 152)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 128)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 104)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 80)));
    sub_143bb8e30(((struct s_14031f560_33 *)(((char *)((void *)a1)) + 56)));
    sub_143bb8e70(((struct s_14046d820_33 *)(((char *)((void *)a1)) + 24)));
    sub_143bb8e70(a1); return;
}

void sub_143bb8bf0(struct s_143bb8bf0_0 *a1)
{
    uint64_t v1;

    *(uint64_u *)((uint64_t)a1 + 0x133e58) = 254;
    *(uint64_u *)((uint64_t)a1 + 0x133d50) = 254;
    v1 = 0x1329f0;
    do {
        ((struct class_146535170 *)((struct class_146535170 *)((uint64_t)a1 + v1)))->dtor();
        v1 = v1 - 4960;
    } while (v1 != -3920);
    if (a1->f0x4_32 != 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 254;
    return;
}

void sub_143bb8c50(struct s_143bb8c50_0 *a1)
{
    uint64_t v1, v5, v7, v9;
    uint32_t v2, v6;
    struct s_143bb8c50_32 *v3;
    void *v4, *v8;

    a1->f0xa514_32 = 0;
    v1 = a1->f0xa518_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa510_32 = 0;
    a1->f0xa518_64 = 0;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        a1->f0x8_64 = 32;
        return;
    }
    v3 = ((struct s_143bb8c50_32 *)(((char *)((void *)a1)) + 16));
    v4 = ((char *)((void *)a1)) + 40;
    do {
        v3->f0x51c_32 = 0;
        v5 = v3->f0x520_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v3->f0x518_32 = 0;
        v3->f0x520_64 = 0;
        v6 = v3->f0xc_32;
        if (v6 == 0) goto continue_b11;
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            *(uint32_u *)(((char *)(v8)) - 4) = 0;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v8)) - 8) = 0;
            *(uint64_u *)v8 = 0;
            v7 = v7 + 24;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 4) != v7);
    continue_b11:
        v3->f0x8_64 = 53;
        v3 = ((struct s_143bb8c50_32 *)(((char *)((void *)v3)) + 1320));
        v4 = ((char *)(v4)) + 1320;
    } while ((uint64_t)v3 != (uint64_t)a1 + (uint64_t)v2 * 1320 + 16);
    a1->f0x8_64 = 32;
    return;
}

void sub_143bb8d60(struct s_143bb8d60_0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v5;

    v1 = (struct s_1450cb0e0_0 *)a1->f0x1b0_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 432);
    }
    a1->f0x1b0_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x1a8_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 424);
    }
    a1->f0x1a8_64 = 0;
    v3 = (struct s_1450cb0e0_0 *)a1->f0x1a0_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 416);
    }
    a1->f0x1a0_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)a1->f0x188_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)a1)) + 392);
    }
    a1->f0x188_64 = 0;
    v5 = (struct s_1450cb0e0_0 *)a1->f0x178_64;
    if (v5 != NULL) {
        sub_1450cb0e0(v5, ((char *)((void *)a1)) + 376);
    }
    a1->f0x178_64 = 0;
    sub_143aa1b10(((struct s_1401f5e20_0 *)(a1))); return;
}

void sub_143bb8e30(struct s_143bb8e30_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    return;
}

int32_t sub_143bb8e70(struct s_143bb8e70_0 *a1)
{
    uint32_t v1, v3, v6, v8;
    uint64_t v2, v7, v11, v12;
    struct s_143bb8e70_32 *v4, *v5;
    struct s_143bb8e70_33 *v9, *v10;

    v1 = a1->f0x8_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = ((struct s_143bb8e70_32 *)(*(ptr_u *)(a1->f0x0_64 + (v2 << 3))));
            if (v4 == NULL) goto continue_b13;
            do {
                v5 = (struct s_143bb8e70_32 *)v4->f0x20_64;
                v6 = v4->f0x10_32;
                if (v6 != 0) {
                    v7 = 0;
                    v8 = v6;
                    do {
                        v9 = ((struct s_143bb8e70_33 *)(*(ptr_u *)(v4->f0x8_64 + (v7 << 3))));
                        if (v9 == NULL) goto continue_b8;
                        do {
                            v10 = (struct s_143bb8e70_33 *)v9->f0x8_64;
                            sub_144d9c130(((uint64_t)(v9)));
                            v9 = v10;
                        } while (v9 != NULL);
                        v8 = v4->f0x10_32;
                    continue_b8:
                        v7 = v7 + 1;
                    } while (v7 < v8);
                }
                v11 = v4->f0x8_64;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                sub_144d9c130(((uint64_t)(v4)));
                v4 = v5;
            } while (v4 != NULL);
            v3 = a1->f0x8_32;
        continue_b13:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x0_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x8_32 = 0;
    return 0;
}
