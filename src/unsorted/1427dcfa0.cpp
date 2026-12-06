#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427dcfa0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140057650.h"
#include "unsorted/1400bc0e0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140863ea0.h"
#include "unsorted/140ea7190.h"
#include "unsorted/141b96760.h"
#include "unsorted/1422b4780.h"
#include "unsorted/1427dcd30.h"
#include "unsorted/14402cc00.h"
#include "unsorted/144032dd0.h"
#include "unsorted/144034c40.h"
#include "unsorted/1457e55f0.h"
#include "unsorted/1459af8c0.h"
#include "unsorted/145a84f50.h"

struct class_146597e50 *sub_1427dcfa0(struct class_146597e50 *a1, uint32_t a2)
{
    sub_1427dd1a0(a1);
    if (a2 != 0) {
        sub_1400bc0e0(a1);
    }
    return a1;
}

int8_t class_1462f10c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_1427dd190(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e180__vf1((struct class_14658e180 *)__noarg, &local_18);
    }
    return v3;
}

void *class_1462f10c0__vf2(uint64_t a1, void *a2)
{
    sub_1427dd190(a2);
    return a2;
}

void *sub_1427dd030(uint64_t a1, void *a2)
{
    class_14658e180__vf2((struct class_14658e180 *)__noarg, a2);
    return a2;
}

uint64_t class_1462f10c0::vf8()
{
    uint64_t v1;

    v1 = sub_1459af8c0(this->f0x20_64);
    if (this->f0x38_8 == 0) {
        return this->sub_1427dd150();
    }
    return v1;
}

uint64_t class_1462f10c0::vf10()
{
    sub_1457e55f0(this->f0x20_64);
    return sub_140864100(this, 0x4bcd2941);
}

uint64_t class_1462f10c0::vf11()
{
    uint64_t v1;

    v1 = sub_145a84f50(this->f0x20_64);
    if (this->f0x38_8 != 1) {
        return v1;
    }
    return this->sub_1427dd150();
}

__regs_t sub_1427dd0e0(struct s_1427dd0e0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    class_14630dd50__vf2((struct class_14630dd50 *)a1->f0x20_64,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x20_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(a1, local_1c));
        }
    }
    return __regs(  v2,   v1);
}

struct class_14659e650 *class_1462f10c0__vf24(void)
{
    return *(ptr_u *)&g_146919648;
}

int32_t class_1462f10c0::sub_1427dd150()
{
    uint8_t local_28[24];

    sub_144035000(local_28, (void *)this + 44);
    return sub_141b96760(*(uint64_u *)&g_1478aef38, this->f0x28_32, local_28);
}

void sub_1427dd190(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146919658;
    return;
}

void sub_1427dd1a0(struct class_146597e50 *a1)
{
    ((struct class_146597e50 *)(a1))->dtor(); return;
}
