#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141825de0.h"
#include "unsorted/1413f97a0.h"
#include "unsorted/144d9a260.h"

void sub_141825de0(void)
{
    struct class_1465cb900 *v1;

    v1 = (struct class_1465cb900 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1465cb900 *)(v1))->ctor();
    }
    return;
}

struct class_1465cb900 *class_1465cb900::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465cb900_vtbl *)((void *)&g_1465cb900));
    this->f0x10_32 = 0;
    return this;
}
