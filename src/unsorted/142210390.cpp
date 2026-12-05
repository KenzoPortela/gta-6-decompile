#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142210390.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006130.h"
#include "unsorted/140007210.h"
#include "unsorted/140008d40.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140057650.h"
#include "unsorted/14005a070.h"
#include "unsorted/140064f50.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140298ee0.h"
#include "unsorted/140299090.h"
#include "unsorted/1402990a0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1403db4c0.h"
#include "unsorted/14045ca60.h"
#include "unsorted/1406aeb00.h"
#include "unsorted/1407e4740.h"
#include "unsorted/14080c3e0.h"
#include "unsorted/140f2c460.h"
#include "unsorted/141a339b0.h"
#include "unsorted/141b764c0.h"
#include "unsorted/141c3a0f0.h"
#include "unsorted/141c88fe0.h"
#include "unsorted/141d10a30.h"
#include "unsorted/141e1ced0.h"
#include "unsorted/14220fca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1451e1780.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14580bb30.h"
#include "unsorted/145873bb0.h"
#include "unsorted/145885fd0.h"
#include "unsorted/145886050.h"
#include "unsorted/1458947f0.h"
#include "unsorted/1458fb770.h"
#include "unsorted/1459257e0.h"
#include "unsorted/145abc920.h"
#include "unsorted/145afb4e0.h"
#include "unsorted/145ba7a50.h"
#include "unsorted/145ba7aa0.h"
#include "unsorted/145ea6780.h"
#include "unsorted/145ea6840.h"
#include "unsorted/145ea6880.h"

void sub_142210390(void)
{
    ((struct class_146187b38 *)((struct class_146187b38 *)&g_1471b8c78))->dtor(); return;
}

void sub_1422103a0(void)
{
    ((struct class_146188930 *)((struct class_146188930 *)&g_149ab3020))->ctor(); return;
}

int32_t sub_1422103b0(void *a1)
{
    return sub_1422107b0(a1);
}

void sub_1422103c0(void)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)&g_1471bfa30))->dtor(); return;
}

void sub_1422103d0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1471bfcd0;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_1422103f0(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1471bfcc0;
    if (v1 != 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

struct class_14659e650 *sub_142210410(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468449e8));
}

void sub_142210420(void)
{
    uint64_t v1;

    v1 = sub_144d9c160(80);
    if (v1 != 0) {
        *(v256_u *)(v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return;
}

uint128_t sub_142210460(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(((char *)(a2)) + 48) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(a2)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_142210480(uint64_t a1, struct s_142210480_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7;
    struct s_1403c9020_0 *v4;
    uint32_t v5;

    a2->f0x44_32 = 0;
    v1 = a2->f0x48_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_32 = 0;
    a2->f0x48_64 = 0;
    a2->f0x34_32 = 0;
    v2 = a2->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    a2->f0x24_32 = 0;
    v3 = a2->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v4 = (struct s_1403c9020_0 *)a2->f0x18_64;
    v5 = a2->f0x14_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_1403c9020(v4);
            v4 = ((struct s_140008d40_0 *)(((char *)((void *)v4)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_1403c9020_0 *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v7 = a2->f0x8_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142210540(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146844700));
}

void sub_142210550(void)
{
    struct s_142210590_0 *v1;

    v1 = (struct s_142210590_0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        sub_142210590(v1);
    }
    return;
}

void sub_142210580(uint64_t a1, struct s_142210590_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142210590(a2); return;
}

struct s_142210590_0 *sub_142210590(struct s_142210590_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 262;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
    a1->f0x0_32 = v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
    a1->f0x4_32 = v2;
    a1->f0x8_32 = 0;
    a1->f0xc_16 = 262;
    return a1;
}

struct class_14659e650 *sub_1422105f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_1468445d8));
}

void sub_142210600(void)
{
    struct s_142210600_32 *v1;
    uint64_t v2;

    v1 = (struct s_142210600_32 *)sub_144d9c160(16);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v2);
        v1->f0x0_32 = v2;
        v1->f0x4_64 = 0xffffffffffffffff;
        v1->f0xc_32 = 0x100ffff;
    }
    return;
}

void sub_142210650(uint64_t a1, struct s_142210650_1 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v1);
        a2->f0x0_32 = v1;
        a2->f0x4_64 = 0xffffffffffffffff;
        a2->f0xc_32 = 0x100ffff;
    }
    return;
}

struct class_14659e650 *sub_142210690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146844440));
}

uint64_t class_146187c20__vf7(void)
{
    return (uint64_t)&g_14a95deb0;
}

int8_t class_146187c20::vf15(uint64_t a2)
{
    bool v1;

    v1 = this->vt->vf14__purecall(this)   >= a2;
    return v1;
}

void class_146187c20::vf29()
{
    this->vt->vf28__purecall(this); return;
}

void sub_1422106e0(void)
{
    __trap("bp");
}

void sub_1422106e1(void)
{
    return;
}

