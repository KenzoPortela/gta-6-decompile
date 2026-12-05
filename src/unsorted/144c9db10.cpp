#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c9db10.h"
#include "unsorted/1448d2400.h"
#include "unsorted/144c9d220.h"
#include "unsorted/144f97130.h"

void class_14668daf0::vf3()
{
    struct class_14670d9f0 *v1;

    v1 = (struct class_14670d9f0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670d9f0_vtbl *)((void *)&g_14670d9f0));
    }
    return;
}
