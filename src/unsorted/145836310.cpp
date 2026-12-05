#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145836310.h"
#include "unsorted/140001000.h"
#include "unsorted/1402d6680.h"
#include "unsorted/141af2020.h"
#include "unsorted/14519eab0.h"
#include "unsorted/1455db8cc.h"

void class_146482fd0__vf4(uint64_t a1, uint64_t a2)
{
    struct class_14647b7c0 *v1;

    v1 = (struct class_14647b7c0 *)sub_141af2020();
    if (v1 != NULL) {
        ((struct class_14647b7c0 *)(v1))->ctor(a2);
    }
    return;
}

struct class_14647b7c0 *class_14647b7c0::ctor(uint64_t a2)
{
    ((struct class_14647b600 *)((struct class_14647b600 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_14647b7c0_vtbl *)((void *)&g_14647b7c0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x20_32 = 0;
    }
    return this;
}