struct class_146188a00 *class_146188a00::deleting_dtor(uint32_t a2)
{
    ((struct class_146187c20 *)((struct class_146187c20 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t sub_142210720(void)
{
    struct s_142210720_33 *v1;

    v1 = ((struct s_142210720_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    return v1->f0x508_64 - v1->f0x518_64;
}

uint64_t sub_142210740(void)
{
    struct s_142210740_33 *v1;

    v1 = ((struct s_142210740_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    return v1->f0x510_64 - v1->f0x508_64;
}

int8_t sub_142210760(uint64_t a1, uint64_t a2)
{
    struct s_142210760_33 *v1;

    v1 = ((struct s_142210720_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    return (v1->f0x508_64 > a2) & (v1->f0x518_64 <= a2);
}

uint64_t sub_142210790(void)
{
    struct s_142210790_33 *v1;

    v1 = ((struct s_142210790_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    return v1->f0x510_64 - v1->f0x518_64;
}

int32_t sub_1422107b0(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;

    v1 = (void *)GetCommandLineA();
    if (*(uint8_t *)v1 == 0) {
        return 0;
    }
    v2 = strlen(a1);
    v3 = *(uint64_u *)_strnicmp;
    v4 = (int32_t)v2;
    do {
        if ((uint32_t)((fn_t)v3)(v1, a1, v4)   != 0) goto continue_1422107ec;
        v5 = *(uint8_t *)(((char *)(v1)) + v4);
        if (v5 <= 61 && ((uint64_t)0x2000000100000001 >> ((uint64_t)v5 & 0x3f)) & 1) {
            return 1;
        }
    continue_1422107ec:
        v1 = ((char *)(v1)) + 1;
    } while (*(uint8_t *)v1 != 0);
    return 0;
}

void class_146188930::ctor()
{
    struct class_146188930 *self = this;
    uint64_t v1, v4, v7, v12, v16, v20, v24, v28, v32, v36, v40, v43, v52;
    void *v2, *v5, *v8, *v10, *v13, *v14, *v17, *v18, *v21, *v22, *v25, *v26, *v29, *v30, *v33, *v34,
        *v37, *v38, *v41;
    uint32_t v3, v6, v11, v15, v19, v23, v27, v31, v35, v39;
    struct s_1458fb770_0 *v9;
    struct s_142210820_32 *v42, *v47, *v48;
    bool v44;
    struct s_142210820_33 *v45;
    struct s_142210820_34 *v46;
    struct s_142210820_35 *v49, *v50;
    struct s_142210820_36 *v51;

    v1 = self->f0x658_64;
    if (v1 != 0) {
        ((fn_t)v1)(((uint64_t)self + 1543) & 0xfffffffffffffff0);
    }
    v2 = (void *)self->f0x5c0_64;
    v3 = self->f0x5bc_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 160;
            v4 = v4 - 160;
        } while (v4 != 0);
        v2 = (void *)self->f0x5c0_64;
    }
    self->f0x5bc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x5b8_32 = 0;
    self->f0x5c0_64 = 0;
    v5 = (void *)self->f0x568_64;
    v6 = self->f0x564_32;
    if (v6 != 0) {
        v7 = 0;
        do {
            v8 = *(ptr_u *)(((char *)(v5)) + v7 + 32);
            if (v8 != NULL) {
                VCALL(v8, 2)(v8);
            }
            v7 = v7 + 72;
        } while (((uint64_t)v6 << 3) + ((uint64_t)v6 << 6) != v7);
        v5 = (void *)self->f0x568_64;
    }
    self->f0x564_32 = 0;
    if ((uint64_t)self + 1392 != (uint64_t)v5 && v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    self->f0x560_32 = 1;
    self->f0x568_64 = 0;
    v9 = (struct s_1458fb770_0 *)self->f0x548_64;
    if (v9 != NULL) {
        sub_1458fb770(v9, ((struct s_1419c5fc0_1 *)(((char *)((void *)self)) + 1320)));
    }
    self->f0x488_64 = (uint64_t)&g_146188990;
    v10 = (void *)self->f0x4b0_64;
    v11 = self->f0x4ac_32;
    if (v11 != 0) {
        v12 = 0;
        do {
            v13 = *(ptr_u *)(((char *)(v10)) + v12 + 32);
            if (v13 != NULL) {
                VCALL(v13, 2)(v13);
            }
            v12 = v12 + 72;
        } while (((uint64_t)v11 << 3) + ((uint64_t)v11 << 6) != v12);
        v10 = (void *)self->f0x4b0_64;
    }
    self->f0x4ac_32 = 0;
    if ((uint64_t)self + 1208 != (uint64_t)v10 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    self->f0x4a8_32 = 1;
    self->f0x4b0_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 1168)));
    self->f0x3e8_64 = (uint64_t)&g_146188990;
    v14 = (void *)self->f0x410_64;
    v15 = self->f0x40c_32;
    if (v15 != 0) {
        v16 = 0;
        do {
            v17 = *(ptr_u *)(((char *)(v14)) + v16 + 32);
            if (v17 != NULL) {
                VCALL(v17, 2)(v17);
            }
            v16 = v16 + 72;
        } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 6) != v16);
        v14 = (void *)self->f0x410_64;
    }
    self->f0x40c_32 = 0;
    if ((uint64_t)self + 1048 != (uint64_t)v14 && v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    self->f0x408_32 = 1;
    self->f0x410_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 1008)));
    self->f0x348_64 = (uint64_t)&g_146188990;
    v18 = (void *)self->f0x370_64;
    v19 = self->f0x36c_32;
    if (v19 != 0) {
        v20 = 0;
        do {
            v21 = *(ptr_u *)(((char *)(v18)) + v20 + 32);
            if (v21 != NULL) {
                VCALL(v21, 2)(v21);
            }
            v20 = v20 + 72;
        } while (((uint64_t)v19 << 3) + ((uint64_t)v19 << 6) != v20);
        v18 = (void *)self->f0x370_64;
    }
    self->f0x36c_32 = 0;
    if ((uint64_t)self + 888 != (uint64_t)v18 && v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    self->f0x368_32 = 1;
    self->f0x370_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 848)));
    self->f0x2a8_64 = (uint64_t)&g_146188990;
    v22 = (void *)self->f0x2d0_64;
    v23 = self->f0x2cc_32;
    if (v23 != 0) {
        v24 = 0;
        do {
            v25 = *(ptr_u *)(((char *)(v22)) + v24 + 32);
            if (v25 != NULL) {
                VCALL(v25, 2)(v25);
            }
            v24 = v24 + 72;
        } while (((uint64_t)v23 << 3) + ((uint64_t)v23 << 6) != v24);
        v22 = (void *)self->f0x2d0_64;
    }
    self->f0x2cc_32 = 0;
    if ((uint64_t)self + 728 != (uint64_t)v22 && v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    self->f0x2c8_32 = 1;
    self->f0x2d0_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 688)));
    self->f0x208_64 = (uint64_t)&g_146188990;
    v26 = (void *)self->f0x230_64;
    v27 = self->f0x22c_32;
    if (v27 != 0) {
        v28 = 0;
        do {
            v29 = *(ptr_u *)(((char *)(v26)) + v28 + 32);
            if (v29 != NULL) {
                VCALL(v29, 2)(v29);
            }
            v28 = v28 + 72;
        } while (((uint64_t)v27 << 3) + ((uint64_t)v27 << 6) != v28);
        v26 = (void *)self->f0x230_64;
    }
    self->f0x22c_32 = 0;
    if ((uint64_t)self + 568 != (uint64_t)v26 && v26 != NULL) {
        sub_144d9c130(((uint64_t)(v26)));
    }
    self->f0x228_32 = 1;
    self->f0x230_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 528)));
    self->f0x168_64 = (uint64_t)&g_146188990;
    v30 = (void *)self->f0x190_64;
    v31 = self->f0x18c_32;
    if (v31 != 0) {
        v32 = 0;
        do {
            v33 = *(ptr_u *)(((char *)(v30)) + v32 + 32);
            if (v33 != NULL) {
                VCALL(v33, 2)(v33);
            }
            v32 = v32 + 72;
        } while (((uint64_t)v31 << 3) + ((uint64_t)v31 << 6) != v32);
        v30 = (void *)self->f0x190_64;
    }
    self->f0x18c_32 = 0;
    if ((uint64_t)self + 408 != (uint64_t)v30 && v30 != NULL) {
        sub_144d9c130(((uint64_t)(v30)));
    }
    self->f0x188_32 = 1;
    self->f0x190_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 368)));
    self->f0xc8_64 = (uint64_t)&g_146188990;
    v34 = (void *)self->f0xf0_64;
    v35 = self->f0xec_32;
    if (v35 != 0) {
        v36 = 0;
        do {
            v37 = *(ptr_u *)(((char *)(v34)) + v36 + 32);
            if (v37 != NULL) {
                VCALL(v37, 2)(v37);
            }
            v36 = v36 + 72;
        } while (((uint64_t)v35 << 3) + ((uint64_t)v35 << 6) != v36);
        v34 = (void *)self->f0xf0_64;
    }
    self->f0xec_32 = 0;
    if ((uint64_t)self + 248 != (uint64_t)v34 && v34 != NULL) {
        sub_144d9c130(((uint64_t)(v34)));
    }
    self->f0xe8_32 = 1;
    self->f0xf0_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 208)));
    self->f0x28_64 = (uint64_t)&g_146188990;
    v38 = (void *)self->f0x50_64;
    v39 = self->f0x4c_32;
    if (v39 != 0) {
        v40 = 0;
        do {
            v41 = *(ptr_u *)(((char *)(v38)) + v40 + 32);
            if (v41 != NULL) {
                VCALL(v41, 2)(v41);
            }
            v40 = v40 + 72;
        } while (((uint64_t)v39 << 3) + ((uint64_t)v39 << 6) != v40);
        v38 = (void *)self->f0x50_64;
    }
    self->f0x4c_32 = 0;
    if ((uint64_t)self + 88 != (uint64_t)v38 && v38 != NULL) {
        sub_144d9c130(((uint64_t)(v38)));
    }
    self->f0x48_32 = 1;
    self->f0x50_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)self)) + 48)));
    self->vt = ((struct class_146188930_vtbl *)((void *)&g_146188930));
    if (self->f0x18_64 == 0) {
        return;
    }
    for (;;) {
        v42 = (struct s_142210820_32 *)self->f0x8_64;
        if (v42 == NULL) continue;
        v43 = v42->f0x20_64;
        v44 = (uint64_t)&self->f0x8_64 == v43;
        v42->f0x20_64 = v44 ? 0 : v43;
        if ((uint64_t)&self->f0x8_64 == (v44 ? (uint64_t)&self->f0x8_64 : v43)) {
            v45 = (struct s_142210820_33 *)self->f0x20_64;
            for (; v45 != NULL; v45 = ((struct s_142210820_33 *)(v45->f0x0_64))) {
                v46 = (struct s_142210820_34 *)v45->f0x8_64;
                if ((void *)v46 == v42 && (uint64_t)v46 != v45->f0x18_64) {
                    v45->f0x8_64 = v46->f0x10_64;
                    v45->f0x28_8 = v45->f0x28_8 & 0xfe;
                }
            }
            v47 = (struct s_142210820_32 *)self->f0x8_64;
            if (v47 == v42) {
                self->f0x8_64 = v47->f0x10_64;
                v42->f0x10_64 = 0;
                v48 = (struct s_142210820_32 *)self->f0x8_64;
                if (v48 == NULL) {
                    self->f0x10_64 = 0;
                } else {
                    v48->f0x18_64 = 0;
                }
            } else {
                v49 = (struct s_142210820_35 *)self->f0x10_64;
                if ((void *)v49 == v42) {
                    self->f0x10_64 = v49->f0x18_64;
                    v42->f0x18_64 = 0;
                    v50 = (struct s_142210820_35 *)self->f0x10_64;
                    if (v50 != NULL) {
                        v50->f0x10_64 = 0;
                    }
                } else {
                    v51 = (struct s_142210820_36 *)v42->f0x10_64;
                    *(ptr_u *)(v42->f0x18_64 + 16) = v51;
                    v51->f0x18_64 = v42->f0x18_64;
                    *(uint128_u *)&v42->f0x10_64 = 0;
                }
            }
            v52 = self->f0x18_64 - 1;
            self->f0x18_64 = v52;
        } else {
            v52 = self->f0x18_64;
        }
        if (v52 == 0) break;
    }
    return;
}

