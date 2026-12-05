#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428874a0.h"
#include "unsorted/144d9a260.h"

void sub_1428874a0(void)
{
    struct class_1462fad40 *v1;

    v1 = (struct class_1462fad40 *)sub_144d9c160(0x5a08);
    if (v1 != NULL) {
        ((struct class_1462fad40 *)(v1))->ctor();
    }
    return;
}

void sub_1428874d0(uint64_t a1, struct class_1462fad40 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462fad40 *)(a2))->ctor(); return;
}

struct class_1462fad40 *class_1462fad40::ctor()
{
    this->vt = ((struct class_1462fad40_vtbl *)((void *)&g_1462fad40));
    this->f0x8_64 = 21;
    this->f0x59f8_32 = 1;
    return this;
}
