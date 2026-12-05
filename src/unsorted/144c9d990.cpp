#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9d990.h"
#include "unsorted/1448d2650.h"
#include "unsorted/144c9cd40.h"
#include "unsorted/144f97130.h"

void class_14668dad0::vf3()
{
    struct class_14670d5d0 *v1;

    v1 = (struct class_14670d5d0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670d5d0_vtbl *)((void *)&g_14670d5d0));
    }
    return;
}
