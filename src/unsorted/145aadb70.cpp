#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145aadb70.h"
#include "unsorted/1422eaf40.h"
#include "unsorted/144d9a260.h"

void sub_145aadb70(void)
{
    struct class_1461ae630 *v1;

    v1 = (struct class_1461ae630 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1461ae630 *)(v1))->ctor();
    }
    return;
}

struct class_1461ae630 *class_1461ae630::ctor()
{
    this->f0x8_64 = 0;
    this->f0x10_8 = 0;
    this->f0x24_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->vt = ((struct class_1461ae630_vtbl *)((void *)&g_1461ae630));
    return this;
}
