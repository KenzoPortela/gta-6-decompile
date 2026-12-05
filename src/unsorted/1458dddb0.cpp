#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dddb0.h"
#include "unsorted/142103840.h"
#include "unsorted/144d9a260.h"

void sub_1458dddb0(void)
{
    struct class_146644360 *v1;

    v1 = (struct class_146644360 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146644360 *)(v1))->ctor();
    }
    return;
}

struct class_146644360 *class_146644360::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146644360_vtbl *)((void *)&g_146644360));
    this->f0x10_64 = 0;
    return this;
}
