#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccf2a0.h"
#include "unsorted/140091b00.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427e8f90.h"
#include "unsorted/144d9a260.h"

void sub_145ccf2a0(void)
{
    struct class_1462f40c0 *v1;

    v1 = (struct class_1462f40c0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_1462f40c0_vtbl *)((void *)&g_1462f40c0));
        v1->f0x20_32 = 0;
        sub_140091b00(((char *)((void *)v1)) + 36);
        v1->f0x34_8 = 0;
    }
    return;
}
