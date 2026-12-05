#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14367b100.h"
#include "unsorted/140057650.h"
#include "unsorted/14203f040.h"
#include "unsorted/14367b010.h"
#include "unsorted/145180c60.h"

void class_146488a40::vf4(uint64_t a2, void *a3)
{
    uint16_t v1;
    int32_t v2, v5;
    void *v3, *v4;
    uint32_t v6;
    struct s_14367b1f0_0 *v7;
    uint64_t v8, v9, v10;

    v1 = this->f0x28_16;
    if (v1 == 0) {
        ((struct class_1464889f0 *)((struct class_1464889f0 *)this))->vf4(__noarg, a3); return;
    }
    v2 = *(uint32_u *)a3;
    v3 = (void *)this->f0x20_64;
    v4 = ((char *)(v3)) + 8;
    for (;;) {
        v5 = *(uint32_u *)(((char *)(v4)) - 8);
        v6 = *(uint32_u *)(((char *)(v4)) - 4);
        if (v5 <= v2) {
            v7 = ((struct s_14367b1f0_0 *)(((char *)(a3)) + (uint64_t)(uint32_t)v2 * 2520 + 16));
            v8 = (uint32_t)v5;
            v9 = v6;
            v10 = *(uint32_u *)v4;
        } else {
            v7 = ((struct s_14367b1f0_0 *)(((char *)(a3)) + 16 + (uint64_t)(uint32_t)v5 * 2520));
            v8 = (uint32_t)v2;
            v9 = *(uint32_u *)v4;
            v10 = v6;
        }
        sub_14367b1f0(v7, v8, v9, v10);
        if ((uint64_t)v4 + 4 != (uint64_t)v3 + (uint64_t)v1 * 12) {
            v4 = ((char *)(v4)) + 12;
        } else {
            break;
        }
    }
    ((struct class_1464889f0 *)((struct class_1464889f0 *)this))->vf4(__noarg, a3); return;
}

int8_t class_146488a40__vf5(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x8b089949) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x6e87254a) | (a2 == 0x655e6fac);
    }
    return v1;
}

void *class_146488a40__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8b089949;
    return a2;
}

void *sub_14367b1d0(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x655e6fac;
    return a2;
}

struct class_14659e650 *class_146488a40__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b77108));
}

uint64_t sub_14367b1f0(struct s_14367b1f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x974_32;
    a1->f0x974_32 = v1 + 1;
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 12;
    *(uint32_u *)(((char *)(v2)) + 2424) = a2;
    *(uint32_u *)(((char *)(v2)) + 2428) = a3;
    *(uint32_u *)(((char *)(v2)) + 2432) = a4;
    return (uint64_t)v1 * 3;
}
