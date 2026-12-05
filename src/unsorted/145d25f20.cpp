#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d25f20.h"
#include "unsorted/142fcc950.h"
#include "unsorted/142fcd710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458200d0.h"

void sub_145d25f20(void)
{
    struct class_1463b6930 *v1;

    v1 = (struct class_1463b6930 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463b4760 *)((struct class_1463b4760 *)v1))->ctor();
        v1->vt = ((struct class_1463b6930_vtbl *)((void *)&g_1463b6930));
        v1->f0x10_32 = 0;
    }
    return;
}
