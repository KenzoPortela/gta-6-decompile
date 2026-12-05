#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e4dfe0.h"
#include "unsorted/141a3c7e0.h"
#include "unsorted/141a3c810.h"
#include "unsorted/14441b8c0.h"
#include "unsorted/144d9a260.h"

void sub_145e4dfe0(void)
{
    struct class_146609650 *v1;

    v1 = (struct class_146609650 *)sub_144d9c160(104);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_146609650_vtbl *)((void *)&g_146609650));
        ((struct class_146347070 *)((struct class_146347070 *)((uint64_t)v1 + 24)))->ctor();
    }
    return;
}
