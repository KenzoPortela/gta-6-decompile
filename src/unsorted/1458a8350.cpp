#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a8350.h"
#include "unsorted/141fe8150.h"
#include "unsorted/144d9a260.h"

void sub_1458a8350(void)
{
    struct class_1463a2230 *v1;

    v1 = (struct class_1463a2230 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1463a2230 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2230 *class_1463a2230::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463a2230_vtbl *)((void *)&g_1463a2230));
    this->f0x10_64 = 0x4cbebc20ccbebc20;
    return this;
}
