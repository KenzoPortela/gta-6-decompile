#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142350df0.h"
#include "unsorted/140003730.h"
#include "unsorted/140004380.h"
#include "unsorted/140005d90.h"
#include "unsorted/140014c20.h"
#include "unsorted/14006e5d0.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/14012ac20.h"
#include "unsorted/14016d020.h"
#include "unsorted/14018d860.h"
#include "unsorted/140313280.h"
#include "unsorted/14031f560.h"
#include "unsorted/14031f740.h"
#include "unsorted/14031f880.h"
#include "unsorted/14050c330.h"
#include "unsorted/1405389d0.h"
#include "unsorted/140591410.h"
#include "unsorted/1408e9120.h"
#include "unsorted/140a78d40.h"
#include "unsorted/140b2c820.h"
#include "unsorted/140b2cb00.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/140d11850.h"
#include "unsorted/141140650.h"
#include "unsorted/141b14a60.h"
#include "unsorted/141b50840.h"
#include "unsorted/141b50880.h"
#include "unsorted/142205bd0.h"
#include "unsorted/142231bb0.h"
#include "unsorted/14225ee90.h"
#include "unsorted/1422b2820.h"
#include "unsorted/1422fd1e0.h"
#include "unsorted/142309db0.h"
#include "unsorted/14230a3c0.h"
#include "unsorted/142333ce0.h"
#include "unsorted/142350850.h"
#include "unsorted/142350cf0.h"
#include "unsorted/1423a5490.h"
#include "unsorted/1423ace00.h"
#include "unsorted/1423ace10.h"
#include "unsorted/1423ace20.h"
#include "unsorted/1423ad150.h"
#include "unsorted/14263b340.h"
#include "unsorted/142a812b0.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/1451d9a50.h"
#include "unsorted/145229600.h"
#include "unsorted/14583ef70.h"
#include "unsorted/145852dd0.h"
#include "unsorted/1458a6510.h"
#include "unsorted/145bb4de0.h"
#include "unsorted/145ca0bc0.h"
#include "unsorted/145ea99f0.h"

int8_t class_1461b31e0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1423513a0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461b2890__vf1(((uint64_t)((struct class_1461b2890 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b31e0__vf2(uint64_t a1, void *a2)
{
    sub_1423513a0(a2);
    return a2;
}

int32_t class_1461b31e0__vf4(void)
{
    return 7240;
}

int32_t class_1461b31e0::vf5(struct s_140173500_0 *a2)
{
    if ((uint8_t)((struct class_1461b2890 *)((struct class_1461b2890 *)this))->vf5(a2) == 0) {
        return 0;
    }
    return sub_142351380(a2->f0x18_32);
}

int32_t class_1461b31e0::vf7(struct s_140003730_35 *a2)
{
    uint8_t local_2c[28];

    sub_142309db0(((struct s_14014ede0_33 *)(local_2c)), a2->f0x18_32);
    return ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf7(((struct s_140003730_35 *)(local_2c)));
}

void class_1461b31e0::vf12()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf12();
    this->sub_142351310(); return;
}

int32_t class_1461b31e0::vf13(struct s_142350ee0_1 *a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_142350ee0_32 *v2;
    void *v4;
    uint64_t local_40;

    sub_142309db0(((struct s_14014ede0_33 *)(&local_40)), a2->f0x18_32);
    v1 = ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf13(((struct s_140173500_0 *)(&local_40)), a3);
    QueryPerformanceCounter(&local_40);
    this->f0x1c38_64 = local_40;
    this->sub_1423512b0();
    v2 = ((struct s_14012ac20_32 *)(*(ptr_u *)&g_149e24e10));
    if ((uint8_t)sub_14006e5d0(((struct s_1400262f0_0 *)(v2->f0x20_64)), v2->f0x28_16, 0xbaab6434) != 0) {
        sub_144ec8b40();
        sub_141b50880(sub_140539010(), 12, 0.25f);
    }
    v3 = sub_145852eb0(a2->f0x0_32);
    v4 = ((char *)((void *)this)) + 128;
    if ((uint8_t)v3 == 0) {
        sub_1423ad150(((struct class_1461c3fb0 *)(v4)));
    } else {
        sub_1423ad110(((struct class_1461c3fb0 *)(v4)), a2->f0x4_32, a2->f0xc_32);
    }
    return v1;
}

void class_1461b31e0::vf14(uint32_t a2)
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf14(a2);
    sub_1423a5bb0(((struct s_1409a12c0_32 *)(((char *)((void *)this)) + 6704)), this->f0x12b4_32 == 0x5926d505); return;
}

void class_1461b31e0::vf16()
{
    ((struct class_1461a9480 *)((struct class_1461a9480 *)this))->vf16();
    sub_1423a5bc0(((char *)((void *)this)) + 128); return;
}

void class_1461b31e0::vf19()
{
    struct s_141b15010_0 *v1;
    void *v2;
    struct s_141b15010_0 *v3;
    uint64_t v4;
    uint64_t local_38;

    class_1461a9480__vf19((struct class_1461a9480 *)this);
    if ((uint8_t)sub_145229600(this->f0x22_8) == 0) {
        return;
    }
    if ((uint8_t)sub_140d157d0(this->f0x12b4_32, 0x1b243adf) != 0) {
        sub_1423ace00(((char *)((void *)this)) + 128);
    }
    if (this->f0x1c0d_8 == 1) {
        v1 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24e10));
        ((struct class_1461a9a50 *)((struct class_1461a9a50 *)&local_38))->ctor(0x72417e17, 0xa0c2e0a5);
        sub_14583f040(v1, ((struct s_14131c280_1 *)(&local_38)));
    }
    v2 = ((char *)((void *)this)) + 128;
    if (this->f0x1c0e_8 == 1) {
        v3 = ((struct s_14131c200_0 *)(*(ptr_u *)&g_149e24e10));
        ((struct class_1461a9a50 *)((struct class_1461a9a50 *)&local_38))->ctor(0x72417e17, 0xa5baa71);
        sub_14583f040(v3, ((struct s_14131c280_1 *)(&local_38)));
        this->f0x1c0e_8 = 0;
    }
    v4 = sub_142233dd0(*(uint8_t *)&g_14ab7b0e0);
    sub_1423ace10(v2, (uint32_t)v4);
    if ((uint8_t)sub_140313300(0xa2cb4be0) == 0) {
        QueryPerformanceCounter(&local_38);
        this->f0x1c38_64 = local_38;
    } else {
        QueryPerformanceCounter(&local_38);
        if ((float)(int64_t)(local_38 - this->f0x1c38_64) * *(float_u *)&g_149e4f5c0 >= 3.0f) {
            sub_140b2cb00(0x233bedaa, 0, 0, 1.0f, 0);
            sub_140b2c820(0xa2cb4be0, 0);
        }
    }
    sub_1423a5bf0(((struct class_1461c3fb0 *)(v2)));
    return;
}

