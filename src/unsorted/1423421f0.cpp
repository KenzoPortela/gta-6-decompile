#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423421f0.h"
#include "unsorted/140057650.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/140591410.h"
#include "unsorted/140669c40.h"
#include "unsorted/14076bde0.h"
#include "unsorted/14080b2c0.h"
#include "unsorted/140a78d40.h"
#include "unsorted/14102d320.h"
#include "unsorted/141033690.h"
#include "unsorted/14105b8c0.h"
#include "unsorted/1411cf130.h"
#include "unsorted/14129d4a0.h"
#include "unsorted/141601940.h"
#include "unsorted/1416f7080.h"
#include "unsorted/141b6d2c0.h"
#include "unsorted/141f6b640.h"
#include "unsorted/1422f98c0.h"
#include "unsorted/142341ca0.h"
#include "unsorted/142341d70.h"
#include "unsorted/142341de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f82050.h"
#include "unsorted/144fb0750.h"
#include "unsorted/144fb5bf0.h"
#include "unsorted/14530d380.h"
#include "unsorted/14530e9a0.h"

int8_t class_1461b54d0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142342250)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b54d0__vf4(uint64_t a1, void *a2)
{
    sub_142342250(a2);
    return a2;
}

void sub_142342250(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864778;
    return;
}

uint64_t sub_142342260(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a794 : 0;
}

uint64_t sub_142342280(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a790 : 0;
}

void sub_1423422a0(void *a1, uint32_t a2)
{
    ((struct class_1461b5570 *)((struct class_1461b5570 *)((uint64_t)a1 - 32)))->deleting_dtor(a2); return;
}

void sub_1423422b0(void *a1, uint32_t a2)
{
    ((struct class_1461b5570 *)((struct class_1461b5570 *)((uint64_t)a1 - 24)))->deleting_dtor(a2); return;
}

void sub_1423422c0(void *a1, uint32_t a2)
{
    ((struct class_1461b5570 *)((struct class_1461b5570 *)((uint64_t)a1 - 16)))->deleting_dtor(a2); return;
}

void sub_1423422d0(void *a1, uint32_t a2)
{
    ((struct class_1461b5570 *)((struct class_1461b5570 *)((uint64_t)a1 - 8)))->deleting_dtor(a2); return;
}

struct class_14659e650 *class_1461b5570__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864818));
}

int8_t class_1461b5570__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423425b0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b54d0__vf3(((uint64_t)((struct class_1461b54d0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b5570__vf4(uint64_t a1, void *a2)
{
    sub_1423425b0(a2);
    return a2;
}

void *class_1461b5570::vf5(void *a2)
{
    class_1461b54d0__vf4(((uint64_t)((struct class_1461b54d0 *)__noarg)), a2);
    return a2;
}

void class_1461b5570::vf8(struct class_1463178b0 *a2)
{
    void *v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    a2->vt->vf1(a2, &local_2c);
    sub_140591580(&local_30);
    if (local_2c == local_30) {
        sub_142342420(this, &local_28);
        v1 = (void *)a2->f0x10_64;
        *(uint64_u *)v1 = v_fadd32x4((uint128_t)local_28, (uint128_t)*(uint64_u *)v1);
    }
    return;
}

void class_1461b5570::vf16(void *a2)
{
    if ((((uint64_t)this + 68 == (uint64_t)a2) | ((uint64_t)this + 64 == (uint64_t)a2)) != 1) {
        return;
    }
    sub_14076c100(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 2); return;
}

void sub_142342420(struct class_1461b5570 *a1, void *a2)
{
    uint128_t v1, v2, v3;
    uint64_t local_30;

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x40_64;
    v2 = v_select32x4(v_shl32x4(pshufb(v_zext8to16x8(a1->f0x48_64) & u128(0x1000100010001, 0x1000100010001), u128(0x8000000002, 0x200000000)), 31), v_fadd32x4(v1, u128(0xbf800000bf800000, 0xbf800000bf800000)), v1);
    if (1e-6f > f32_max_x86(as_f32((uint32_t)(v2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v2))) {
        v3 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        if (1e-6f > f32_max_x86(as_f32((uint32_t)(v3 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v3))) {
            return;
        }
    }
    sub_1423424d0(a1, &local_30);
    *(uint64_u *)a2 = v_fmul32x4((uint128_t)local_30, v2);
    return;
}

void sub_1423424d0(struct class_1461b5570 *a1, void *a2)
{
    struct s_1411cf320_0 *v1;
    struct s_14102d630_0 *v2;
    struct s_14080b2c0_0 *v3;
    uint64_t local_40;
    uint8_t local_38[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(uint32_u *)&local_38[8] = a1->f0x58_32;
    *(uint64_u *)&local_38[16] = sub_144fb5bf0(((void *)(a1->f0x60_64)), 0xffffffff);
    *(ptr_u *)local_38 = (void *)&g_146317120;
    v2 = (struct s_14102d630_0 *)sub_1411cf280(v1, local_38);
    *(ptr_u *)local_38 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_38[16])));
    v3 = (struct s_14080b2c0_0 *)a1->f0x30_64;
    if (v2 != NULL) {
        if ((uint64_t)v2 != ((uint64_t)(sub_14530dc70(v3)))) {
            sub_14102d630(v2, local_38, &local_40);
            *(uint64_u *)a2 = local_40;
            return;
        }
    }
    sub_142342580(v3, a2);
    return;
}

void sub_142342580(struct s_14530dc70_0 *a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)sub_14530ec90(((struct s_14050c330_0 *)(sub_14530dc70(a1))));
    return;
}

void sub_1423425b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864828;
    return;
}

struct class_14659e650 *class_1461b54d0__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864768));
}

