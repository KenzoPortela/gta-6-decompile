#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dce20.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1419c24c0.h"
#include "unsorted/142c22d20.h"
#include "unsorted/144d9a260.h"

void sub_1458dce20(void)
{
    struct class_146347ed0 *v1;

    v1 = (struct class_146347ed0 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_146347ed0 *)(v1))->ctor();
    }
    return;
}

struct class_146347ed0 *class_146347ed0::ctor()
{
    ((struct class_146347e10 *)((struct class_146347e10 *)this))->ctor();
    this->vt = ((struct class_146347ed0_vtbl *)((void *)&g_146347ed0));
    this->f0xd0_64 = 0x3f80000000000000;
    this->f0xd8_32 = 0;
    return this;
}
