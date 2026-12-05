#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195aa80.h"
#include "unsorted/141894670.h"
#include "unsorted/14195aad0.h"
#include "unsorted/144d9a260.h"

void sub_14195aa80(void)
{
    struct class_1461cddd0 *v1;

    v1 = (struct class_1461cddd0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1461caa00 *)((struct class_1461caa00 *)v1))->ctor();
        v1->vt = ((struct class_1461cddd0_vtbl *)((void *)&g_1461cddd0));
        v1->f0x10_64 = (uint64_t)&g_1461cdda8;
        v1->f0x18_64 = 0;
    }
    return;
}
