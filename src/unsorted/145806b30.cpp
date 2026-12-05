#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145806b30.h"
#include "unsorted/142300ec0.h"
#include "unsorted/144d9a260.h"

void sub_145806b30(void)
{
    struct class_1461a9160 *v1;

    v1 = (struct class_1461a9160 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1461a9160 *)(v1))->ctor();
    }
    return;
}

struct class_1461a9160 *class_1461a9160::ctor()
{
    this->vt = ((struct class_1461a9160_vtbl *)((void *)&g_1461a9160));
    this->f0x8_64 = 0;
    return this;
}