void class_1461b31e0__vf25(uint64_t a1, struct s_142351160_1 *a2)
{
    if (a2->f0x8_32 != 0x9afd2b97) {
        return;
    }
    sub_144ec8b40();
    sub_141b50840(sub_140539010(), 12); return;
}

void class_1461b31e0::vf26(struct s_140014c20_0 *a2)
{
    uint32_t v1;

    v1 = a2->f0x8_32;
    if (v1 == 0xae02b021 || v1 == 0xe65683e1 || v1 == 0xbfb8e9e9) {
        sub_142350cf0(1); return;
    }
    return;
}

void *class_1461b31e0__vf30(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x2e95ba1e;
    return a2;
}

uint64_t sub_1423511c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14686a71c : 0;
}

void sub_1423511e0(uint8_t a1)
{
    struct s_142a812b0_0 *v1;
    uint64_t v2, v3;
    uint8_t local_80[15];
    uint8_t local_71[89];

    sub_144ec8b40();
    v1 = (struct s_142a812b0_0 *)sub_1411407a0();
    v2 = (uint64_t)local_71 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint8_t *)v2 = a1;
    }
    *(ptr_u *)&local_71[65] = (void *)sub_142351250;
    *(ptr_u *)&local_71[73] = (void *)sub_1422b2820;
    *(ptr_u *)&local_71[81] = (void *)sub_140004380;
    sub_142a812b0(v1, ((struct s_14005bce0_47 *)(local_80)));
    v3 = *(uint64_u *)&local_71[81];
    if (v3 != 0) {
        ((fn_t)v3)(v2);
    }
    return;
}

int8_t sub_142351250(void *a1, struct s_142351250_1 *a2)
{
    uint32_t v1;
    struct s_140b844a0_0 *v2;
    uint64_t local_18;

    v1 = a2->f0x14c_32;
    if (v1 == 0x2e95ba1e) {
        local_18 = 0x13c74ac2e95ba1e;
        v2 = (struct s_140b844a0_0 *)sub_1405934a0(((struct s_1405934a0_0 *)(a2)), ((struct s_140005030_32 *)(&local_18)));
        if (v2 != NULL) {
            sub_140b844a0(v2, *(uint8_t *)a1);
        }
    }
    return v1 == 0x2e95ba1e;
}

void class_1461b31e0::sub_1423512b0()
{
    struct s_142209460_0 *v1;
    void *v2;

    sub_1423a5490(((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128)));
    this->f0x1c44_8 = 1;
    v1 = (struct s_142209460_0 *)sub_142333df0();
    v2 = ((char *)((void *)this)) + 7184;
    sub_142209460(v1, 7, ((struct s_142209460_2 *)(v2)));
    sub_1458a6510(v1, 7, ((struct s_1458a6510_2 *)(v2)));
    sub_14263c680(1); return;
}

void class_1461b31e0::sub_142351310()
{
    sub_142209460(((struct s_142209460_0 *)(sub_142333df0())), 7, ((struct s_142209460_2 *)(((char *)((void *)this)) + 7184)));
    sub_1423a59a0(((struct class_1461c3fb0 *)(((char *)((void *)this)) + 128)));
    this->f0x1c44_8 = 0;
    sub_14263c680(0);
    if (this->f0x1c45_8 == 1) {
        sub_1422fda60(((struct s_14131c200_0 *)(sub_145ea99f0())), 0x1c46ad2, 0, 0);
    }
    this->f0x1c45_8 = 0;
    return;
}

int8_t sub_142351380(uint32_t a1)
{
    return (a1 != 0x8cf13a8c) & (a1 != 0xa1590312);
}

void sub_1423513a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862458;
    return;
}
