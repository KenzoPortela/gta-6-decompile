#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458610e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c8350.h"
#include "unsorted/1412ea4e0.h"
#include "unsorted/1412eaae0.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/14159f6d0.h"
#include "unsorted/1417753e0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/14182ceb0.h"
#include "unsorted/142f5ab90.h"

void class_1463b57f0::vf14()
{
    uint8_t v1;
    struct s_1458610e0_32 *v2, *v3;
    uint64_t v4;
    struct s_142f60140_1 *v5;

    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf14();
    v1 = this->f0x2940_8;
    if ((((v1 & 0x20) >> 5) & (uint8_t)sub_1412ea4e0(this->f0x10_32, v1)) != 1) {
        return;
    }
    v2 = (struct s_1458610e0_32 *)sub_14177cea0(this);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2->f0x30_8 == 3 ? v2 : NULL;
    }
    v4 = sub_14159fa00(this->f0x2928_32);
    v5 = (struct s_142f60140_1 *)sub_14134d000(this);
    sub_142f60140(v3, v5, (uint8_t)v4); return;
}

struct s_14182cf00_0 *class_1463b4f30::vf14()
{
    struct s_145861160_16 *v1;

    this->sub_1458611a0();
    v1 = (struct s_145861160_16 *)sub_1412eaae0(((struct s_14006a130_0 *)(this->f0x80_64)));
    if (v1 != NULL) {
        v1->f0xb34_32 = 0xffffffff;
        *(uint128_u *)(((char *)((void *)v1)) + 2872) = *(uint128_t *)&g_14abb6900;
    }
    return v1;
}

void class_1463b4f30::sub_1458611a0()
{
    struct s_1458611a0_32 *v1;
    uint32_t v2;

    v1 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = (uint32_t)(((uint64_t)this - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    this->f0x2910_32 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    sub_1417753e0(((struct s_1410bfc90_0 *)(((char *)((void *)this)) + 0x28f0))); return;
}
