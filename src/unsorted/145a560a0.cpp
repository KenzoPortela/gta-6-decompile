#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a560a0.h"
#include "unsorted/14432b160.h"
#include "unsorted/144d9a260.h"

void sub_145a560a0(void)
{
    struct class_1465c5120 *v1;

    v1 = (struct class_1465c5120 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465c5120 *)(v1))->ctor();
    }
    return;
}

struct class_1465c5120 *class_1465c5120::ctor()
{
    this->vt = ((struct class_1465c5120_vtbl *)((void *)&g_1465c5120));
    this->f0x8_32 = 0;
    return this;
}