struct class_146188990 *class_146188990::deleting_dtor(uint32_t a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146188990_vtbl *)((void *)&g_146188990));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v1)) + v3 + 32);
            if (v4 != NULL) {
                VCALL(v4, 2)(v4);
            }
            v3 = v3 + 72;
        } while (((uint64_t)v2 << 3) + ((uint64_t)v2 << 6) != v3);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if ((uint64_t)this + 48 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 1;
    this->f0x28_64 = 0;
    sub_145873bb0(((struct class_14639fcd0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146188930 *sub_142210fe0(struct class_146188930 *a1, uint32_t a2)
{
    ((struct class_146188930 *)(a1))->ctor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void sub_142211010(struct s_142211010_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1459258a0();
    VCALL(v1, 13)(v1, a1->f0x558_64, 5000);
    sub_1455de904(); return;
}

void sub_142211050(struct s_1458948f0_0 *a1, uint64_t a2)
{
    sub_1458948f0(a1, a2); return;
}

void sub_142211060(struct s_142211120_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4)
{
    uint8_t local_38[24];

    sub_1422110f0(((struct class_14639fcd0 *)(local_38)), a3);
    sub_142211120(a1, a2, ((struct s_140064f50_2 *)(local_38)), a4);
    sub_145873bb0(((struct class_14639fcd0 *)(local_38)));
    return;
}

void sub_1422110b0(struct s_1422110b0_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 1488;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x5c8_32 = (uint32_t)sub_144e4ba80() + 500;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_14639fcd0 *sub_1422110f0(struct class_14639fcd0 *a1, uint64_t a2)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_142211370(a1, a2);
    return a1;
}

void sub_142211120(struct s_142211120_0 *a1, uint32_t a2, struct s_142211120_2 *a3, uint8_t a4)
{
    void *v1, *v2, *v3, *v4, *v5;
    uint64_t v6;
    struct s_141c3a0f0_0 *v7;

    v1 = ((char *)((void *)a1)) + 1488;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a2 > 3) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)a2 * 160;
    v3 = ((char *)(v2)) + 48;
    if ((uint8_t)sub_145886040(a3->f0x0_64, *(uint64_u *)v3) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v4 = ((char *)((void *)a1)) + 40;
    v5 = ((char *)(v2)) + 40;
    if (a4 != 0) {
        if ((uint8_t)sub_140299090(((void *)(*(uint64_u *)v3))) != 0) {
            if ((uint8_t)sub_140299090(((void *)(a1->f0x30_64))) == 0) {
                v6 = 0;
            } else if ((uint8_t)sub_140299090(((void *)(a1->f0xd0_64))) == 0) {
                v6 = 1;
            } else if ((uint8_t)sub_140299090(((void *)(a1->f0x170_64))) == 0) {
                v6 = 2;
            } else {
                if ((uint8_t)sub_140299090(((void *)(a1->f0x210_64))) != 0) goto L_b12;
                v6 = 3;
            }
            sub_142211240(((struct s_142211240_0 *)(((char *)(v4)) + ((uint32_t)(v6 * 5) << 5))), v5);
        L_b12:
            sub_141c3a0f0(((struct s_140298ee0_32 *)(v5)));
        }
    }
    v7 = (struct s_141c3a0f0_0 *)sub_145ba7aa0(((struct s_145ba7aa0_0 *)(v4)), a3);
    if (v7 == NULL) {
        sub_142211280(((struct s_140006130_32 *)(v5)), a3);
    } else {
        sub_142211240(((struct s_142211240_0 *)(v5)), v7);
        sub_141c3a0f0(v7);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142211240(struct s_142211240_0 *a1, void *a2)
{
    sub_14580bb30(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 8)), ((struct s_140064f50_2 *)(((char *)(a2)) + 8)));
    sub_145ea6780(((struct s_1422112a0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_142212b50_1 *)(((char *)(a2)) + 32)));
    a1->f0x9c_16 = 257;
    return;
}

void sub_142211280(struct s_142211280_0 *a1, struct s_14580bb30_1 *a2)
{
    sub_14580bb30(((struct class_14639fcd0 *)(((char *)((void *)a1)) + 8)), a2);
    a1->f0x9c_8 = 1;
    return;
}

void sub_1422112a0(struct s_1422112a0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3, v4;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 1;
    if (a2 >= 2) {
        v3 = a2;
        v4 = sub_144d9c140(8, (v3 << 3) + (v3 << 6));
        a1->f0x8_64 = v4;
        if (v4 == 0) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

struct s_142211310_0 *sub_142211310(struct s_142211310_0 *a1, struct s_142211310_1 *a2)
{
    void *v1;

    *(v256_u *)a1 = *(v256_u *)a2;
    v1 = (void *)a2->f0x20_64;
    a1->f0x20_64 = (uint64_t)v1;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    *(v256_u *)&a1->f0x28_64 = v256(0, 0, 0, 0);
    a1->f0x30_64 = 127;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    a1->f0x44_32 = 1000;
    return a1;
}

void sub_142211370(struct class_14639fcd0 *a1, uint64_t a2)
{
    sub_1422113c0(a1, sub_142211390(a2)); return;
}

uint64_t sub_142211390(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_1455de230();
        v1 = local_10;
    }
    return v1;
}

void sub_1422113c0(struct class_14639fcd0 *a1, uint64_t a2)
{
    if ((uint64_t)a1->vt != a2) {
        sub_141a339b0(a1);
        a1->vt = ((struct class_14639fcd0_vtbl *)((void *)a2));
        if (a2 != 0) {
            a1->f0x8_64 = sub_145abc960(a2);
            a1->f0x10_64 = sub_145abc990((uint64_t)a1->vt);
        }
    }
    return;
}

void sub_142211400(struct s_142211400_0 *a1)
{
    uint32_t local_14;

    if ((uint8_t)sub_140299090(((void *)(a1->f0x30_64))) != 0) {
        local_14 = 2;
        if ((int32_t)sub_1455de3a8() < 0 || local_14 == 2) {
            sub_141c3a0f0(((struct s_140298ee0_32 *)(((char *)((void *)a1)) + 40)));
        }
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0xd0_64))) != 0) {
        local_14 = 2;
        if ((int32_t)sub_1455de3a8() < 0 || local_14 == 2) {
            sub_141c3a0f0(((struct s_140298ee0_32 *)(((char *)((void *)a1)) + 200)));
        }
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x170_64))) != 0) {
        local_14 = 2;
        if ((int32_t)sub_1455de3a8() < 0 || local_14 == 2) {
            sub_141c3a0f0(((struct s_140298ee0_32 *)(((char *)((void *)a1)) + 360)));
        }
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x210_64))) != 0) {
        local_14 = 2;
        if ((int32_t)sub_1455de3a8() < 0 || local_14 == 2) {
            sub_141c3a0f0(((struct s_140298ee0_32 *)(((char *)((void *)a1)) + 520)));
        }
    }
    return;
}