void sub_1423425d0(void)
{
    struct class_1461bb870 *v1;

    v1 = (struct class_1461bb870 *)sub_144d9c160(104);
    if (v1 != NULL) {
        ((struct class_1461b54d0 *)((struct class_1461b54d0 *)v1))->ctor();
        v1->vt = ((struct class_1461bb870_vtbl *)((void *)&g_1461bb870));
        v1->f0x8_64 = (uint64_t)&g_1461bb908;
        v1->f0x10_64 = (uint64_t)&g_1461bb918;
        v1->f0x18_64 = (uint64_t)&g_1461bb928;
        v1->f0x20_64 = (uint64_t)&g_1461bb938;
        v1->f0x28_64 = (uint64_t)&g_1461bb948;
        v1->f0x58_32 = 0;
        v1->f0x60_64 = 0;
        v1->f0x50_64 = (uint64_t)&g_146317120;
    }
    return;
}

void sub_142342660(uint64_t a1, struct class_1461bb870 *a2)
{
    if (a2 != NULL) {
        ((struct class_1461b54d0 *)((struct class_1461b54d0 *)a2))->ctor();
        a2->vt = ((struct class_1461bb870_vtbl *)((void *)&g_1461bb870));
        a2->f0x8_64 = (uint64_t)&g_1461bb908;
        a2->f0x10_64 = (uint64_t)&g_1461bb918;
        a2->f0x18_64 = (uint64_t)&g_1461bb928;
        a2->f0x20_64 = (uint64_t)&g_1461bb938;
        a2->f0x28_64 = (uint64_t)&g_1461bb948;
        a2->f0x58_32 = 0;
        a2->f0x60_64 = 0;
        a2->f0x50_64 = (uint64_t)&g_146317120;
    }
    return;
}

struct class_14659e650 *class_1461bdb70__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864678));
}

void sub_1423426e0(void)
{
    struct class_1461bdb70 *v1;

    v1 = (struct class_1461bdb70 *)sub_144d9c160(96);
    if (v1 != NULL) {
        ((struct class_1461bdb70 *)(v1))->ctor();
    }
    return;
}

void sub_142342710(uint64_t a1, struct class_1461bdb70 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461bdb70 *)(a2))->ctor(); return;
}

