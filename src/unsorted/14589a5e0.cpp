#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14589a5e0.h"
#include "unsorted/143b97be0.h"
#include "unsorted/144d9a260.h"

void sub_14589a5e0(void)
{
    struct class_146531318 *v1;

    v1 = (struct class_146531318 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_146531318 *)(v1))->ctor();
    }
    return;
}

struct class_146531318 *class_146531318::ctor()
{
    this->f0x8_32 = 1;
    this->vt = ((struct class_146531318_vtbl *)((void *)&g_146531318));
    this->f0x10_64 = 0;
    return this;
}
