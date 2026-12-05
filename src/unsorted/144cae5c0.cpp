#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cae5c0.h"
#include "unsorted/1416ac720.h"
#include "unsorted/141b67c10.h"
#include "unsorted/144d9a260.h"

void sub_144cae5c0(void)
{
    struct class_14671fa80 *v1;

    v1 = (struct class_14671fa80 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14671fa80 *)(v1))->ctor();
    }
    return;
}

void sub_144cae5f0(uint64_t a1, struct class_14671fa80 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671fa80 *)(a2))->ctor(); return;
}

struct class_14671fa80 *class_14671fa80::ctor()
{
    ((struct class_14671b070 *)((struct class_14671b070 *)this))->ctor();
    this->vt = ((struct class_14671fa80_vtbl *)((void *)&g_14671fa80));
    this->f0x38_32 = 1;
    return this;
}
