#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e5850.h"
#include "unsorted/141834350.h"
#include "unsorted/1420dc840.h"
#include "unsorted/144d9a260.h"

void sub_1443e5850(void)
{
    struct class_1466216d0 *v1;

    v1 = (struct class_1466216d0 *)sub_144d9c160(120);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1466216d0_vtbl *)((void *)&g_1466216d0));
        ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)v1 + 32)))->ctor();
        ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)v1 + 72)))->ctor();
    }
    return;
}
