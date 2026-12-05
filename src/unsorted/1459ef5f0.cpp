#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459ef5f0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/141829f60.h"
#include "unsorted/14579a740.h"

void sub_1459ef5f0(uint64_t a1, struct class_146384d20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146384d20 *)(a2))->ctor(); return;
}

struct class_146384d20 *class_146384d20::ctor()
{
    ((struct class_146384d00 *)((struct class_146384d00 *)this))->ctor();
    this->vt = ((struct class_146384d20_vtbl *)((void *)&g_146384d20));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    return this;
}

struct class_146384d00 *class_146384d00::ctor()
{
    this->vt = ((struct class_146384d00_vtbl *)((void *)&g_146384d00));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    this->f0x34_8 = 5;
    this->f0x38_64 = 0;
    return this;
}
