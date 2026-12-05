#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143729500.h"
#include "unsorted/144d9a260.h"

void sub_143729500(void)
{
    struct class_1464ecd90 *v1;

    v1 = (struct class_1464ecd90 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1464ecd90 *)(v1))->ctor();
    }
    return;
}

void sub_143729530(uint64_t a1, struct class_1464ecd90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1464ecd90 *)(a2))->ctor(); return;
}

struct class_1464ecd90 *class_1464ecd90::ctor()
{
    this->vt = ((struct class_1464ecd90_vtbl *)((void *)&g_1464ecd90));
    this->f0x8_64 = 0x100000000;
    return this;
}
