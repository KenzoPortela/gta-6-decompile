#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145817570.h"
#include "unsorted/144d9a260.h"

void sub_145817570(void)
{
    struct class_14637ff00 *v1;

    v1 = (struct class_14637ff00 *)sub_144d9c160(112);
    if (v1 != NULL) {
        ((struct class_14637ff00 *)(v1))->ctor();
    }
    return;
}

struct class_14637ff00 *class_14637ff00::ctor()
{
    this->vt = ((struct class_14637ff00_vtbl *)((void *)&g_14637ff00));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    return this;
}
