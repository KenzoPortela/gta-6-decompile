#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a7fa90.h"
#include "unsorted/140001000.h"
#include "unsorted/141b36f30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145a7fa90(void)
{
    struct class_146611810 *v1;

    v1 = (struct class_146611810 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_146611810 *)(v1))->ctor();
    }
    return;
}

struct class_146611810 *class_146611810::ctor()
{
    uint64_t v1, v2;

    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146611810_vtbl *)((void *)&g_146611810));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x14_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1c_64 = 0;
    }
    return this;
}
