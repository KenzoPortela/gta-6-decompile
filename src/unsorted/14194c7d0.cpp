#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194c7d0.h"
#include "unsorted/14194c830.h"
#include "unsorted/144d9a260.h"

void sub_14194c7d0(void)
{
    struct class_1462edbb0 *v1;

    v1 = (struct class_1462edbb0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1462edbb0 *)(v1))->ctor();
    }
    return;
}

struct class_1462edbb0 *class_1462edbb0::ctor()
{
    ((struct class_1462edae0 *)((struct class_1462edae0 *)this))->ctor();
    this->f0x38_64 = 0;
    this->vt = ((struct class_1462edbb0_vtbl *)((void *)&g_1462edbb0));
    return this;
}
