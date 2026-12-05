#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14583ee80.h"
#include "unsorted/140c01a60.h"
#include "unsorted/144d9a260.h"

void sub_14583ee80(void)
{
    struct class_1464ecd30 *v1;

    v1 = (struct class_1464ecd30 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1464ecd30 *)(v1))->ctor();
    }
    return;
}

struct class_1464ecd30 *class_1464ecd30::ctor()
{
    this->vt = ((struct class_1464ecd30_vtbl *)((void *)&g_1464ecd30));
    this->f0x8_64 = 0x100000000;
    return this;
}
