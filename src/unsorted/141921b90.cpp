#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141921b90.h"
#include "unsorted/1406237a0.h"
#include "unsorted/144d9a260.h"

void sub_141921b90(void)
{
    struct class_14630e940 *v1;

    v1 = (struct class_14630e940 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14630e940 *)(v1))->ctor();
    }
    return;
}

struct class_14630e940 *class_14630e940::ctor()
{
    this->vt = ((struct class_14630e940_vtbl *)((void *)&g_14630e940));
    this->f0x8_64 = 0;
    return this;
}
