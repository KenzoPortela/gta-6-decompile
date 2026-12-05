#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141894670.h"
#include "unsorted/1418946c0.h"
#include "unsorted/144d9a260.h"

void sub_141894670(void)
{
    struct class_1461cde10 *v1;

    v1 = (struct class_1461cde10 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461caa20 *)((struct class_1461caa20 *)v1))->ctor();
        v1->vt = ((struct class_1461cde10_vtbl *)((void *)&g_1461cde10));
        v1->f0x18_64 = (uint64_t)&g_1461cdda8;
        v1->f0x20_64 = 0;
    }
    return;
}
