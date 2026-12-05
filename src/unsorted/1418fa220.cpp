#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418fa220.h"
#include "unsorted/1418fa290.h"
#include "unsorted/144d9a260.h"

void sub_1418fa220(void)
{
    struct class_146380160 *v1;

    v1 = (struct class_146380160 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146380160 *)(v1))->ctor();
    }
    return;
}

struct class_146380160 *class_146380160::ctor()
{
    ((struct class_146380100 *)((struct class_146380100 *)this))->ctor();
    this->vt = ((struct class_146380160_vtbl *)((void *)&g_146380160));
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    return this;
}
