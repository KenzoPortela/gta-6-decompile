#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458069a0.h"
#include "unsorted/141500aa0.h"
#include "unsorted/144d9a260.h"

void sub_1458069a0(void)
{
    struct class_14633ee60 *v1;

    v1 = (struct class_14633ee60 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14633ee60 *)(v1))->ctor();
    }
    return;
}

struct class_14633ee60 *class_14633ee60::ctor()
{
    this->vt = ((struct class_14633ee60_vtbl *)((void *)&g_14633ee60));
    this->f0x8_32 = 0;
    this->f0xc_16 = 1;
    return this;
}
