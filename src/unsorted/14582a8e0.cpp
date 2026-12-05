#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14582a8e0.h"
#include "unsorted/140a45890.h"
#include "unsorted/14195c280.h"
#include "unsorted/142e80390.h"
#include "unsorted/144d9a260.h"

void sub_14582a8e0(void)
{
    struct class_146393440 *v1;

    v1 = (struct class_146393440 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_146393440 *)(v1))->ctor();
    }
    return;
}

struct class_146393440 *class_146393440::ctor()
{
    ((struct class_1463933c0 *)((struct class_1463933c0 *)this))->ctor();
    this->vt = ((struct class_146393440_vtbl *)((void *)&g_146393440));
    this->f0x18_64 = 0;
    return this;
}
