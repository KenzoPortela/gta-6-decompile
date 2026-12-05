#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418f9cc0.h"
#include "unsorted/140127220.h"
#include "unsorted/140807870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dda430.h"

struct class_146627a50 *sub_1418f9cc0(struct class_146627a50 *a1, uint32_t a2)
{
    ((struct class_146627a50 *)(a1))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(a1)));
    }
    return a1;
}

void class_146627a50::dtor()
{
    this->vt = ((struct class_146627a50_vtbl *)((void *)&g_146627a50));
    sub_144ddb0c0(this->f0x90_16);
    ((struct class_146307460 *)((struct class_146307460 *)this))->dtor(); return;
}
