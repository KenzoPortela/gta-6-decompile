#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fedb80.h"
#include "unsorted/1410a4260.h"
#include "unsorted/1410a42c0.h"
#include "unsorted/1412a82f0.h"
#include "unsorted/144d9a260.h"

void sub_141fedb80(void)
{
    struct class_1463b67e0 *v1;

    v1 = (struct class_1463b67e0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1463b4280 *)((struct class_1463b4280 *)v1))->ctor();
        v1->vt = ((struct class_1463b67e0_vtbl *)((void *)&g_1463b67e0));
        v1->f0x38_32 = 0;
    }
    return;
}
