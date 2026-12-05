#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1427d9a40.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/144d9a260.h"

void sub_1427d9a40(void)
{
    struct class_1462f5e00 *v1;

    v1 = (struct class_1462f5e00 *)sub_144d9c160(40);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_1462f5e00_vtbl *)((void *)&g_1462f5e00));
    }
    return;
}

void sub_1427d9a90(uint64_t a1, struct class_1462f5e00 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)a2))->ctor();
        a2->f0x20_64 = 0;
        a2->vt = ((struct class_1462f5e00_vtbl *)((void *)&g_1462f5e00));
    }
    return;
}
