#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc25d0.h"
#include "unsorted/140878980.h"
#include "unsorted/144d9a260.h"

struct class_14632eb20 *sub_141fc25d0(void)
{
    struct class_14632eb20 *v1;

    v1 = (struct class_14632eb20 *)sub_144d9c160(24, 8);
    if (v1 != NULL) {
        ((struct class_146326cf0 *)((struct class_146326cf0 *)v1))->ctor();
        v1->vt = (void *)&g_14632eb20;
        v1->f0x10_32 = 0;
    }
    return v1;
}
