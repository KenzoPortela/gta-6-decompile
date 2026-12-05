#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b6490.h"
#include "unsorted/140007980.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/14093bc40.h"
#include "unsorted/140be7580.h"
#include "unsorted/1442b6440.h"

uint64_t class_1465d8850::vf1(struct s_1442b6490_1 *a2)
{
    struct s_1442b6490_32 *v1;
    struct s_1442b6490_33 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    void *v8, *v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_1442b6490_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            ((struct class_1465ceea0 *)((struct class_1465ceea0 *)v9))->ctor(a2, this);
            return (uint64_t)v9;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

int8_t class_1465d8850__vf5(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xb1094316) | (a2 == 0x8f549992);
}

void *class_1465d8850__vf6(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x8f549992;
    return a2;
}

struct class_14659e650 *class_1465d8850__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cd39a0));
}

struct class_1465ceea0 *class_1465ceea0::ctor(void *a2, struct class_1465d8850 *a3)
{
    ((struct class_1465cf230 *)((struct class_1465cf230 *)this))->ctor_2(((uint64_t)(a3)), ((uint64_t)(a2)));
    this->vt = ((struct class_1465ceea0_vtbl *)((void *)&g_1465ceea0));
    return this;
}
