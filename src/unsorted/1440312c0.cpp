#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440312c0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140591410.h"
#include "unsorted/140863ea0.h"
#include "unsorted/143c9ab60.h"
#include "unsorted/144030100.h"
#include "unsorted/144030860.h"

void class_14658ead0__vf1(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_144031470(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        sub_144030730(v1); return;
    }
    return;
}

void class_14658ead0__vf2(uint64_t a1, void *a2)
{
    sub_144031470(a2);
    return;
}

int8_t class_14658ead0::vf9()
{
    struct s_144031310_32 *v1;
    uint8_t v2;

    v1 = (struct s_144031310_32 *)sub_144030e40(this);
    if (this->f0x100_8 != 1) {
        v2 = 1;
    } else if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x28_64 != 0) | (v1->f0x10_64 == 0);
    }
    return v2;
}

__regs_t class_14658ead0::vf10()
{
    struct s_144031350_32 *v1;
    uint128_t v2;
    void *v3;
    uint8_t v4;
    uint64_t v5, v6, v7, v8, v9;
    uint32_t v10;
    uint8_t local_49;
    uint8_t local_48[6];
    uint8_t local_40[6];
    uint8_t local_38[6];

    v1 = (struct s_144031350_32 *)((uint64_t (*)(FD_ANYARGS))sub_144030e40)(this,   &v2);
    if (v1 == NULL) {
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff6220a6));
    }
    v3 = (void *)v1->f0x28_64;
    v4 = (v3 != NULL) | (v1->f0x10_64 == 0);
    if (v4 == 0) {
        return __tailcall(sub_140864100(((struct class_1462f1ef0 *)(this)), 0xff6220a6));
    }
    local_49 = 0;
    if (v3 == NULL) {
        v5 = 0xff420245;
        v6 = ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    } else {
        v7 = VCALL(v3, 1)(v3);
        v8 = VCALL(v3, 2)(v3);
        v9 = VCALL(v3, 3)(v3);
        VCALL(v3, 4)(v3, local_38);
        v10 = *(uint32_u *)local_38;
        *(uint32_u *)local_48 = 0;
        *(uint16_u *)&local_48[4] = 0xff00;
        *(uint32_u *)local_40 = v10;
        *(uint16_u *)&local_40[4] = *(uint16_u *)&local_38[4];
        ((uint64_t (*)(FD_ANYARGS))sub_140592930)(&local_49, 1, 0, local_48, v7, v8, (uint8_t)v9, local_40,   &v2);
        v5 = (local_49 & 1) != 0 ? (uint32_t)0xebd19c80 : 0xff420245;
        v6 = 0xebd19c80;
    }
    sub_140864100(((struct class_1462f1ef0 *)(this)), v5);
    return __regs(  v6,   v2);
}

void class_14658ead0__vf24(void)
{
    return;
}

void sub_144031470(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146c70c38;
    return;
}
