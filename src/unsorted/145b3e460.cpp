#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b3e460.h"
#include "unsorted/140001000.h"
#include "unsorted/140013a90.h"
#include "unsorted/1400637d0.h"
#include "unsorted/140a71f30.h"
#include "unsorted/144dd7160.h"
#include "unsorted/1454d6430.h"

void class_14666dee0::vf33()
{
    void *v1;

    this->f0xc4_8 = this->f0xc4_8 | 0x80;
    sub_145b3e4b0(this);
    v1 = (void *)this->f0x108_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    sub_1454d6430(((char *)((void *)this)) + 264, 0); return;
}

uint64_t sub_145b3e4b0(struct class_14666dee0 *a1)
{
    uint32_t v1, v6, v8;
    struct s_145b3e4b0_33 *v2;
    void *v3;
    uint8_t v4;
    uint64_t v5;
    struct s_145b3e4b0_34 *v7;

    v1 = a1->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x40000) {
        return v1;
    }
    v2 = (struct s_145b3e4b0_33 *)sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL && (v2->f0x10_8 & 0x20) != 0 && v2->f0x898_64 != 0) {
        return (uint64_t)v2;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = a1->f0x68_32 == 0;
    if (((v3 == NULL) | v4) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v4;
    }
    v5 = VCALL(v3, 67)(v3, 0);
    if (v5 == 0) {
        v6 = 0x1ffff;
    } else {
        v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    }
    a1->f0x100_32 = v6;
    v2 = (struct s_145b3e4b0_33 *)VCALL(v3, 68)(v3);
    a1->f0x104_16 = (uint16_t)(uint64_t)v2;
    return (uint64_t)v2;
}
