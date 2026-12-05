#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431c5510.h"
#include "unsorted/1408ab0e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452be290.h"

void sub_1431c5510(void)
{
    struct class_1463d5350 *v1;

    v1 = (struct class_1463d5350 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1463d52f0 *)((struct class_1463d52f0 *)v1))->ctor();
        v1->vt = ((struct class_1463d5350_vtbl *)((void *)&g_1463d5350));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return;
}
