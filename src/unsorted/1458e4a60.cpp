#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458e4a60.h"
#include "unsorted/140e4f9e0.h"
#include "unsorted/143761c60.h"
#include "unsorted/144d9a260.h"

void sub_1458e4a60(void)
{
    struct class_1465056b0 *v1;

    v1 = (struct class_1465056b0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1465056b0 *)(v1))->ctor();
    }
    return;
}

struct class_1465056b0 *class_1465056b0::ctor()
{
    sub_140e4f9e0(((char *)((void *)this)) + 16);
    sub_140e4f9e0(((char *)((void *)this)) + 24);
    sub_140e4f9e0(((char *)((void *)this)) + 32);
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465056b0_vtbl *)((void *)&g_1465056b0));
    return this;
}
