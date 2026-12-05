#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca1c90.h"
#include "unsorted/1416a9fc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1458c44b0.h"

void sub_144ca1c90(void)
{
    struct class_14671a0c0 *v1;

    v1 = (struct class_14671a0c0 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146719ff0 *)((struct class_146719ff0 *)v1))->ctor();
        v1->vt = ((struct class_14671a0c0_vtbl *)((void *)&g_14671a0c0));
    }
    return;
}
