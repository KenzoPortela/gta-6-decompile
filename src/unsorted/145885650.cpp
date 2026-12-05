#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145885650.h"
#include "unsorted/1420c5640.h"
#include "unsorted/144d9a260.h"

void sub_145885650(void)
{
    struct class_1465c6600 *v1;

    v1 = (struct class_1465c6600 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1465c6600 *)(v1))->ctor();
    }
    return;
}

struct class_1465c6600 *class_1465c6600::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465c6600_vtbl *)((void *)&g_1465c6600));
    this->f0x10_64 = 0;
    this->f0x15_64 = 0;
    return this;
}
