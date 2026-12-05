#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ab780.h"
#include "unsorted/140049600.h"
#include "unsorted/140cb4ca0.h"
#include "unsorted/140fb6b00.h"
#include "unsorted/141851980.h"
#include "unsorted/144c9dfe0.h"
#include "unsorted/144c9e100.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1457f5a60.h"

void sub_1419ab780(struct s_1419ab780_0 *a1, uint32_t a2)
{
    struct class_1462b03e0 *v1;
    struct class_146706290 *v2;
    uint8_t local_c8[168];

    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146249160 *)((struct class_146249160 *)local_c8))->ctor_2(a1->f0x188_32, a2);
    v1->vt->vf1(v1, local_c8, 0);
    class_146209880__dtor((struct class_146209880 *)local_c8);
    v2 = (struct class_146706290 *)a1->f0xf8_64;
    if (v2 == NULL) {
        return;
    }
    if (a2 != 2) {
        if (a2 != 6) {
            if (a2 - 3 <= 1) {
                ((struct class_146706290 *)(v2))->sub_144c9dfe0();
            }
        } else {
            sub_144c9e100(v2);
        }
    } else {
        ((struct class_146706290 *)(v2))->sub_1457f5a60();
    }
    return;
}

struct class_146249160 *class_146249160::ctor_2(uint32_t a2, uint32_t a3)
{
    ((struct class_146209880 *)((struct class_146209880 *)this))->ctor();
    this->f0x10_32 = 438;
    this->vt = ((struct class_146249160_vtbl *)((void *)&g_146249160));
    this->f0xa0_32 = a2;
    this->f0xa4_32 = a3;
    return this;
}
