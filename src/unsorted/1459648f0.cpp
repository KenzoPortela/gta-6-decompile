#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459648f0.h"
#include "unsorted/1448c6020.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457999f0.h"
#include "unsorted/145964960.h"

void sub_1459648f0(void)
{
    struct class_146690fe0 *v1;

    v1 = (struct class_146690fe0 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_146690fe0 *)(v1))->ctor();
    }
    return;
}

struct class_146690fe0 *class_146690fe0::ctor()
{
    ((struct class_146690fb0 *)((struct class_146690fb0 *)this))->ctor();
    this->vt = ((struct class_146690fe0_vtbl *)((void *)&g_146690fe0));
    *(uint128_t *)(((char *)((void *)this)) + 96) = 0;
    this->f0x70_32 = 0x10000;
    this->f0x74_8 = 0;
    return this;
}
