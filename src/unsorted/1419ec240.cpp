#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419ec240.h"
#include "unsorted/141936d30.h"
#include "unsorted/144d9a260.h"

void sub_1419ec240(void)
{
    struct class_146476f50 *v1;

    v1 = (struct class_146476f50 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146476f50 *)(v1))->ctor();
    }
    return;
}

struct class_146476f50 *class_146476f50::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476f50_vtbl *)((void *)&g_146476f50));
    this->f0x10_32 = 0;
    return this;
}
