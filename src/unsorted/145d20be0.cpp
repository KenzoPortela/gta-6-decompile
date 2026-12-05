#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d20be0.h"
#include "unsorted/141293ec0.h"
#include "unsorted/141293f10.h"
#include "unsorted/142f04300.h"
#include "unsorted/144d9a260.h"

void sub_145d20be0(void)
{
    struct class_1463ace50 *v1;

    v1 = (struct class_1463ace50 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a1e70 *)((struct class_1463a1e70 *)v1))->ctor();
        v1->vt = ((struct class_1463ace50_vtbl *)((void *)&g_1463ace50));
        v1->f0x10_64 = 0;
    }
    return;
}
