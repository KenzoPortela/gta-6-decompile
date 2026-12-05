#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448b7c90.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

void sub_1448b7c90(void)
{
    struct class_146693020 *v1;

    v1 = (struct class_146693020 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146693020 *)(v1))->ctor();
    }
    return;
}

void sub_1448b7cc0(uint64_t a1, struct class_146693020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693020 *)(a2))->ctor(); return;
}

struct class_146693020 *class_146693020::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146693020_vtbl *)((void *)&g_146693020));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0x3f80000000000000;
    return this;
}
