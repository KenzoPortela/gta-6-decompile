#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14494a460.h"
#include "unsorted/140057650.h"
#include "unsorted/14494a420.h"
#include "unsorted/144f97130.h"

void class_1466a1fb0::vf2()
{
    struct class_1466981a0 *v1;

    v1 = (struct class_1466981a0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1466981a0 *)(v1))->ctor(this);
    }
    return;
}

struct class_14659e650 *class_1466a1fb0__vf3(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146db5858));
}

struct class_1466981a0 *class_1466981a0::ctor(struct class_1466a1fb0 *a2)
{
    this->vt = ((struct class_1466981a0_vtbl *)((void *)&g_1466981a0));
    this->f0x8_64 = (uint64_t)a2;
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
