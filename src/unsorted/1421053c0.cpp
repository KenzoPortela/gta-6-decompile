#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421053c0.h"
#include "unsorted/144f97130.h"

void class_146648c10::vf1()
{
    struct class_1466481c0 *v1;

    v1 = (struct class_1466481c0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_32 = 0x3f800000;
        v1->vt = ((struct class_1466481c0_vtbl *)((void *)&g_1466481c0));
    }
    return;
}
