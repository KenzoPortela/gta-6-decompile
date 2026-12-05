#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448c5320.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448c5320(void)
{
    struct class_1466910d0 *v1;

    v1 = (struct class_1466910d0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1466910d0 *)(v1))->ctor();
    }
    return;
}

void sub_1448c5350(uint64_t a1, struct class_1466910d0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466910d0 *)(a2))->ctor(); return;
}

struct class_1466910d0 *class_1466910d0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466910d0_vtbl *)((void *)&g_1466910d0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    return this;
}
