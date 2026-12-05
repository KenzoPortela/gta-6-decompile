#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14430b030.h"
#include "unsorted/14181b110.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1459c3050.h"

void sub_14430b030(void)
{
    struct class_1465d4350 *v1;

    v1 = (struct class_1465d4350 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1465c9020 *)((struct class_1465c9020 *)v1))->ctor();
        v1->vt = ((struct class_1465d4350_vtbl *)((void *)&g_1465d4350));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return;
}
