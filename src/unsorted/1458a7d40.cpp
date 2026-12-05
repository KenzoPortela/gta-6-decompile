#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458a7d40.h"
#include "unsorted/141ac00d0.h"
#include "unsorted/141ac0190.h"
#include "unsorted/143cf16b0.h"
#include "unsorted/144d9a260.h"

void sub_1458a7d40(void)
{
    struct class_146543f40 *v1;

    v1 = (struct class_146543f40 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146543f40 *)(v1))->ctor();
    }
    return;
}

struct class_146543f40 *class_146543f40::ctor()
{
    void *v1;

    this->f0x8_32 = 0;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    v1 = ((char *)((void *)this)) + 32;
    *(uint128_u *)v1 = 0;
    this->vt = ((struct class_146543f40_vtbl *)((void *)&g_146543f40));
    sub_141ac0190(((struct s_141ac0190_0 *)(v1)));
    sub_141ac00d0(((struct s_140003fc0_0 *)(this->f0x28_64)), 68);
    sub_141ac00d0(((struct s_140003fc0_0 *)(this->f0x28_64 + 48)), 51);
    return this;
}
