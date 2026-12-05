#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a3040.h"
#include "unsorted/144d9a260.h"

void sub_1419a3040(void)
{
    struct class_14634acc0 *v1;

    v1 = (struct class_14634acc0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14634acc0 *)(v1))->ctor();
    }
    return;
}

struct class_14634acc0 *class_14634acc0::ctor()
{
    this->vt = ((struct class_14634acc0_vtbl *)((void *)&g_14634acc0));
    this->f0x8_32 = 0;
    return this;
}
