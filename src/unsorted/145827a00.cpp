#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145827a00.h"
#include "unsorted/142bea710.h"
#include "unsorted/144d9a260.h"

void sub_145827a00(void)
{
    struct class_14633f070 *v1;

    v1 = (struct class_14633f070 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633f070 *)(v1))->ctor();
    }
    return;
}

struct class_14633f070 *class_14633f070::ctor()
{
    this->vt = ((struct class_14633f070_vtbl *)((void *)&g_14633f070));
    this->f0x8_32 = 256;
    return this;
}
