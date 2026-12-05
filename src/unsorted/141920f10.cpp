#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141920f10.h"
#include "unsorted/140001000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141920f10(void)
{
    struct class_146602690 *v1;

    v1 = (struct class_146602690 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_146602690 *)(v1))->ctor();
    }
    return;
}

struct class_146602690 *class_146602690::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146602690_vtbl *)((void *)&g_146602690));
    this->f0x14_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x20_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x28_64 = 0;
    }
    return this;
}
