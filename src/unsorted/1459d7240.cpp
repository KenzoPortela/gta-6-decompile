#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459d7240.h"
#include "unsorted/1404719e0.h"
#include "unsorted/140c714b0.h"
#include "unsorted/141897770.h"
#include "unsorted/141a60080.h"
#include "unsorted/141cbbdf0.h"
#include "unsorted/1457a1b10.h"
#include "unsorted/1459d7290.h"

void sub_1459d7240(uint64_t a1, struct class_146648060 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648060 *)(a2))->ctor(); return;
}

struct class_146648060 *class_146648060::ctor()
{
    ((struct class_146647b40 *)((struct class_146647b40 *)this))->ctor();
    this->vt = ((struct class_146648060_vtbl *)((void *)&g_146648060));
    ((struct class_1466415c0 *)((struct class_1466415c0 *)((uint64_t)this + 16)))->ctor();
    this->f0xb0_32 = 0;
    sub_1459d7290(((struct s_14149b9f0_39 *)(((char *)((void *)this)) + 192)));
    return this;
}
