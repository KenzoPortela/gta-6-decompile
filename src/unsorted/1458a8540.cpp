#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a8540.h"
#include "unsorted/142c29010.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457429e0.h"

void sub_1458a8540(void)
{
    struct class_146345b98 *v1;

    v1 = (struct class_146345b98 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146345b98 *)(v1))->ctor();
    }
    return;
}

struct class_146345b98 *class_146345b98::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146345b98_vtbl *)((void *)&g_146345b98));
    this->f0x10_64 = 0;
    sub_1457429e0(((struct s_140187f80_1 *)(((char *)((void *)this)) + 24)));
    this->f0x24_32 = 0;
    return this;
}
