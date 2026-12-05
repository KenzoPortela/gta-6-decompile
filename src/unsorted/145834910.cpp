#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145834910.h"
#include "unsorted/142c24f30.h"
#include "unsorted/144d9a260.h"

void sub_145834910(void)
{
    struct class_146347300 *v1;

    v1 = (struct class_146347300 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146347300 *)(v1))->ctor();
    }
    return;
}

struct class_146347300 *class_146347300::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347300_vtbl *)((void *)&g_146347300));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x30_64 = 0;
    this->f0x38_64 = 0xbf800000;
    return this;
}
