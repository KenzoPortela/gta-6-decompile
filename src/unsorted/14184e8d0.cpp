#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14184e8d0.h"
#include "unsorted/140034db0.h"
#include "unsorted/141226960.h"
#include "unsorted/1448b6880.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e2a0d0.h"

void class_146678c90::vf13()
{
    sub_144dbac00(((struct s_140311890_0 *)(((char *)((void *)this)) + 64)));
    sub_14184e8f0(this); return;
}

void sub_14184e8f0(struct class_146678c90 *a1)
{
    struct s_14184e8f0_33 *v1;
    struct s_144e2ac90_0 *v2;
    struct s_14184e8f0_34 *v3;
    uint64_t v4;
    uint8_t local_10[16];

    if (a1->f0xc8_8 != 1) {
        return;
    }
    v1 = ((struct s_14122d4f0_33 *)(*(ptr_u *)(a1->f0x38_64 + 152)));
    v2 = (struct s_144e2ac90_0 *)v1->f0xa8_64;
    v3 = (struct s_14184e8f0_34 *)v1->f0x80_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    *(uint64_u *)local_10 = v4;
    *(ptr_u *)&local_10[8] = v2;
    sub_1448b6880(((struct s_1448b67a0_0 *)(((char *)((void *)a1)) + 240)), ((struct s_140003fc0_36 *)(a1->f0x58_64)), local_10, v2);
    return;
}
