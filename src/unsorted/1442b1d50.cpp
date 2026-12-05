#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442b1d50.h"
#include "unsorted/140007980.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140057650.h"
#include "unsorted/140070440.h"
#include "unsorted/140ca90e0.h"

struct class_1465d03e0 *class_1465d8fd0__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2)
{
    struct s_1442b1d50_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_1465d03e0 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feefc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_1465d03e0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1465d03e0 *)(v8))->ctor(a2);
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}

struct class_14659e650 *class_1465d8fd0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146cd6518));
}

struct class_1465d03e0 *class_1465d03e0::ctor(struct s_1400095e0_35 *a2)
{
    ((struct class_1465d2220 *)((struct class_1465d2220 *)this))->ctor(a2);
    this->vt = ((struct class_1465d03e0_vtbl *)((void *)&g_1465d03e0));
    return this;
}
