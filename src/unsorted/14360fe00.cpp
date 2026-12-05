#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14360fe00.h"
#include "unsorted/144d9a260.h"

void sub_14360fe00(void)
{
    struct class_146477720 *v1;

    v1 = (struct class_146477720 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146477720 *)(v1))->ctor();
    }
    return;
}

void sub_14360fe30(uint64_t a1, struct class_146477720 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146477720 *)(a2))->ctor(); return;
}

struct class_146477720 *class_146477720::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146477720_vtbl *)((void *)&g_146477720));
    this->f0x10_64 = 0;
    return this;
}
