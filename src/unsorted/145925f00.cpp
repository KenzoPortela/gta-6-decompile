#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145925f00.h"
#include "unsorted/14432b090.h"
#include "unsorted/144d9a260.h"

void sub_145925f00(void)
{
    struct class_1465c5170 *v1;

    v1 = (struct class_1465c5170 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1465c5170 *)(v1))->ctor();
    }
    return;
}

struct class_1465c5170 *class_1465c5170::ctor()
{
    this->vt = ((struct class_1465c5170_vtbl *)((void *)&g_1465c5170));
    this->f0x8_32 = 0;
    return this;
}
