#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ccf100.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427d5cf0.h"
#include "unsorted/144d9a260.h"

void sub_145ccf100(void)
{
    struct class_1462f6c90 *v1;

    v1 = (struct class_1462f6c90 *)sub_144d9c160(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_1462f6c90_vtbl *)((void *)&g_1462f6c90));
    }
    return;
}