void sub_142342720(uint64_t a1, struct class_1461bda80 *a2)
{
    a2->vt = ((struct class_1461bda80_vtbl *)((void *)&g_1461bda80));
    a2->f0x8_64 = (uint64_t)&g_1461bdb18;
    a2->f0x10_64 = (uint64_t)&g_1461bdb28;
    a2->f0x18_64 = (uint64_t)&g_1461bdb38;
    a2->f0x20_64 = (uint64_t)&g_1461bdb48;
    a2->f0x28_64 = (uint64_t)&g_1461bdb58;
    a2->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(a2->f0x58_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor(); return;
}

void class_1461bdb58::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 40;
    *(ptr_u *)v1 = (void *)&g_1461bda80;
    *(ptr_u *)(((char *)((void *)this)) - 32) = (void *)&g_1461bdb18;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bdb28;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bdb38;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bdb48;
    this->vt = ((struct class_1461bdb58_vtbl *)((void *)&g_1461bdb58));
    this->f0x20_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x30_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bdb48::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 32;
    *(ptr_u *)v1 = (void *)&g_1461bda80;
    *(ptr_u *)(((char *)((void *)this)) - 24) = (void *)&g_1461bdb18;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bdb28;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bdb38;
    this->vt = ((struct class_1461bdb48_vtbl *)((void *)&g_1461bdb48));
    this->f0x8_64 = (uint64_t)&g_1461bdb58;
    this->f0x28_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x38_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bdb38::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v1 = (void *)&g_1461bda80;
    *(ptr_u *)(((char *)((void *)this)) - 16) = (void *)&g_1461bdb18;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bdb28;
    this->vt = ((struct class_1461bdb38_vtbl *)((void *)&g_1461bdb38));
    this->f0x8_64 = (uint64_t)&g_1461bdb48;
    this->f0x10_64 = (uint64_t)&g_1461bdb58;
    this->f0x30_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x40_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bdb28::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v1 = (void *)&g_1461bda80;
    *(ptr_u *)(((char *)((void *)this)) - 8) = (void *)&g_1461bdb18;
    this->vt = ((struct class_1461bdb28_vtbl *)((void *)&g_1461bdb28));
    this->f0x8_64 = (uint64_t)&g_1461bdb38;
    this->f0x10_64 = (uint64_t)&g_1461bdb48;
    this->f0x18_64 = (uint64_t)&g_1461bdb58;
    this->f0x38_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x48_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

void class_1461bdb18::vf0(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v1 = (void *)&g_1461bda80;
    this->vt = ((struct class_1461bdb18_vtbl *)((void *)&g_1461bdb18));
    this->f0x8_64 = (uint64_t)&g_1461bdb28;
    this->f0x10_64 = (uint64_t)&g_1461bdb38;
    this->f0x18_64 = (uint64_t)&g_1461bdb48;
    this->f0x20_64 = (uint64_t)&g_1461bdb58;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)v1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return;
}

struct class_1461bda80 *class_1461bda80::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1461bda80_vtbl *)((void *)&g_1461bda80));
    this->f0x8_64 = (uint64_t)&g_1461bdb18;
    this->f0x10_64 = (uint64_t)&g_1461bdb28;
    this->f0x18_64 = (uint64_t)&g_1461bdb38;
    this->f0x20_64 = (uint64_t)&g_1461bdb48;
    this->f0x28_64 = (uint64_t)&g_1461bdb58;
    this->f0x48_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x58_64)));
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_1461bda80__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146864658));
}

int8_t class_1461b53f0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142342ba0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b53f0__vf4(uint64_t a1, void *a2)
{
    sub_142342ba0(a2);
    return a2;
}

void class_1461b53f0::vf16(void *a2)
{
    if ((((uint64_t)this + 68 == (uint64_t)a2) | ((uint64_t)this + 64 == (uint64_t)a2)) != 1) {
        return;
    }
    sub_14076c100(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))), 4); return;
}

void sub_142342ba0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_1468645e0;
    return;
}

struct class_1461bdb70 *class_1461bdb70::ctor()
{
    ((struct class_1461b53f0 *)((struct class_1461b53f0 *)this))->ctor();
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x48_64 = (uint64_t)&g_146317120;
    this->vt = ((struct class_1461bdb70_vtbl *)((void *)&g_1461bdb70));
    this->f0x8_64 = (uint64_t)&g_1461bdb18;
    this->f0x10_64 = (uint64_t)&g_1461bdb28;
    this->f0x18_64 = (uint64_t)&g_1461bdb38;
    this->f0x20_64 = (uint64_t)&g_1461bdb48;
    this->f0x28_64 = (uint64_t)&g_1461bdb58;
    return this;
}

struct class_1461b53f0 *class_1461b53f0::ctor()
{
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->ctor();
    this->vt = ((struct class_1461b53f0_vtbl *)((void *)&g_1461b53f0));
    this->f0x8_64 = (uint64_t)&g_1461b0328;
    this->f0x10_64 = (uint64_t)&g_1461b0338;
    this->f0x18_64 = (uint64_t)&g_1461b0348;
    this->f0x20_64 = (uint64_t)&g_1461b0358;
    this->f0x28_64 = (uint64_t)&g_1461b0368;
    this->f0x40_64 = 0;
    return this;
}

