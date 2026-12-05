#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145938d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140d36190.h"
#include "unsorted/142702150.h"
#include "unsorted/1427021f0.h"
#include "unsorted/1453ffbd0.h"

struct class_146240760 *class_146240760::vf1()
{
    struct class_146240760 *v1;
    uint32_t v2, v4, v5;
    struct s_145938d20_32 *v3;
    uint64_t v6;

    v1 = (struct class_146240760 *)sub_140871a00();
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0xb8_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = v4 * v3->f0x8_32 + v3->f0x0_64;
            ((struct class_146240760 *)(v1))->ctor_2(((struct s_140001830_35 *)(((char *)((void *)this)) + 160)), v6);
            return v1;
        }
    }
    v6 = 0;
    ((struct class_146240760 *)(v1))->ctor_2(((struct s_140001830_35 *)(((char *)((void *)this)) + 160)), v6);
    return v1;
}

struct class_146240760 *class_146240760::ctor_2(struct s_140001830_35 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_145938da0_32 *v2;

    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->vt = ((struct class_146240760_vtbl *)((void *)&g_1462ce360));
    *(uint128_u *)(((char *)((void *)this)) + 160) = *(uint128_u *)a2;
    this->f0xb0_64 = a2->f0x10_64;
    this->f0x10_32 = 377;
    this->vt = ((struct class_146240760_vtbl *)((void *)&g_146240760));
    this->f0xb8_32 = 0x1ffff;
    if (a3 == 0) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = (uint32_t)((a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    this->f0xb8_32 = v1;
    return this;
}
