#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e5c6d0.h"
#include "unsorted/1416a8c90.h"
#include "unsorted/1419bb5e0.h"
#include "unsorted/141b75ca0.h"
#include "unsorted/144d9a260.h"

void sub_142e5c6d0(void)
{
    struct class_14638ce40 *v1;

    v1 = (struct class_14638ce40 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14638b0b0 *)((struct class_14638b0b0 *)v1))->ctor();
        v1->vt = ((struct class_14638ce40_vtbl *)((void *)&g_14638ce40));
    }
    return;
}
