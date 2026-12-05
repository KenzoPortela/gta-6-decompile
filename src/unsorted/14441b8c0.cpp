#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14441b8c0.h"
#include "unsorted/141a3c7e0.h"
#include "unsorted/141a3c810.h"

void sub_14441b8c0(uint64_t a1, struct class_146609650 *a2)
{
    if (a2 == NULL) {
        return;
    }
    a2->f0x8_32 = 0xffff0000;
    a2->f0xc_8 = 1;
    a2->vt = ((struct class_146609650_vtbl *)((void *)&g_146609650));
    ((struct class_146347070 *)((struct class_146347070 *)((uint64_t)a2 + 24)))->ctor(); return;
}
