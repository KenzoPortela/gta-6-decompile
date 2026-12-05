#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458779f0.h"
#include "unsorted/140e4f9e0.h"
#include "unsorted/143761c60.h"
#include "unsorted/144d9a260.h"

void sub_1458779f0(void)
{
    struct class_1465056e0 *v1;

    v1 = (struct class_1465056e0 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_1465056e0 *)(v1))->ctor();
    }
    return;
}

struct class_1465056e0 *class_1465056e0::ctor()
{
    sub_140e4f9e0(((char *)((void *)this)) + 16);
    sub_140e4f9e0(((char *)((void *)this)) + 24);
    sub_140e4f9e0(((char *)((void *)this)) + 32);
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465056e0_vtbl *)((void *)&g_1465056e0));
    this->f0x38_64 = 0;
    this->f0x40_32 = 0;
    return this;
}
