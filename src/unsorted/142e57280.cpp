#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e57280.h"
#include "unsorted/144d9a260.h"

void sub_142e57280(void)
{
    struct class_14638be40 *v1;

    v1 = (struct class_14638be40 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14638be40 *)(v1))->ctor();
    }
    return;
}

void sub_142e572b0(uint64_t a1, struct class_14638be40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638be40 *)(a2))->ctor(); return;
}

struct class_14638be40 *class_14638be40::ctor()
{
    this->vt = ((struct class_14638be40_vtbl *)((void *)&g_14638be40));
    this->f0x8_64 = 0;
    return this;
}
