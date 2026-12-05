#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145885580.h"
#include "unsorted/142049c50.h"
#include "unsorted/144d9a260.h"

void sub_145885580(void)
{
    struct class_1464ecdf0 *v1;

    v1 = (struct class_1464ecdf0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1464ecdf0 *)(v1))->ctor();
    }
    return;
}

struct class_1464ecdf0 *class_1464ecdf0::ctor()
{
    this->vt = ((struct class_1464ecdf0_vtbl *)((void *)&g_1464ecdf0));
    this->f0x8_64 = 0x100000000;
    this->f0x10_32 = 2;
    return this;
}
