#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428c4760.h"
#include "unsorted/144d9a260.h"

void sub_1428c4760(void)
{
    struct class_1462fda28 *v1;

    v1 = (struct class_1462fda28 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1462fda28 *)(v1))->ctor();
    }
    return;
}

void sub_1428c4790(uint64_t a1, struct class_1462fda28 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fda28 *)(a2))->ctor(); return;
}

struct class_1462fda28 *class_1462fda28::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1462fda28_vtbl *)((void *)&g_1462fda28));
    this->f0x10_16 = 0;
    return this;
}
