#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587e210.h"
#include "unsorted/141750920.h"
#include "unsorted/141750980.h"
#include "unsorted/142c237d0.h"
#include "unsorted/144d9a260.h"

void sub_14587e210(void)
{
    struct class_146347a40 *v1;

    v1 = (struct class_146347a40 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146347a40 *)(v1))->ctor();
    }
    return;
}

struct class_146347a40 *class_146347a40::ctor()
{
    ((struct class_146347980 *)((struct class_146347980 *)this))->ctor();
    this->vt = ((struct class_146347a40_vtbl *)((void *)&g_146347a40));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    return this;
}
