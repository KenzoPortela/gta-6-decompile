#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1435fb630.h"
#include "unsorted/144d9a260.h"

void sub_1435fb630(void)
{
    struct class_146472a20 *v1;

    v1 = (struct class_146472a20 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146472a20 *)(v1))->ctor();
    }
    return;
}

void sub_1435fb660(uint64_t a1, struct class_146472a20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146472a20 *)(a2))->ctor(); return;
}

struct class_146472a20 *class_146472a20::ctor()
{
    this->vt = ((struct class_146472a20_vtbl *)((void *)&g_146472a20));
    return this;
}
