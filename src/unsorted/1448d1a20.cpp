#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d1a20.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448d1a20(void)
{
    struct class_1466937a0 *v1;

    v1 = (struct class_1466937a0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_1466937a0_vtbl *)((void *)&g_1466937a0));
        (*(uint64_u *)((char *)(v1) + 0x38)) = 0;
    }
    return;
}
