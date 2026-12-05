#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14581f180.h"
#include "unsorted/142bea720.h"
#include "unsorted/144d9a260.h"

void sub_14581f180(void)
{
    struct class_14633f040 *v1;

    v1 = (struct class_14633f040 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_14633f040 *)(v1))->ctor();
    }
    return;
}

struct class_14633f040 *class_14633f040::ctor()
{
    this->vt = ((struct class_14633f040_vtbl *)((void *)&g_14633f040));
    *(uint128_t *)(((char *)((void *)this)) + 16) = 0;
    this->f0x20_8 = 0;
    return this;
}