void sub_142211510(struct s_142211510_0 *a1)
{
    a1->f0x9c_16 = 0;
    return;
}

void sub_142211520(struct s_142211520_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_142211830_0 *v2;
    uint64_t v3;

    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 40)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 200)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 360)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 520)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 680)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 840)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 1000)), a2);
    sub_142211830(((struct s_142211630_0 *)(((char *)((void *)a1)) + 1160)), a2);
    v1 = a1->f0x5bc_32;
    if (v1 != 0) {
        v2 = (struct s_142211830_0 *)a1->f0x5c0_64;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 7);
        do {
            sub_142211830(v2, a2);
            v2 = ((struct s_142211630_0 *)(((char *)((void *)v2)) + 160));
            v3 = v3 - 160;
        } while (v3 != 0);
    }
    sub_142211930(((struct s_142211930_0 *)(a1)), a2); return;
}

void sub_1422115f0(struct s_1422115f0_0 *a1, struct s_142211310_1 *a2)
{
    if ((uint8_t)sub_142211630(((struct s_142211630_0 *)(a1)), a2) == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 120) = v256(0, 0, 0, 0);
        sub_1422116b0(((struct s_1422112a0_0 *)(((char *)((void *)a1)) + 32)), a2);
        a1->f0x9d_8 = 1;
    }
    return;
}

uint64_t sub_142211630(struct s_142211630_0 *a1, void *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v4 = v1;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        for (;;) {
            if ((uint8_t)sub_1422117e0(v4, a2) != 0) break;
            if (v5 == 72) {
                v4 = ((char *)(v1)) + (uint64_t)v2 * 72;
                break;
            }
            v4 = ((char *)(v4)) + 72;
            v5 = v5 - 72;
        }
        v3 = a1->f0x24_32;
        v1 = (void *)a1->f0x28_64;
    }
    v6 = ((char *)(v1)) + v3 * 72;
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v4 != v6);
}

void sub_1422116b0(struct s_1422116b0_0 *a1, struct s_142211310_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v7, v8, v11, v12;
    struct s_142211310_0 *v3, *v6, *v9, *v10, *v14;
    void *v13;
    uint64_t local_48;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (struct s_142211310_0 *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v4 < 2) {
            v5 = v1;
            v3 = ((struct s_1406aef40_0 *)(((char *)((void *)a1)) + 16));
        } else {
            v3 = (struct s_142211310_0 *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 6));
            v5 = a1->f0x4_32;
        }
        if (v5 != 0) {
            v6 = (struct s_142211310_0 *)a1->f0x8_64;
            v7 = v5;
            local_48 = (uint64_t)a2;
            v8 = (v7 << 3) + (v7 << 6);
            v9 = v3;
            v10 = v6;
            v11 = v8;
            do {
                if (v9 != NULL) {
                    sub_142211310(v9, v10);
                }
                v9 = ((struct s_1406aef40_0 *)(((char *)((void *)v9)) + 72));
                v10 = ((struct s_1406aef40_0 *)(((char *)((void *)v10)) + 72));
                v11 = v11 - 72;
            } while (v11 != 0);
            v12 = 0;
            do {
                v13 = *(ptr_u *)(((char *)((void *)v6)) + v12 + 32);
                if (v13 != NULL) {
                    VCALL(v13, 2)(v13);
                }
                v12 = v12 + 72;
            } while (v8 != v12);
        }
        v14 = (struct s_142211310_0 *)a1->f0x8_64;
        if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
            sub_144d9c130(((uint64_t)(v14)));
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == NULL) {
        return;
    }
    sub_142211310(((struct s_1406aef40_0 *)(((char *)((void *)v3)) + (uint64_t)(uint32_t)v2 * 72)), a2); return;
}

