#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f1ab0.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/144d9a260.h"

struct class_146691210 *sub_1419f1ab0(void)
{
    struct class_146691210 *v1;

    v1 = (struct class_146691210 *)sub_144d9c160(72, 8);
    if (v1 != NULL) {
        ((struct class_146691210 *)(v1))->ctor();
    }
    return v1;
}

struct class_146691210 *class_146691210::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = (void *)&g_146691210;
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
