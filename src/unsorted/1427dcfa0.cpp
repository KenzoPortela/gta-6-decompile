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
        sub_1400bc0e0(((uint64_t)(a1)));
    }
    return a1;
}

int8_t class_1462f10c0__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1427dd190)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_14658e180__vf1(((uint64_t)((struct class_14658e180 *)__noarg)), &local_18);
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
    class_14658e180__vf2(((uint64_t)((struct class_14658e180 *)__noarg)), a2);
    return a2;
}

void class_1462f10c0::vf8()
{
    sub_1459af8c0(((void *)(this->f0x20_64)));
    if (this->f0x38_8 == 0) {
        this->sub_1427dd150(); return;
    }
    return;
}

uint64_t class_1462f10c0::vf10()
{
    sub_1457e55f0(((void *)(this->f0x20_64)));
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140864100)(((struct class_1462f1ef0 *)(this)), 0x4bcd2941)));
}

void class_1462f10c0::vf11()
{
    sub_145a84f50(((struct s_14132fc50_39 *)(this->f0x20_64)));
    if (this->f0x38_8 != 1) {
        return;
    }
    this->sub_1427dd150(); return;
}

__regs_t sub_1427dd0e0(struct s_1427dd0e0_0 *a1)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_1c;

    ((uint64_t (*)(FD_ANYARGS))class_14630dd50__vf2)((struct class_14630dd50 *)a1->f0x20_64,   &v1);
    v2 = sub_14402ed60(a1->f0x18_32);
    if ((uint8_t)v2 == 0) {
        v3 = *(uint32_u *)(a1->f0x20_64 + 24);
        v2 = sub_14402ed60(v3);
        if ((uint8_t)v2 != 0) {
            sub_140019da0(v3, &local_1c);
            return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(a1)), local_1c));
        }
    }
    return __regs(  v2,   v1);
}

struct class_14659e650 *class_1462f10c0__vf24(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146919648));
}

void class_1462f10c0::sub_1427dd150()
{
    uint8_t local_28[24];

    sub_144035000(((struct s_14121e480_32 *)(local_28)), ((struct s_14001b020_1 *)(((char *)((void *)this)) + 44)));
    sub_141b96760(((struct s_141b96760_0 *)(*(uint64_u *)&g_1478aef38)), this->f0x28_32, ((uint64_t)(local_28)));
    return;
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
