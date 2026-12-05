#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14245c660.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400552e0.h"
#include "unsorted/140055d70.h"
#include "unsorted/140088c70.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140300540.h"
#include "unsorted/1409addc0.h"
#include "unsorted/140bb6790.h"
#include "unsorted/140fcdb60.h"
#include "unsorted/141045b40.h"
#include "unsorted/14154b810.h"
#include "unsorted/141611be0.h"
#include "unsorted/1417561a0.h"
#include "unsorted/142432340.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451c3b50.h"
#include "unsorted/1452b3020.h"

struct class_1461d9010 *class_1461d9010::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int8_t class_1461d9010::vf3(struct s_140300540_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->vf3(((struct s_1451c3b50_1 *)(a2)));
    if ((uint8_t)v1 != 0) {
        v2 = 1;
    } else if (a2 == NULL) {
        v2 = 0;
    } else {
        v2 = 0.0f == a2->f0x644_f32;
    }
    return v2;
}

uint64_t class_1461d9010::vf4()
{
    uint32_t v1, v3, v4;
    struct s_14245c6d0_32 *v2;
    uint64_t v5;

    v1 = this->f0x3f0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = v3 * v2->f0x8_32 + v2->f0x0_64;
            return (v5 & 0xffffffffffffff00) | ((*(uint64_u *)&g_14ab56e38 == v5) & (v5 != 0));
        }
    }
    v5 = 0;
    return (v5 & 0xffffffffffffff00) | ((*(uint64_u *)&g_14ab56e38 == v5) & (v5 != 0));
}

void class_1461d9010::vf14()
{
    if (this->f0x3e8_64 != 0) {
        sub_1409adf80(((char *)((void *)this)) + 1000);
        this->f0x3e8_64 = 0;
    }
    return;
}

void class_1461d9010::vf20(struct s_1400b2cf0_38 *a2)
{
    sub_1452b3020(a2, 0x9b9358ff);
    sub_140bb6790(((struct class_146627820 *)(*(uint64_u *)&g_14ab5cdf8 + 2952)), 0x9ff71d95, ((struct s_1409d8bb0_32 *)(((char *)((void *)this)) + 832)), ((uint64_t)(a2))); return;
}

int8_t class_1461d9010__vf24(uint64_t a1, struct s_14245c7b0_1 *a2)
{
    if (a2 != NULL) {
        if ((a2->f0x4_8 & 3) != 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_14245c7d0(void)
{
    return *(uint64_u *)&g_14ab5cdf8 + 2952;
}

uint64_t class_1461d9010::vf35()
{
    return this->vf4();
}

void class_1461d9010::vf66()
{
    struct s_1417561a0_0 *v1;
    struct s_1417561a0_2 *v2;
    uint32_t v3, v5, v6;
    struct s_14245c7f0_32 *v4;

    v1 = ((struct s_14154b810_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v2 = (struct s_1417561a0_2 *)this->f0x1c0_64;
    v3 = this->f0x3f0_32;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            sub_1417561a0(v1, ((void *)(v5 * v4->f0x8_32 + v4->f0x0_64)), v2); return;
        }
    }
    sub_1417561a0(v1, 0, v2); return;
}

void class_1461d9010::vf68(uint64_t a2, uint64_t a3)
{
    struct s_141611be0_0 *v1;
    uint64_t v2, v4;
    uint32_t v3, v6, v7;
    struct s_14245c860_32 *v5;

    v1 = ((struct s_14154b810_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v2 = (a3 & 0xffffffffffffff00) | this->f0x3d7_8;
    v3 = this->f0x3f0_32;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = 0;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = 0;
        } else {
            v4 = v6 * v5->f0x8_32 + v5->f0x0_64;
        }
    }
    sub_141611be0(v1, ((void *)(v4)), v2);
    if ((uint8_t)this->vf4() == 0) {
        return;
    }
    ((struct class_1461d8dd0 *)(this))->sub_1424338b0((uint32_t)this->f0x3d7_8 ^ 1); return;
}

struct s_14245c900_0 *sub_14245c900(struct s_14245c900_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_8 = a2;
    a1->f0x4_32 = 0xffffffff;
    a1->f0x8_32 = a3;
    a1->f0xc_32 = a4;
    a1->f0x10_16 = 0;
    return a1;
}

void class_1461d9010::dtor()
{
    this->vt = ((struct class_1461d9010_vtbl *)((void *)&g_1461d9010));
    if (this->f0x3e8_64 != 0) {
        sub_1409adf80(((char *)((void *)this)) + 1000);
    }
    ((struct class_1461d8dd0 *)((struct class_1461d8dd0 *)this))->dtor(); return;
}
