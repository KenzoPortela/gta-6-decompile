#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145890280.h"
#include "unsorted/1420eea00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1457a9730.h"

void sub_145890280(void)
{
    struct class_1465fcc90 *v1;

    v1 = (struct class_1465fcc90 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1465fcc90 *)(v1))->ctor();
    }
    return;
}

struct class_1465fcc90 *class_1465fcc90::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465fcc90_vtbl *)((void *)&g_1465fcc90));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_64 = 0;
    return this;
}
