#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b5e50.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/1418d30f0.h"
#include "unsorted/144d9a260.h"

void sub_1459b5e50(void)
{
    struct class_14638d6f0 *v1;

    v1 = (struct class_14638d6f0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_14638d6f0 *)(v1))->ctor();
    }
    return;
}

struct class_14638d6f0 *class_14638d6f0::ctor()
{
    ((struct class_14638d600 *)((struct class_14638d600 *)this))->ctor();
    this->vt = ((struct class_14638d6f0_vtbl *)((void *)&g_14638d6f0));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0xbf800000;
    return this;
}
