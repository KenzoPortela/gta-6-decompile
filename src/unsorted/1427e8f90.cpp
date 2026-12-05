#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427e8f90.h"
#include "unsorted/140091b00.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"

void sub_1427e8f90(uint64_t a1, struct class_1462f40c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->vt = ((struct class_1462f40c0_vtbl *)((void *)&g_1462f40c0));
        a2->f0x20_32 = 0;
        sub_140091b00(((char *)((void *)a2)) + 36);
        a2->f0x34_8 = 0;
    }
    return;
}
