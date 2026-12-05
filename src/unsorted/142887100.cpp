#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142887100.h"
#include "unsorted/140057650.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14027a5a0.h"
#include "unsorted/140d8a760.h"
#include "unsorted/14178a960.h"
#include "unsorted/141b161e0.h"
#include "unsorted/141b17990.h"
#include "unsorted/1422b4780.h"
#include "unsorted/1422e02c0.h"
#include "unsorted/1422e0f50.h"
#include "unsorted/1422e1000.h"
#include "unsorted/1428870c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/145841b30.h"

struct class_1462fae00 *class_1462fae00::ctor()
{
    this->vt = ((struct class_1462fae00_vtbl *)((void *)&g_1462fae00));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return this;
}

struct class_1462fae00 *class_1462fae00::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1462fae00::vf1()
{
    struct s_142887150_32 *v1;
    uint64_t v2, v3, v4, v5, v7, v20;
    struct s_142887150_33 *v6;
    void *v8, *v10, *v16, *v18;
    uint32_t v9, v11, v13, v14, v19, v21, v22;
    int32_t v12;
    uint16_t v15;
    uint128_t v17;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    sub_144ec8b40();
    v1 = (struct s_142887150_32 *)sub_140d8a760();
    v2 = sub_1422e1000(v1->f0x98_32, ((void *)(v1->f0xa0_64)));
    v3 = this->f0x8_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    if ((uint32_t)v2 != 0) {
        v4 = (int32_t)v2;
        v5 = sub_144d9c140(4, (v4 << 2) + (v4 << 4));
        this->f0x12_16 = v2;
        this->f0x8_64 = v5;
    }
    local_68 = (uint64_t)this;
    v6 = (struct s_142887150_33 *)local_68;
    v7 = 0;
    for (;;) {
        if (v7 >= *(uint16_u *)(((char *)(sub_145842da0())) + 48)) break;
        v8 = *(ptr_u *)(((char *)(sub_145842da0())) + 40);
        v9 = v1->f0x98_32;
        v10 = (void *)v1->f0xa0_64;
        local_60 = v7;
        v11 = *(uint32_u *)(((char *)(v8)) + (v7 << 2));
        v12 = (uint32_t)sub_1422e0f50(v9, v10, v11);
        if (v12 < 1) goto continue_b9;
        local_6c = v12;
        v13 = v9;
        v14 = 0;
        do {
            v15 = v6->f0x10_16;
            v16 = (void *)v6->f0x8_64;
            v6->f0x10_16 = v15 + 1;
            sub_1422e0ce0(v13, ((void *)(v1->f0xa0_64)), &local_58, v11, v14);
            v17 = local_58;
            v18 = ((char *)(v16)) + (uint64_t)v15 * 20;
            *(uint64_u *)v18 = v17;
            *(uint32_u *)(((char *)(v18)) + 8) = (uint32_t)(v17 >> 64);
            v19 = v1->f0x98_32;
            v20 = sub_1422e0dd0(v19, ((void *)(v1->f0xa0_64)), v11, v14);
            v21 = local_6c;
            v22 = v14 + 1;
            *(uint32_u *)(((char *)(v18)) + 16) = v20;
            *(uint32_u *)(((char *)(v18)) + 12) = v11;
            v13 = v19;
            v14 = v22;
        } while (v21 != v14);
    continue_b9:
        v7 = local_60 + 1;
    }
    return;
}

void class_1462fae00::vf2()
{
    struct s_141b161e0_0 *v1;
    struct s_1428872b0_32 *v2;
    uint16_t v3;
    uint64_t v4, v5, v7;
    uint32_t v6, v9, v10;
    uint128_t v8;
    void *v11;
    uint32_t local_4c;
    uint128_t local_48;

    sub_144ec8b40();
    v1 = (struct s_141b161e0_0 *)sub_14178a960();
    sub_144ec8b40();
    v2 = (struct s_1428872b0_32 *)sub_140d8a760();
    sub_1422b5120(v2);
    v3 = this->f0x10_16;
    if (v3 == 0) {
        sub_141b161e0(v1, &local_4c);
        sub_141b19050(v2->f0x98_32, ((void *)(v2->f0xa0_64)), local_4c); return;
    }
    v4 = 0;
    do {
        v5 = this->f0x8_64 + v4;
        v6 = *(uint32_u *)(v5 + 12);
        if (v6 != 0) {
            v7 = *(uint64_u *)(v5 + 4);
            v8 = *(uint32_u *)v5;
            v9 = *(uint32_u *)(v5 + 16);
            v10 = v2->f0x98_32;
            v11 = (void *)v2->f0xa0_64;
            local_48 = v_shuffle32x4(v_shuffle32x4(insert128(v8, v7, 64, 64), (uint128_t)v7, 0, 2, 5, 7), v8, 0, 1, 2, 4);
            sub_1422e09e0(v10, v11, v6, &local_48, v9);
        }
        v4 = v4 + 20;
    } while ((uint64_t)((uint32_t)v3 << 2) * 5 != v4);
    sub_141b161e0(v1, &local_4c);
    sub_141b19050(v2->f0x98_32, ((void *)(v2->f0xa0_64)), local_4c); return;
}

struct class_14659e650 *class_1462fae00__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146932be0));
}

void class_1462fae00::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1462fae00_vtbl *)((void *)&g_1462fae00));
    v1 = this->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    return;
}
