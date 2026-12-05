#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fedbc0.h"
#include "unsorted/140c757a0.h"
#include "unsorted/140c757e0.h"
#include "unsorted/141233b90.h"
#include "unsorted/144d9a260.h"

void sub_141fedbc0(void)
{
    struct class_1463b09f0 *v1;

    v1 = (struct class_1463b09f0 *)sub_144d9c160(144);
    if (v1 != NULL) {
        ((struct class_1463b0720 *)((struct class_1463b0720 *)v1))->ctor();
        v1->vt = ((struct class_1463b09f0_vtbl *)((void *)&g_1463b09f0));
        v1->f0x58_64 = 0;
        v1->f0x78_32 = 0;
        v1->f0x88_32 = 0;
    }
    return;
}
