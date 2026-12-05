#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a93d20.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141a93d20(void)
{
    struct class_14647b970 *v1;

    v1 = (struct class_14647b970 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_14647b970 *)(v1))->ctor();
    }
    return;
}

struct class_14647b970 *class_14647b970::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14647b970_vtbl *)((void *)&g_14647b970));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x20_8 = 0;
    return this;
}
