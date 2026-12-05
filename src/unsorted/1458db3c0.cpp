#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458db3c0.h"
#include "unsorted/1402e51b0.h"
#include "unsorted/1402e5230.h"
#include "unsorted/1436786e0.h"
#include "unsorted/144d9a260.h"

void sub_1458db3c0(void)
{
    struct class_146485000 *v1;

    v1 = (struct class_146485000 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146485000 *)(v1))->ctor();
    }
    return;
}

struct class_146485000 *class_146485000::ctor()
{
    ((struct class_146484620 *)((struct class_146484620 *)this))->ctor();
    this->f0x8_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_32 = 0;
    this->f0x10_8 = 1;
    this->vt = ((struct class_146485000_vtbl *)((void *)&g_146485000));
    this->f0x28_8 = 0;
    return this;
}
