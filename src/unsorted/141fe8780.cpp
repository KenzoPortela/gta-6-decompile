#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe8780.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/144d9a260.h"

void sub_141fe8780(void)
{
    struct class_1463acca0 *v1;

    v1 = (struct class_1463acca0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463acca0_vtbl *)((void *)&g_1463acca0));
        v1->f0x10_32 = 0;
    }
    return;
}