int32_t sub_1422117e0(void *a1, void *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = ((char *)(a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)(a2)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    v3 = sub_1406aec50(a1, a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}

void sub_142211830(struct s_142211830_0 *a1, void *a2)
{
    uint32_t v1, v12;
    int32_t v2;
    int64_t v3;
    uint64_t v4, v5, v6, v9, v10;
    void *v7, *v13;
    struct s_142211a80_0 *v8, *v11;

    v1 = a1->f0x24_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = 0xffffffffffffffb8 - (((uint64_t)(uint32_t)v2 << 3) + ((uint64_t)(uint32_t)v2 << 6));
    for (;;) {
        v5 = v3 * 72;
        if ((uint8_t)sub_1422117e0(((void *)(v5 + a1->f0x28_64)), a2) == 0) goto continue_b9;
        sub_142211b10(a2);
        *(v256_u *)(((char *)((void *)a1)) + 120) = *(v256_u *)a2;
        v6 = a1->f0x24_32;
        v7 = (void *)a1->f0x28_64;
        v8 = ((struct s_140026960_0 *)(((char *)(v7)) + v5));
        v9 = v6 * 72;
        if ((uint64_t)v8 + 72 != (uint64_t)v7 + v9) {
            v10 = v4 + v9;
            do {
                v11 = ((struct s_140026960_0 *)(((char *)((void *)v8)) + 72));
                sub_142211a80(v8, v11);
                v8 = v11;
                v10 = v10 - 72;
            } while (v10 != 0);
            v6 = a1->f0x24_32;
            v7 = (void *)a1->f0x28_64;
        }
        v12 = (uint32_t)v6 - 1;
        a1->f0x24_32 = v12;
        v13 = *(ptr_u *)(((char *)(v7)) + (uint64_t)v12 * 72 + 32);
        if (v13 != NULL) {
            VCALL(v13, 2)(v13);
        }
    continue_b9:
        if (v3 > 0) {
            v3 = v3 - 1;
            v4 = v4 + 72;
        } else {
            break;
        }
    }
    if (v1 != a1->f0x24_32) {
        a1->f0x9d_8 = 1;
    }
    return;
}

void sub_142211930(struct s_142211930_0 *a1, void *a2)
{
    struct s_142211a80_0 *v1, *v3, *v8, *v11;
    uint32_t v2;
    uint64_t v4, v7, v13, v14, v15;
    struct s_142211a80_1 *v5;
    struct s_142211a80_1 *v6, *v10, *v12;
    void *v9, *v16;

    v1 = (struct s_142211a80_0 *)a1->f0x568_64;
    v2 = a1->f0x564_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = (uint64_t)v2 * 72 - 72;
        for (;;) {
            if ((uint8_t)sub_1422117e0(v3, a2) != 0) break;
            if (v4 == 0) {
                return;
            }
            v3 = ((struct s_140026960_0 *)(((char *)((void *)v3)) + 72));
            v4 = v4 - 72;
        }
        v5 = ((struct s_140026960_0 *)(((char *)((void *)v3)) + 72));
        while (v4 != 0) {
            if ((uint8_t)sub_1422117e0(v5, a2) == 0) {
                sub_142211a80(v3, v5);
                v3 = ((struct s_140026960_0 *)(((char *)((void *)v3)) + 72));
            }
            v5 = ((struct s_140026960_0 *)(((char *)((void *)v5)) + 72));
            v4 = v4 - 72;
        }
    }
    v6 = ((struct s_140026960_0 *)(((char *)((void *)v1)) + (uint64_t)v2 * 72));
    if ((void *)v3 == v6) {
        return;
    }
    v7 = a1->f0x564_32;
    v8 = (struct s_142211a80_0 *)a1->f0x568_64;
    v9 = ((char *)((void *)v8)) + v7 * 72;
    if (v9 != v6) {
        v10 = v6;
        v11 = v3;
        do {
            v12 = ((struct s_140026960_0 *)(((char *)((void *)v10)) + 72));
            sub_142211a80(v11, v10);
            v10 = v12;
            v11 = ((struct s_140026960_0 *)(((char *)((void *)v11)) + 72));
        } while (v10 != v9);
        v7 = a1->f0x564_32;
        v8 = (struct s_142211a80_0 *)a1->f0x568_64;
    }
    v13 = ((int64_t)((uint64_t)v6 - (uint64_t)v3) >> 3) * -8198552921648689607;
    v14 = v13 & 0xffffffff;
    if (v14 == 0) {
        a1->f0x564_32 = (uint32_t)v7 - (uint32_t)v13;
        return;
    }
    v15 = -((v14 << 3) + (v14 << 6));
    do {
        v16 = *(ptr_u *)(((char *)((void *)v8)) + v7 * 72 + 32 + v15);
        if (v16 != NULL) {
            VCALL(v16, 2)(v16);
        }
        v15 = v15 + 72;
    } while (v15 != 0);
    v7 = a1->f0x564_32;
    a1->f0x564_32 = (uint32_t)v7 - (uint32_t)v13;
    return;
}

struct s_142211a80_0 *sub_142211a80(struct s_142211a80_0 *a1, struct s_142211a80_1 *a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = ((char *)((void *)a2)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v2)));
    *(v256_u *)a1 = *(v256_u *)a2;
    v3 = (void *)a2->f0x20_64;
    v4 = (void *)a1->f0x20_64;
    if (v4 != v3) {
        if (v3 != NULL) {
            VCALL(v3, 1)(v3);
            v4 = (void *)a1->f0x20_64;
        }
        if (v4 != NULL) {
            VCALL(v4, 2)(v4);
        }
        a1->f0x20_64 = (uint64_t)v3;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v2)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return a1;
}

void *sub_142211b10(void *a1)
{
    void *v1;

    v1 = ((char *)(a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return a1;
}

uint64_t sub_142211b40(struct s_142211b40_0 *a1, void *a2)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;
    uint64_t local_28;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(uint64_u *)a2 = 0;
    if (a1->f0x20_64 != 0) {
        local_28 = 0;
        v2 = (void *)sub_1459258a0();
        v3 = VCALL(v2, 4)(v2, 0x40000, a1->f0x20_64, &local_28);
        v4 = (void *)local_28;
        if (((v4 != NULL) & ((int32_t)v3 > -1)) == 1) {
            VCALL(v4, 1)(v4);
            v5 = (void *)local_28;
            *(ptr_u *)a2 = v4;
            VCALL(v5, 2)(v5);
        }
    }
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}

void sub_142211be0(struct s_142211be0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v4, *v5;
    uint64_t v3;
    uint64_t local_30;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(uint64_u *)a2 = 0;
    if (a1->f0x20_64 != 0) {
        local_30 = 0;
        v2 = (void *)sub_1459258a0();
        v3 = VCALL(v2, 6)(v2, a3, 0x40000, a1->f0x20_64, &local_30);
        v4 = (void *)local_30;
        if (((v4 != NULL) & ((int32_t)v3 > -1)) == 1) {
            VCALL(v4, 1)(v4);
            v5 = (void *)local_30;
            *(ptr_u *)a2 = v4;
            VCALL(v5, 2)(v5);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return;
}

void sub_142211c80(struct s_142212200_0 *a1, uint64_t a2, uint32_t a3)
{
    uint8_t local_30[24];

    sub_142212160(((struct class_14639fcd0 *)(local_30)), a2);
    sub_142212190(a1, ((struct s_140064f50_2 *)(local_30)), a3, 1);
    sub_145873bb0(((struct class_14639fcd0 *)(local_30)));
    return;
}

void sub_142211cc0(uint64_t a1, struct s_142211520_0 *a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint8_t v1;
    void *v2;
    uint8_t local_60[40];

    v1 = a5;
    sub_142211d10(((struct s_142211d10_0 *)(local_60)), a3);
    sub_142211da0(a2, ((struct s_1406aef40_0 *)(local_60)), v1);
    v2 = *(ptr_u *)&local_60[32];
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    return;
}

struct s_142211d10_0 *sub_142211d10(struct s_142211d10_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = (uint64_t)a2;
    if (a2 != NULL) {
        VCALL(a2, 1)(a2);
    }
    *(v256_u *)&a1->f0x28_64 = v256(0, 0, 0, 0);
    a1->f0x30_64 = 127;
    a1->f0x28_64 = 0xffffffff00000000;
    a1->f0x38_32 = 0;
    a1->f0x44_32 = 1000;
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 3)(v1);
        if (v2 == 0) {
            sub_142212110(a1);
        } else {
            *(v256_u *)a1 = *(v256_u *)(v2 + 32);
        }
    }
    return a1;
}

void sub_142211da0(struct s_142211520_0 *a1, struct s_142211310_1 *a2, uint8_t a3)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 1488;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if ((uint8_t)sub_1406aec10(a2) == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    if ((a3 & 1) != 0) {
        if ((uint8_t)sub_142211e10(a1, a2) == 0) {
            sub_142211e70(a1, a2);
        }
    } else {
        sub_142211520(a1, a2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

uint64_t sub_142211e10(struct s_142211e10_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142211fd0(((struct s_142211630_0 *)(((char *)((void *)a1)) + 40)), a2);
    if ((uint8_t)v1 == 0) {
        v1 = sub_142211fd0(((struct s_142211630_0 *)(((char *)((void *)a1)) + 680)), a2);
        if ((uint8_t)v1 == 0) {
            v1 = sub_142212030(a1->f0x5bc_32, ((struct s_142211630_0 *)(a1->f0x5c0_64)), a2);
            if ((uint8_t)v1 == 0) {
                return sub_142212090(((struct s_1407e4970_0 *)(a1)), a2);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_142211e70(struct s_142211520_0 *a1, struct s_142211310_1 *a2)
{
    if ((uint8_t)sub_142211ea0(((struct s_142211ea0_0 *)(a1)), a2) == 0) {
        sub_142211f50(a1, a2); return;
    }
    return;
}

int8_t sub_142211ea0(struct s_142211ea0_0 *a1, struct s_142211310_1 *a2)
{
    struct s_1422115f0_0 *v1;

    if (a1->f0x660_8 == 0 && a1->f0x661_8 == 0) {
        if ((uint8_t)VCALL(&a1->f0x28_64, 3)(((char *)((void *)a1)) + 40)   != 0 && a1->f0x4c_32 == 0) {
            v1 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 40));
            goto L_b9;
        }
    }
    if ((uint8_t)sub_142211f80(((char *)((void *)a1)) + 40, a2) != 0) {
        v1 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 40));
    } else {
        v1 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 200));
        if ((uint8_t)sub_142211f80(v1, a2) == 0) {
            v1 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 360));
            if ((uint8_t)sub_142211f80(v1, a2) == 0) {
                v1 = ((struct s_1401adb40_0 *)(((char *)((void *)a1)) + 520));
                if ((uint8_t)sub_142211f80(v1, a2) == 0) {
                    return 0;
                }
            }
        }
    }
L_b9:
    sub_142211520(((struct s_142211520_0 *)(a1)), a2);
    sub_1422115f0(v1, a2);
    return 1;
}

