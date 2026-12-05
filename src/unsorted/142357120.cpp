#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142357120.h"
#include "unsorted/144d9a260.h"

void sub_142357120(void)
{
    struct class_1461b2580 *v1;

    v1 = (struct class_1461b2580 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1461b2580 *)(v1))->ctor();
    }
    return;
}

void sub_142357150(uint64_t a1, struct class_1461b2580 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1461b2580 *)(a2))->ctor(); return;
}

struct class_1461b2580 *class_1461b2580::ctor()
{
    this->vt = ((struct class_1461b2580_vtbl *)((void *)&g_1461b2580));
    this->f0x8_64 = 0;
    return this;
}
