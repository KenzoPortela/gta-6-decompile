#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f180.h"
#include "unsorted/142bea720.h"
#include "unsorted/144d9a260.h"

struct class_14633f040 *sub_14581f180(void)
{
    struct class_14633f040 *v1;

    v1 = (struct class_14633f040 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_14633f040 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633f040 *class_14633f040::ctor()
{
    this->vt = (void *)&g_14633f040;
    *(uint128_t *)((void *)this + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
