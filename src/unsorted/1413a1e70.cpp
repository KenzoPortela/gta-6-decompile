#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413a1e70.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140088c70.h"
#include "unsorted/14050f7f0.h"
#include "unsorted/14087d370.h"
#include "unsorted/140ef2010.h"

struct class_146675ad0 *class_146675ad0::ctor(uint32_t a2, struct s_1400189b0_35 *a3)
{
    struct s_1413a1e70_2 *v1;
    uint32_t v2;

    ((struct class_146204a50 *)((struct class_146204a50 *)this))->ctor_2(2, a2, 1);
    this->vt = ((struct class_146675ad0_vtbl *)((void *)&g_146675ad0));
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0;
    if (a3 == NULL) {
        return this;
    }
    a3->f0x10_32 = a3->f0x10_32 + 1;
    v1 = (struct s_1413a1e70_2 *)this->f0x38_64;
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        v1->f0x10_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    this->f0x38_64 = (uint64_t)a3;
    return this;
}