void sub_142211f50(struct s_142211520_0 *a1, struct s_142211310_1 *a2)
{
    sub_142211520(a1, a2);
    sub_1422116b0(((struct s_1422112a0_0 *)(((char *)((void *)a1)) + 1376)), a2); return;
}

int32_t sub_142211f80(void *a1, void *a2)
{
    return sub_142211f90(a2, ((char *)(a1)) + 120);
}

int32_t sub_142211f90(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;

    v1 = ((char *)(a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = sub_1406aec50(a2, a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

uint64_t sub_142211fd0(struct s_142211630_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142211630(a1, a2);
    if ((uint8_t)v1 == 0) {
        v1 = sub_142211630(((struct s_142211630_0 *)(((char *)((void *)a1)) + 160)), a2);
        if ((uint8_t)v1 == 0) {
            v1 = sub_142211630(((struct s_142211630_0 *)(((char *)((void *)a1)) + 320)), a2);
            if ((uint8_t)v1 == 0) {
                return sub_142211630(((struct s_142211630_0 *)(((char *)((void *)a1)) + 480)), a2);
            }
        }
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

uint64_t sub_142212030(uint32_t a1, struct s_142211630_0 *a2, void *a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = (uint64_t)a1 * 160 - 160;
        do {
            v1 = sub_142211630(a2, a3);
            if ((uint8_t)v1 != 0) {
                return v1;
            }
            a2 = ((struct s_142211630_0 *)(((char *)((void *)a2)) + 160));
            v2 = v2 - 160;
        } while (v2 != -160);
    }
    return v1;
}

uint64_t sub_142212090(struct s_142212090_0 *a1, void *a2)
{
    void *v1, *v4, *v6;
    uint32_t v2;
    uint64_t v3, v5;

    v1 = (void *)a1->f0x568_64;
    v2 = a1->f0x564_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v4 = v1;
        v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        for (;;) {
            if ((uint8_t)sub_1422117e0(v4, a2) != 0) break;
            if (v5 == 72) {
                v4 = ((char *)(v1)) + (uint64_t)v2 * 72;
                break;
            }
            v4 = ((char *)(v4)) + 72;
            v5 = v5 - 72;
        }
        v3 = a1->f0x564_32;
        v1 = (void *)a1->f0x568_64;
    }
    v6 = ((char *)(v1)) + v3 * 72;
    return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)(v4 != v6);
}

void sub_142212110(struct s_142212110_0 *a1)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
        a1->f0x20_64 = 0;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

struct class_14639fcd0 *sub_142212160(struct class_14639fcd0 *a1, uint64_t a2)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_142212ae0(a1, a2);
    return a1;
}

void sub_142212190(struct s_142212200_0 *a1, struct s_142212200_1 *a2, uint32_t a3, uint8_t a4)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 1488;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    if (a3 == 5) {
        sub_1422123e0(a1, a2);
    } else if (a3 == 2) {
        sub_142212310(a1, a2);
    } else if (a3 == 0) {
        sub_142212200(a1, a2, a4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142212200(struct s_142212200_0 *a1, struct s_142212200_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_142211280_0 *v2;

    if ((uint8_t)sub_140299090(((void *)(a2->f0x0_64))) == 0) {
        return;
    }
    a1->f0x5f4_32 = (uint32_t)sub_144e4ba80();
    if (a1->f0x660_8 != 1) {
        if (a3 != 0) {
            if ((uint8_t)VCALL(&a1->f0x28_64, 3)(((char *)((void *)a1)) + 40)   != 0) {
                v1 = VCALL(&a1->f0x28_64, 2)(((char *)((void *)a1)) + 40);
                if (v1 != a2->f0x8_64) {
                    sub_142212810(((struct s_142211520_0 *)(a1)), a2); return;
                }
            }
        }
        sub_142212930(a1, a2); return;
    }
    if (sub_145ba7a50(a1, a2) != 0) {
        return;
    }
    if ((uint8_t)sub_140299090(((void *)(a1->f0x30_64))) == 0) {
        v2 = ((struct s_140006130_32 *)(((char *)((void *)a1)) + 40));
    } else if ((uint8_t)sub_140299090(((void *)(a1->f0xd0_64))) == 0) {
        v2 = ((struct s_140006130_32 *)(((char *)((void *)a1)) + 200));
    } else if ((uint8_t)sub_140299090(((void *)(a1->f0x170_64))) == 0) {
        v2 = ((struct s_140006130_32 *)(((char *)((void *)a1)) + 360));
    } else {
        if ((uint8_t)sub_140299090(((void *)(a1->f0x210_64))) != 0) {
            sub_142212810(((struct s_142211520_0 *)(a1)), a2); return;
        }
        v2 = ((struct s_140006130_32 *)(((char *)((void *)a1)) + 520));
    }
    sub_1422128e0(((struct s_142211520_0 *)(a1)), ((struct s_140007210_32 *)(v2)));
    sub_142211280(v2, a2); return;
}

void sub_142212310(struct s_142212310_0 *a1, void *a2)
{
    struct s_142212310_32 *v1;
    uint64_t v2, v5;
    uint32_t v3;
    struct s_142211310_1 *v4;
    void *v6;

    a1->f0x5f4_32 = (uint32_t)sub_144e4ba80();
    v1 = (struct s_142212310_32 *)sub_145ba7a50(a1, a2);
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1);
        sub_142212420(((struct s_142211520_0 *)(a1)), ((struct s_140298ee0_32 *)(v1)));
        if ((uint32_t)v2 == 0 && a1->f0x660_8 == 0) {
            sub_145ea6840(((struct s_1401adb40_0 *)(v1)), a1->f0x564_32, ((struct s_1406aef40_0 *)(a1->f0x568_64)));
            v3 = a1->f0x564_32;
            if (v3 != 0) {
                v4 = (struct s_142211310_1 *)a1->f0x568_64;
                v5 = 0;
                do {
                    v6 = *(ptr_u *)(((char *)((void *)v4)) + v5 + 32);
                    if (v6 != NULL) {
                        VCALL(v6, 2)(v6);
                    }
                    v5 = v5 + 72;
                } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 6) != v5);
            }
            a1->f0x564_32 = 0;
        }
    }
    sub_1422124f0(((struct s_142211520_0 *)(a1)), a2);
    a1->f0x662_8 = 1;
    return;
}

