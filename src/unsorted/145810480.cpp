#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145810480.h"
#include "unsorted/1433d6180.h"
#include "unsorted/144d9a260.h"

void sub_145810480(void)
{
    struct class_146400d38 *v1;

    v1 = (struct class_146400d38 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_146400d38 *)(v1))->ctor();
    }
    return;
}

struct class_146400d38 *class_146400d38::ctor()
{
    this->vt = ((struct class_146400d38_vtbl *)((void *)&g_146400d38));
    this->f0x8_64 = 0xbf80000000000000;
    return this;
}