int8_t class_1461bdb70__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_142342fb0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b53f0__vf3(((uint64_t)((struct class_1461b53f0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461bdb70__vf4(uint64_t a1, void *a2)
{
    sub_142342fb0(a2);
    return a2;
}

void *class_1461bdb70::vf5(void *a2)
{
    class_1461b53f0__vf4(((uint64_t)((struct class_1461b53f0 *)__noarg)), a2);
    return a2;
}

void class_1461bdb70::vf7()
{
    struct s_1411cf320_0 *v1;
    struct s_142342d10_32 *v2;
    uint8_t local_30[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64)));
    *(uint32_u *)&local_30[8] = this->f0x50_32;
    *(uint64_u *)&local_30[16] = sub_144fb5bf0(((void *)(this->f0x58_64)), 0xffffffff);
    *(ptr_u *)local_30 = (void *)&g_146317120;
    v2 = (struct s_142342d10_32 *)sub_1411cf280(v1, local_30);
    *(ptr_u *)local_30 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_30[16])));
    if (v2 != NULL) {
        if ((uint8_t)sub_144f82050((uint16_t)v2->f0x148_32) != 0) {
            sub_14076c000(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))));
            sub_1411cf300(((struct class_1461b6df0 *)(this)));
        }
    }
    return;
}

void class_1461bdb70::vf8(struct class_1463178b0 *a2)
{
    void *v1;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;

    a2->vt->vf1(a2, &local_2c);
    sub_140591580(&local_30);
    if (local_2c == local_30) {
        sub_142342e20(this, &local_28);
        v1 = (void *)a2->f0x8_64;
        *(uint64_u *)v1 = v_fadd32x4((uint128_t)local_28, (uint128_t)*(uint64_u *)v1);
    }
    return;
}

void sub_142342e20(struct class_1461bdb70 *a1, void *a2)
{
    float v1, v2;
    uint64_t local_18;

    *(uint64_u *)a2 = 0;
    v1 = a1->f0x40_f32;
    if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = a1->f0x44_f32;
        if (1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
            return;
        }
    }
    if ((uint8_t)sub_142342ea0(a1, &local_18) == 0) {
        sub_141601be0(((struct class_1461b4570 *)(a1)));
        return;
    }
    *(uint64_u *)a2 = v_fmul32x4((uint128_t)a1->f0x40_64, (uint128_t)local_18);
    return;
}

int8_t sub_142342ea0(struct class_1461bdb70 *a1, void *a2)
{
    struct s_1411cf320_0 *v1;
    struct s_142342ea0_32 *v2;
    struct s_14080b2c0_0 *v3;
    struct s_142342ea0_33 *v4;
    uint128_t v5;
    uint64_t v6, v7;
    struct s_14530e230_0 *v8;
    uint8_t local_70[8];
    uint8_t local_68[8];
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = (struct s_1411cf320_0 *)sub_14080b2c0(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(uint32_u *)&local_60[8] = a1->f0x50_32;
    *(uint64_u *)&local_60[16] = sub_144fb5bf0(((void *)(a1->f0x58_64)), 0xffffffff);
    *(ptr_u *)local_60 = (void *)&g_146317120;
    v2 = (struct s_142342ea0_32 *)sub_1411cf280(v1, local_60);
    *(ptr_u *)local_60 = (void *)&g_146317150;
    sub_144fb0750(((void *)(*(uint64_u *)&local_60[16])));
    v3 = (struct s_14080b2c0_0 *)a1->f0x30_64;
    if (v2 != NULL) {
        if ((uint64_t)v2 != ((uint64_t)(sub_14530dc70(v3)))) {
            v4 = (struct s_142342ea0_33 *)sub_144f82050((uint16_t)v2->f0x148_32);
            if ((uint8_t)(uint64_t)v4 == 0) {
                return 0;
            }
            sub_14102d630(v2, local_60, a2);
            v5 = v2->f0x108_64;
            v6 = (uint64_t)local_38;
            v7 = (uint64_t)local_68;
            v8 = (struct s_14530e230_0 *)v2->f0x70_64;
            goto L_b5;
        }
    }
    sub_142342580(v3, a2);
    v4 = (struct s_142342ea0_33 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v5 = v4->f0x108_64;
    v6 = (uint64_t)local_48;
    v7 = (uint64_t)local_70;
    v8 = (struct s_14530e230_0 *)v4->f0x70_64;
L_b5:
    *(uint128_t *)v6 = v5;
    sub_140593a90(v8, ((void *)(v6)), ((void *)(v7)));
    *(uint64_u *)a2 = v_fmul32x4((uint128_t)*(uint64_u *)v7, (uint128_t)*(uint64_u *)a2);
    return 1;
}

void sub_142342fb0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146864688;
    return;
}