void sub_1422123e0(void *a1, void *a2)
{
    void *v1;

    v1 = ((char *)(a1)) + 1488;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_145ba7aa0(((struct s_145ba7aa0_0 *)(((char *)(a1)) + 680)), a2);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142212420(struct s_142211520_0 *a1, struct s_142212420_1 *a2)
{
    uint32_t v1, v5;
    struct s_142211310_1 *v2;
    uint64_t v3, v6;
    void *v4, *v7;
    uint8_t local_80[16];
    uint8_t local_70[72];

    *(ptr_u *)&local_80[8] = local_70;
    *(uint64_u *)local_80 = 1;
    sub_1402990a0(a2->f0x24_32, ((struct s_1406aef40_0 *)(a2->f0x28_64)), ((struct s_1422112a0_0 *)(local_80)));
    v1 = *(uint32_u *)&local_80[4];
    if (v1 != 0) {
        v2 = ((struct s_1406aef40_0 *)(*(ptr_u *)&local_80[8]));
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        do {
            sub_142211f50(a1, v2);
            v2 = ((struct s_1406aef40_0 *)(((char *)((void *)v2)) + 72));
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    sub_141c3a0f0(a2);
    v4 = *(ptr_u *)&local_80[8];
    v5 = *(uint32_u *)&local_80[4];
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6 + 32);
            if (v7 != NULL) {
                VCALL(v7, 2)(v7);
            }
            v6 = v6 + 72;
        } while (((uint64_t)v5 << 3) + ((uint64_t)v5 << 6) != v6);
        v4 = *(ptr_u *)&local_80[8];
    }
    *(uint32_u *)&local_80[4] = 0;
    if ((void *)local_70 != v4 && v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    return;
}

void sub_1422124f0(struct s_1422124f0_0 *a1, void *a2)
{
    uint32_t v1, v4, v9, v15, v20;
    int32_t v2;
    int64_t v3;
    void *v5, *v8, *v10, *v12, *v13, *v14, *v16, *v18, *v19, *v22;
    uint64_t v6, v7, v11, v17, v21;
    uint8_t local_98[16];
    uint8_t local_88[72];

    if ((uint8_t)sub_140299090(((void *)(*(uint64_u *)a2))) == 0) {
        return;
    }
    *(ptr_u *)&local_98[8] = local_88;
    *(uint64_u *)local_98 = 1;
    v1 = a1->f0x5bc_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (void *)a1->f0x5c0_64;
        v6 = v3 * 160;
        v7 = *(uint64_u *)(((char *)(v5)) + v6 + 8);
        if ((uint8_t)sub_140299090(((void *)(v7))) != 0) {
            if ((uint8_t)sub_145886050(v7, *(uint64_u *)a2) == 0) goto continue_b11;
            v5 = (void *)a1->f0x5c0_64;
        }
        v8 = ((char *)(v5)) + v6;
        sub_1402990a0(*(uint32_u *)(((char *)(v8)) + 36), ((struct s_1406aef40_0 *)(*(uint64_u *)(((char *)(v8)) + 40))), ((struct s_1422112a0_0 *)(local_98)));
        sub_1422126f0(a1, *(uint32_u *)&local_98[4], ((struct s_1406aef40_0 *)(*(uint64_u *)&local_98[8])));
        v9 = a1->f0x5bc_32;
        v10 = (void *)a1->f0x5c0_64;
        v11 = v9 - 1;
        if (v9 != v4) {
            v12 = ((char *)(v10)) + v6;
            v13 = ((char *)(v10)) + v11 * 160;
            sub_14580bb30(((struct class_14639fcd0 *)(((char *)(v12)) + 8)), ((struct s_140064f50_2 *)(((char *)(v13)) + 8)));
            sub_145ea6780(((struct s_1422112a0_0 *)(((char *)(v12)) + 32)), ((struct s_142212b50_1 *)(((char *)(v13)) + 32)));
            *(uint64_u *)(((char *)(v12)) + 150) = *(uint64_u *)(((char *)(v13)) + 150);
            *(v256_u *)(((char *)(v12)) + 120) = *(v256_u *)(((char *)(v13)) + 120);
            v11 = a1->f0x5bc_32 - 1;
            v10 = (void *)a1->f0x5c0_64;
        }
        a1->f0x5bc_32 = v11;
        v14 = ((char *)(v10)) + v11 * 160;
        VCALL(v14, 0)(v14, 0);
        v15 = *(uint32_u *)&local_98[4];
        if (v15 != 0) {
            v16 = *(ptr_u *)&local_98[8];
            v17 = 0;
            do {
                v18 = *(ptr_u *)(((char *)(v16)) + v17 + 32);
                if (v18 != NULL) {
                    VCALL(v18, 2)(v18);
                }
                v17 = v17 + 72;
            } while (((uint64_t)v15 << 3) + ((uint64_t)v15 << 6) != v17);
        }
        *(uint32_u *)&local_98[4] = 0;
    continue_b11:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    v19 = *(ptr_u *)&local_98[8];
    v20 = *(uint32_u *)&local_98[4];
    if (v20 != 0) {
        v21 = 0;
        do {
            v22 = *(ptr_u *)(((char *)(v19)) + v21 + 32);
            if (v22 != NULL) {
                VCALL(v22, 2)(v22);
            }
            v21 = v21 + 72;
        } while (((uint64_t)v20 << 3) + ((uint64_t)v20 << 6) != v21);
        v19 = *(ptr_u *)&local_98[8];
    }
    *(uint32_u *)&local_98[4] = 0;
    if ((void *)local_88 != v19 && v19 != NULL) {
        sub_144d9c130(((uint64_t)(v19)));
    }
    return;
}

void sub_1422126f0(struct s_142211520_0 *a1, uint32_t a2, struct s_142211310_1 *a3)
{
    uint64_t v1, v2;

    if (a2 != 0) {
        v1 = a2;
        v2 = (v1 << 3) + (v1 << 6);
        do {
            sub_142211e70(a1, a3);
            a3 = ((struct s_1406aef40_0 *)(((char *)((void *)a3)) + 72));
            v2 = v2 - 72;
        } while (v2 != 0);
    }
    return;
}

void sub_142212730(struct s_142212730_0 *a1, void *a2)
{
    void *v1, *v2;

    v1 = ((char *)((void *)a1)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_142212780(a1);
    v2 = (void *)a1->f0x20_64;
    *(ptr_u *)a2 = v2;
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_142212780(struct s_142212780_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t local_18;

    if (a1->f0x20_64 != 0) {
        return;
    }
    if ((uint8_t)sub_1406aec10(a1) == 0) {
        return;
    }
    local_18 = 0;
    v1 = (void *)sub_1459258a0();
    if ((int32_t)VCALL(v1, 16)(v1, a1, &local_18)   < 0) {
        return;
    }
    v2 = (void *)local_18;
    v3 = (void *)a1->f0x20_64;
    if (v3 == v2) {
        VCALL(v2, 2)(v2);
        return;
    }
    if (v2 != NULL) {
        VCALL(v2, 1)(v2);
        v3 = (void *)a1->f0x20_64;
    }
    if (v3 != NULL) {
        VCALL(v3, 2)(v3);
    }
    a1->f0x20_64 = (uint64_t)v2;
    v2 = (void *)local_18;
    VCALL(v2, 2)(v2);
    return;
}

void *sub_142212810(struct s_142212810_0 *a1, struct s_14580bb30_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)sub_145afb4e0(a1->f0x5bc_32, ((void *)(a1->f0x5c0_64)), a2);
    if (v1 != NULL) {
        return v1;
    }
    v2 = a1->f0x5bc_32;
    if (v2 == a1->f0x5b8_32) {
        sub_1459259e0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1464)), (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x5bc_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1->f0x5c0_64;
    a1->f0x5bc_32 = v3 + 1;
    v1 = ((char *)(v4)) + (uint64_t)(uint32_t)v3 * 160;
    if (v4 != NULL) {
        *(ptr_u *)v1 = (void *)&g_146188990;
        sub_141c88fe0(((struct class_14639fcd0 *)(((char *)(v1)) + 8)));
        *(ptr_u *)(((char *)(v1)) + 40) = ((char *)(v1)) + 48;
        *(uint64_u *)(((char *)(v1)) + 32) = 1;
        *(uint32_u *)(((char *)(v1)) + 152) = 0xffffffff;
    }
    sub_142211280(((struct s_140006130_32 *)(v1)), a2);
    return v1;
}

void sub_1422128e0(struct s_142211520_0 *a1, struct s_1422128e0_1 *a2)
{
    if ((uint8_t)sub_140299090(((void *)(a2->f0x8_64))) == 0) {
        sub_142212420(a1, ((struct s_140298ee0_32 *)(a2))); return;
    }
    sub_142212ac0(((struct s_142211240_0 *)(sub_142212810(a1, ((struct s_140064f50_2 *)(((char *)((void *)a2)) + 8))))), ((struct s_140298ee0_32 *)(a2))); return;
}

void sub_142212930(struct s_142212930_0 *a1, struct s_142212930_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x660_8 != 0) {
        return;
    }
    if ((uint8_t)sub_140299090(((void *)(a2->f0x0_64))) != 0) {
        v1 = (void *)sub_145ba7a50(a1, a2);
        if (v1 != NULL) {
            VCALL(v1, 2)(v1);
            v2 = VCALL(v1, 2)(v1);
            if (v2 == a2->f0x8_64) {
                return;
            }
        }
        sub_1422129a0(((struct s_142211520_0 *)(a1)), ((struct s_142211630_0 *)(((char *)((void *)a1)) + 40)), a2); return;
    }
    return;
}

void sub_1422129a0(struct s_1422129a0_0 *a1, struct s_1422129a0_1 *a2, struct s_1422129a0_2 *a3)
{
    struct s_141c3a0f0_0 *v1;
    void *v2, *v5;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_80[16];
    uint8_t local_70[72];

    if ((uint8_t)sub_140299090(((void *)(a3->f0x0_64))) == 0) {
        return;
    }
    *(ptr_u *)&local_80[8] = local_70;
    *(uint64_u *)local_80 = 1;
    sub_1402990a0(a2->f0x24_32, ((struct s_1406aef40_0 *)(a2->f0x28_64)), ((struct s_1422112a0_0 *)(local_80)));
    sub_145ea6880(a2, *(uint32_u *)&local_80[4], ((void *)(*(uint64_u *)&local_80[8])));
    sub_1422128e0(a1, ((struct s_140007210_32 *)(a2)));
    v1 = (struct s_141c3a0f0_0 *)sub_145afb4e0(a1->f0x5bc_32, ((void *)(a1->f0x5c0_64)), a3);
    if (v1 != NULL) {
        sub_142212ac0(((struct s_142211240_0 *)(a2)), v1);
    } else {
        sub_142211280(((struct s_140006130_32 *)(a2)), a3);
    }
    sub_145ea6840(((struct s_1401adb40_0 *)(a2)), *(uint32_u *)&local_80[4], ((struct s_1406aef40_0 *)(*(uint64_u *)&local_80[8])));
    sub_1422124f0(a1, a3);
    v2 = *(ptr_u *)&local_80[8];
    v3 = *(uint32_u *)&local_80[4];
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4 + 32);
            if (v5 != NULL) {
                VCALL(v5, 2)(v5);
            }
            v4 = v4 + 72;
        } while (((uint64_t)v3 << 3) + ((uint64_t)v3 << 6) != v4);
        v2 = *(ptr_u *)&local_80[8];
    }
    *(uint32_u *)&local_80[4] = 0;
    if ((void *)local_70 != v2 && v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

uint64_t sub_142212ac0(struct s_142211240_0 *a1, struct s_141c3a0f0_0 *a2)
{
    sub_142211240(a1, a2);
    return sub_141c3a0f0(a2);
}

void sub_142212ae0(struct class_14639fcd0 *a1, uint64_t a2)
{
    sub_1422113c0(a1, sub_142212b00(a2)); return;
}

uint64_t sub_142212b00(uint64_t a1)
{
    uint64_t v1;
    uint64_t local_10;

    local_10 = 0;
    if (a1 == 0) {
        v1 = 0;
    } else {
        sub_1455de2b0();
        v1 = local_10;
    }
    return v1;
}

void sub_142212b30(struct class_14639fcd0 *a1, struct s_14580bb30_1 *a2)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    sub_14580bb30(a1, a2); return;
}

