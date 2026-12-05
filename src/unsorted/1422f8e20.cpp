#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f8e20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/14050c330.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140b44980.h"
#include "unsorted/140bb6ed0.h"
#include "unsorted/1411cf120.h"
#include "unsorted/141b96570.h"
#include "unsorted/141b96760.h"
#include "unsorted/141f6b590.h"
#include "unsorted/1422f9020.h"
#include "unsorted/142a52a70.h"
#include "unsorted/142a801e0.h"
#include "unsorted/144034c40.h"

int8_t class_1461b0af0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1422f8fe0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f8ff0(v1);
    }
    return 1;
}

void *class_1461b0af0__vf1(uint64_t a1, void *a2)
{
    sub_1422f8fe0(a2);
    return a2;
}

void *class_1461b0af0__vf2(uint64_t a1, void *a2)
{
    sub_1422f8fc0(a2);
    return a2;
}

void class_1461b0af0::vf8(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t local_8;

    local_8 = 0x7fffffff;
    sub_140bb7060(this);
    return;
}

int32_t class_1461b0af0::vf9(uint64_t a2, struct s_14050c330_0 *a3, uint32_t a4, uint32_t a5)
{
    uint8_t v1;
    uint64_t v2, v5, v7, v10;
    uint32_t v3, v6, v8;
    struct s_1422f8eb0_32 *v4;
    uint128_t v9;
    uint8_t local_68[24];
    uint8_t local_50[24];

    v1 = (uint8_t)this->vt->vf6(this)   ^ 1;
    v2 = sub_142a52a70(a4);
    if ((((uint32_t)v2 == 0) | v1) != 0) {
        return 0;
    }
    v3 = a5;
    v4 = ((struct s_1400535c0_34 *)(*(ptr_u *)&g_1474fc240));
    v5 = sub_1422f8fb0(a3);
    if (this->f0x14_8 != 1) {
        v6 = 0;
    } else {
        v7 = ((uint64_t)(sub_14059a980(a3, 0, 1)));
        if (v7 == 0) {
            v6 = 0;
        } else {
            v6 = (uint32_t)VCALL(v4, 1)(v4, v7);
        }
    }
    v8 = this->f0x8_32;
    sub_141b96570(((struct s_141b96570_0 *)(local_50)), (uint32_t)v2);
    sub_144035020(((struct s_140001550_33 *)(local_50)), v3 != 0x7fffffff ? v3 : (uint32_t)v5);
    sub_1411cf120(((struct s_140014c20_0 *)(local_50)), this->f0x10_32);
    sub_144035030(((struct s_140003340_34 *)(local_50)), v6);
    v9 = *(uint128_u *)local_50;
    *(uint64_u *)&local_68[16] = *(uint64_u *)&local_50[16];
    *(uint128_t *)local_68 = v9;
    v10 = sub_141b96760(((struct s_141b96760_0 *)(v4)), v8, ((uint64_t)(local_68)));
    return v10;
}

int32_t sub_1422f8fb0(struct s_142a801e0_0 *a1)
{
    return sub_142a801e0(a1);
}

void sub_1422f8fc0(void *a1)
{
    sub_1422f8fd0(a1); return;
}

void sub_1422f8fd0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685ad10;
    return;
}

void sub_1422f8fe0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14685acb0;
    return;
}

int8_t sub_1422f8ff0(uint32_t a1)
{
    uint32_t local_14;

    sub_1422f8fd0(&local_14);
    if (local_14 != a1) {
        return sub_1422f9020(a1);
    }
    return 1;
}
