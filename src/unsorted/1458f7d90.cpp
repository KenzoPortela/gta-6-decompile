#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458f7d90.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140629aa0.h"
#include "unsorted/141191450.h"
#include "unsorted/141307ff0.h"
#include "unsorted/1414f5660.h"
#include "unsorted/141c16ad0.h"
#include "unsorted/144eae470.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/145227760.h"
#include "unsorted/1458f7f40.h"

void class_146701b30::vf16()
{
    struct s_145100600_0 *v1, *v7;
    struct s_141191450_0 *v2;
    struct s_141191450_0 *v3;
    uint32_t v4;
    uint8_t v5;
    uint64_t v6;
    struct s_14062a410_0 *v8;
    uint64_t local_28;

    sub_1414f56d0(((struct s_1414f56d0_0 *)(((char *)((void *)this)) + 264)));
    this->f0x98_32 = 0;
    if (this->f0x13c_32 != 0x1ffff) {
        sub_141307ff0(((char *)((void *)this)) + 316);
    }
    this->sub_1458f7ed0(0);
    v1 = ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80));
    sub_145227d00(v1, &local_28);
    v2 = (struct s_141191450_0 *)local_28;
    if (this->f0x14d_8 == 1) {
        sub_141c16ad0(this, &local_28);
        v3 = (struct s_141191450_0 *)local_28;
        if (v3 != NULL) {
            sub_141191450(v3, this);
        }
        this->f0x14d_8 = 0;
        if ((void *)v3 == v2) {
            this->f0x14c_8 = 0;
        }
    }
    if (this->f0x14c_8 == 1) {
        sub_141191450(v2, this);
        this->f0x14c_8 = 0;
    }
    v4 = this->f0x11c_32;
    v5 = this->f0x118_8;
    if (((v4 == 0) & v5) == 1) {
        v1 = ((struct s_1403805c0_0 *)(((char *)((void *)this)) + 160));
        v6 = 4;
        v7 = v1;
    } else {
        if ((v5 & (v4 == 3)) != 0) {
            return;
        }
        v6 = 2;
        v7 = v1;
    }
    if ((uint8_t)sub_14503fa60(v1, v6) == 0) {
        v8 = NULL;
    } else {
        sub_145100600(v7, &local_28);
        v8 = (struct s_14062a410_0 *)local_28;
    }
    sub_14062a3f0(this, v8); return;
}

uint64_t class_146701b30::sub_1458f7ed0(uint8_t a2)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1458f7ed0_32 *v2;
    uint64_t local_18;

    v1 = (this->f0x14b_8 ^ 1) | a2;
    if (v1 != 0) {
        v2 = (struct s_1458f7ed0_32 *)((rax & 0xffffffffffffff00) | v1);
        this->f0x14b_8 = 0;
        return (uint64_t)v2;
    }
    sub_141c16ad0(this, &local_18);
    v2 = (struct s_1458f7ed0_32 *)local_18;
    if (v2 != NULL) {
        v2 = (struct s_1458f7ed0_32 *)sub_144eae890(v2->f0x110_32);
        if (v2 != NULL) {
            v2 = (struct s_1458f7ed0_32 *)sub_1451cada0(*(uint32_u *)(((char *)((void *)v2)) + 156));
            if (v2 != NULL) {
                v2 = (struct s_1458f7ed0_32 *)sub_1458f7f40(((struct s_1411ba0d0_0 *)(v2)));
            }
        }
    }
    this->f0x14b_8 = 0;
    return (uint64_t)v2;
}
