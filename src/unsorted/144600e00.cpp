#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144600e00.h"
#include "unsorted/144d9a260.h"

void sub_144600e00(void)
{
    struct class_146647438 *v1;

    v1 = (struct class_146647438 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146647438 *)(v1))->ctor();
    }
    return;
}

void sub_144600e30(uint64_t a1, struct class_146647438 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647438 *)(a2))->ctor(); return;
}

struct class_146647438 *class_146647438::ctor()
{
    this->vt = ((struct class_146647438_vtbl *)((void *)&g_146647438));
    this->f0x8_32 = 0;
    this->f0xc_8 = 0;
    return this;
}
