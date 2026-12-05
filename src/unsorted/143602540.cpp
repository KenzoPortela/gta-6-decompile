#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143602540.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14004c030.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401e6ac0.h"
#include "unsorted/14020c490.h"
#include "unsorted/14030bd00.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406d1e00.h"
#include "unsorted/140828960.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1411519c0.h"
#include "unsorted/142240da0.h"
#include "unsorted/143064290.h"
#include "unsorted/1430642c0.h"
#include "unsorted/143602510.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144f97130.h"
#include "unsorted/14523f890.h"
#include "unsorted/14523f8e0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14598e730.h"
#include "unsorted/14598e940.h"
#include "unsorted/14598ee90.h"
#include "unsorted/145a1c420.h"

uint64_t class_14647a5d0::vf1(void *a2)
{
    struct s_143602540_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(a2, 0)(a2, 0x30141933)   == 0) {
        return 0;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1464788d0 *)((struct class_1464788d0 *)v8))->ctor(this, a2);
            return (uint64_t)v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

int8_t class_14647a5d0__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x3855d2ec);
}

void *class_14647a5d0__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x3855d2ec;
    return a2;
}

void *sub_143602630(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb1094316;
    return a2;
}

struct class_1464788d0 *class_1464788d0::ctor(struct class_14647a5d0 *a2, void *a3)
{
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1464788d0_vtbl *)((void *)&g_1464788d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    this->f0x30_64 = 0;
    this->f0x38_8 = 0;
    return this;
}

int8_t class_1464788d0__vf0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x628491f7) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x8350747e) | (a2 == 0xe0584f98);
    }
    return v1;
}

void *class_1464788d0__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x628491f7;
    return a2;
}

void *sub_1436026b0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xe0584f98;
    return a2;
}

struct class_1464788d0 *class_1464788d0::vf3(uint32_t a2)
{
    struct s_1436026c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1464788d0::sub_143602790()
{
    sub_140829890(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef97a8); return;
}

void class_1464788d0::vf8()
{
    void *v1;

    v1 = (void *)sub_1422421d0(((struct class_14647ba30 *)(this)));
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 0)(v1, 0x628491f7)   != 0) {
            VCALL(v1, 12)(v1);
        }
    }
    return;
}

void class_1464788d0::vf12()
{
    struct s_145302dc0_1 *v1;
    struct s_14598f3a0_0 *v2;
    uint64_t v3;

    v1 = (struct s_145302dc0_1 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 != NULL) {
        v2 = (struct s_14598f3a0_0 *)sub_143602880(this);
        if (v2 != NULL) {
            v3 = sub_1436028c0(((void *)(this->f0x10_64)));
            sub_14598f3a0(v2, v1, sub_14523f890(((void *)(this->f0x10_64))), (uint8_t)v3, 0);
            sub_143602900(this); return;
        }
    }
    return;
}

void *sub_143602880(struct class_1464788d0 *a1)
{
    struct s_14598f6c0_0 *v1;

    v1 = (struct s_14598f6c0_0 *)a1->f0x30_64;
    if (v1 == NULL) {
        v1 = (struct s_14598f6c0_0 *)sub_144f97130(560);
        if (v1 != NULL) {
            sub_14598f6c0(v1);
        }
        a1->f0x30_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int8_t sub_1436028c0(void *a1)
{
    struct s_1436028c0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1436028c0_32 *)sub_1406d1f40(a1);
    if (v1 != NULL) {
        v2 = VCALL(v1, 0)(v1, 0x29122bf0);
        if ((uint8_t)v2 != 0) {
            return v1->f0x128_8;
        }
    }
    return 0;
}

void sub_143602900(struct class_1464788d0 *a1)
{
    uint64_t local_20;
    uint64_t local_18;

    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 136))), *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + 156), a1, *(uint32_u *)&g_148ef97a8);
    local_18 = 0;
    local_20 = ((uint64_t)(sub_140bdcb00(a1, ((uint64_t)(sub_143602970)), 0, &local_18)));
    sub_140bdcb40(((struct s_14016e410_0 *)(a1)), &local_20);
    return;
}

int8_t sub_143602970(struct s_143602970_0 *a1)
{
    struct s_143602970_32 *v1, *v3;
    struct s_143602970_33 *v2;
    struct s_143602970_34 *v4;

    v1 = (struct s_143602970_32 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_143602970_33 *)a1->f0x30_64;
    if (v2 == NULL) {
        return 1;
    }
    if (sub_143064e30(v2->f0x1b0_32, ((struct s_1400016d0_33 *)(v2->f0x1b8_64))) != 0) {
        return 1;
    }
    if ((uint8_t)VCALL(v1, 0)(v1, 0x29122bf0)   == 0) {
        return 1;
    }
    v3 = (struct s_143602970_32 *)v1->f0x108_64;
    if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 285 && (v3->f0x325_8 & 0x10) != 0) {
        v4 = (struct s_143602970_34 *)v3->f0x230_64;
        if (v4 != NULL && v4->f0x48_32 != 0) {
            sub_143064290(v2, v4);
        }
    }
    return 1;
}

void class_1464788d0::ctor_2()
{
    struct s_145a1c890_0 *v1;

    this->vt = ((struct class_1464788d0_vtbl *)((void *)&g_1464788d0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    v1 = (struct s_145a1c890_0 *)this->f0x30_64;
    if (v1 != NULL) {
        sub_145a1c890(v1);
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x30_64 = 0;
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
