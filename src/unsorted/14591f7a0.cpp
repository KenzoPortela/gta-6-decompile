#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591f7a0.h"
#include "unsorted/140a00260.h"
#include "unsorted/144d9a260.h"

void sub_14591f7a0(void)
{
    struct class_1463935a0 *v1;

    v1 = (struct class_1463935a0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463935a0 *)(v1))->ctor();
    }
    return;
}

struct class_1463935a0 *class_1463935a0::ctor()
{
    this->vt = ((struct class_1463935a0_vtbl *)((void *)&g_1463935a0));
    this->f0x8_16 = 0;
    return this;
}
