#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145883ec0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/141af37f0.h"
#include "unsorted/14376bbe0.h"
#include "unsorted/144d9a260.h"

void class_146504b60::vf3(struct s_14020bf50_33 *a2)
{
    sub_145883ed0(((struct s_141af3820_0 *)(((char *)((void *)this)) + 8)), a2); return;
}

int8_t sub_145883ed0(struct s_145883ed0_0 *a1, struct s_145883ed0_1 *a2)
{
    uint16_t v1, v2;
    void *v3, *v4;
    uint64_t v5, v8;
    uint32_t v6, v7;
    uint8_t v9;

    v1 = a2->f0x28_16;
    if (a1->f0xa_16 >= v1) {
        v2 = v1;
    } else {
        sub_145883f40(a1, v1, a1->f0x8_16);
        v2 = a2->f0x28_16;
    }
    if (v2 != 0) {
        v3 = (void *)a2->f0x20_64;
        v4 = (void *)a1->f0x0_64;
        v5 = 0;
        v6 = a1->f0x8_16;
        do {
            v7 = v6 + 1;
            v8 = v5 + 4;
            *(uint32_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v6 << 2)) = *(uint32_u *)(((char *)(v3)) + v5);
            v5 = v8;
            v6 = v7;
        } while ((uint32_t)v2 << 2 != v5);
        a1->f0x8_16 = v7;
    }
    v9 = a2->f0x30_8;
    a1->f0x10_8 = v9;
    return v9;
}

void sub_145883f40(struct s_145883f40_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(2, (uint64_t)a2 << 2);
    }
    memcpy(v2, v1, (uint64_t)a3 << 2);
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
