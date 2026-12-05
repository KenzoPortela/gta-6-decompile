#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c4b20.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c4b20(void)
{
    struct class_146694050 *v1;

    v1 = (struct class_146694050 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694050_vtbl *)((void *)&g_146694050));
        (*(uint32_u *)((char *)(v1) + 0x38)) = 0;
    }
    return;
}
