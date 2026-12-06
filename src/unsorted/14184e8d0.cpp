#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184e8d0.h"
#include "unsorted/140019db0.h"
#include "unsorted/141226960.h"
#include "unsorted/1448b6880.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e2a0d0.h"

void class_146678c90::vf13()
{
    sub_144dbac00((void *)this + 64);
    sub_14184e8f0(this); return;
}

void sub_14184e8f0(struct class_146678c90 *a1)
{
    void *v1;
    struct s_14184e8f0_33 *v2;
    struct s_144e2ac90_0 *v3;
    struct s_14184e8f0_34 *v4;
    uint64_t v5;
    uint8_t local_10[16];

    if (a1->f0xc8_8 != 1) {
        return;
    }
    v1 = (void *)a1 + 240;
    v2 = *(ptr_u *)(a1->f0x38_64 + 152);
    v3 = (struct s_144e2ac90_0 *)v2->f0xa8_64;
    v4 = (struct s_14184e8f0_34 *)v2->f0x80_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x40_64;
    }
    *(uint64_u *)local_10 = v5;
    *(ptr_u *)&local_10[8] = v3;
    sub_1448b6880(v1, a1->f0x58_64, local_10, v3);
    return;
}
