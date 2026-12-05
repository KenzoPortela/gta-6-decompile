#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195c020.h"
#include "unsorted/1412d0070.h"
#include "unsorted/144d9a260.h"

void sub_14195c020(void)
{
    struct class_14639efb0 *v1;

    v1 = (struct class_14639efb0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14639efb0 *)(v1))->ctor();
    }
    return;
}

struct class_14639efb0 *class_14639efb0::ctor()
{
    this->vt = ((struct class_14639efb0_vtbl *)((void *)&g_14639efb0));
    this->f0x8_32 = 0;
    return this;
}