struct s_142212b50_0 *sub_142212b50(struct s_142212b50_0 *a1, struct s_142212b50_1 *a2)
{
    struct s_142211310_0 *v1, *v4;
    uint32_t v2;
    struct s_142211310_1 *v3;
    uint64_t v5;

    v1 = ((struct s_1406aef40_0 *)(((char *)((void *)a1)) + 16));
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 1;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (struct s_142211310_1 *)a2->f0x8_64;
    if (v2 != 1) {
        v4 = (struct s_142211310_0 *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6));
        if (v4 == NULL) {
            v4 = v1;
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v1 = v4;
    }
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
    do {
        sub_142211310(v1, v3);
        v3 = ((struct s_1406aef40_0 *)(((char *)((void *)v3)) + 72));
        v1 = ((struct s_1406aef40_0 *)(((char *)((void *)v1)) + 72));
        v5 = v5 - 72;
    } while (v5 != 0);
    a1->f0x4_32 = v2;
    return a1;
}

void class_146187b38::dtor()
{
    struct s_1458fb770_0 *v1;
    uint64_t v2, v3, v4;

    this->vt = ((struct class_146187b38_vtbl *)((void *)&g_146187b38));
    ((struct class_146187a88 *)((struct class_146187a88 *)((uint64_t)this + 1048)))->dtor();
    v1 = (struct s_1458fb770_0 *)this->f0x160_64;
    if (v1 != NULL) {
        sub_1458fb770(v1, ((struct s_1419c5fc0_1 *)(((char *)((void *)this)) + 320)));
    }
    v2 = this->f0x138_64;
    if (v2 != 0) {
        ((fn_t)v2)(((uint64_t)this + 231) & 0xfffffffffffffff0);
    }
    v3 = this->f0xd0_64;
    if (v3 != 0) {
        ((fn_t)v3)(((uint64_t)this + 127) & 0xfffffffffffffff0);
    }
    v4 = this->f0x68_64;
    if (v4 == 0) {
        return;
    }
    ((fn_t)v4)(((uint64_t)this + 23) & 0xfffffffffffffff0); return;
}

void class_146187a88::dtor()
{
    this->vt = ((struct class_146187a88_vtbl *)((void *)&g_146187a88));
    sub_142212c90(this); return;
}

void sub_142212c90(struct s_142212c90_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        return;
    }
    if (a1->f0xc_32 == 0) {
        sub_1455dda98(v1, 0, 0, 0);
        do {
        } while ((uint8_t)sub_1455dd9b0(a1->f0x10_64)   != 0);
    } else {
        sub_1455dda98(v1, 1, 0, 0);
    }
    sub_1455dda38(a1->f0x10_64);
    a1->f0x10_64 = 0;
    return;
}

struct class_146187a88 *class_146187a88::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_146187b38 *class_146187b38::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
