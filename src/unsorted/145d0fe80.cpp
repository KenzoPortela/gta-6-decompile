#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0fe80.h"
#include "unsorted/1413f9ef0.h"
#include "unsorted/142df0760.h"
#include "unsorted/144d9a260.h"

void sub_145d0fe80(void)
{
    struct class_1463808c0 *v1;

    v1 = (struct class_1463808c0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)v1))->ctor();
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->vt = ((struct class_1463808c0_vtbl *)((void *)&g_1463808c0));
    }
    return;
}
