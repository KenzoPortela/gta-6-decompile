#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418abdd0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14080bae0.h"
#include "unsorted/1414889b0.h"
#include "unsorted/1457d3d00.h"
#include "unsorted/1457efa70.h"

void class_1463a0030::vf5(struct s_1400095e0_32 *a2)
{
    struct s_1418abdd0_32 *v1;
    uint16_t v2, v3, v8;
    void *v4, *v10;
    uint64_t v5, v9;
    struct s_1418abdd0_33 *v6;
    uint32_t v7;

    if (this->f0x28_16 != 0) {
        ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5(); return;
    }
    v1 = (struct s_1418abdd0_32 *)this->f0x8_64;
    v2 = v1->f0x28_16;
    if (this->f0x2a_16 >= v2) {
        v3 = v2;
    } else {
        sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)this)) + 32)), v2, 0);
        v3 = v1->f0x28_16;
    }
    if (v3 == 0) {
        ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5(); return;
    }
    v4 = (void *)v1->f0x20_64;
    v5 = 0;
    do {
        v6 = (struct s_1418abdd0_33 *)sub_1418abed0(a2->f0x4_32, ((void *)(a2->f0x8_64)), *(uint32_u *)(((char *)(v4)) + v5));
        if (v6 == NULL) goto continue_b9;
        sub_141488a00(v6, 1);
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 | 0x100;
        if (v1->f0x1d_8 == 0) {
            v6->f0x10_32 = v7 | 0x4000100;
        }
        v8 = this->f0x28_16;
        if (v8 == this->f0x2a_16) {
            sub_1457efa70(((struct s_140123730_33 *)(((char *)((void *)this)) + 32)), (uint64_t)v8 + 16, v8);
            v9 = this->f0x28_16;
        } else {
            v9 = v8;
        }
        v10 = (void *)this->f0x20_64;
        this->f0x28_16 = v9 + 1;
        *(ptr_u *)(((char *)(v10)) + ((uint64_t)(uint16_t)v9 << 3)) = v6;
    continue_b9:
        v5 = v5 + 4;
    } while ((uint32_t)v3 << 2 != v5);
    ((struct class_14639f400 *)((struct class_14639f400 *)this))->vf5(); return;
}

void *sub_1418abed0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + (v1 << 3));
        if (v2 != NULL && *(uint32_u *)v2 == a3) {
            return v2;
        }
        v1 = v1 + 1;
    } while (a1 != v1);
    return NULL;
}
