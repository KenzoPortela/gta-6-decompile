#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142238e00.h"
#include "unsorted/140a03fd0.h"
#include "unsorted/141dc36e0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/144d9a260.h"

struct class_146192760 *class_146192760::deleting_dtor(uint32_t a2)
{
    sub_142238ea0(this);
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

uint64_t class_146192760::vf3(uint32_t a2, uint8_t a3, uint64_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    return ((struct class_146188720 *)((struct class_146188720 *)this))->vf3(a2, a3, a4);
}

uint64_t class_146192760::vf4(void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    return ((struct class_146188720 *)((struct class_146188720 *)this))->vf4(a2, a3, a4, a5);
}

void class_146192760::vf5(void *a2, uint32_t a3, uint32_t a4)
{
    uint8_t local_8;

    local_8 = 0;
    ((struct class_146188720 *)((struct class_146188720 *)this))->vf5(a2, a3, a4);
    return;
}

void class_146192760::vf6()
{
    sub_141dc36e0();
    ((struct class_146188720 *)((struct class_146188720 *)this))->vf6(); return;
}

void sub_142238ea0(struct class_146192760 *a1)
{
    ((struct class_146188720 *)((struct class_146188720 *)a1))->dtor(); return;
}
