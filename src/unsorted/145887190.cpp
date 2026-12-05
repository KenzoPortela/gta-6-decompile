#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145887190.h"
#include "unsorted/140001000.h"
#include "unsorted/1420ddfd0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457a6040.h"

void sub_145887190(void)
{
    struct class_14661f930 *v1;

    v1 = (struct class_14661f930 *)sub_144d9c160(80);
    if (v1 != NULL) {
        ((struct class_14661f930 *)(v1))->ctor();
    }
    return;
}

struct class_14661f930 *class_14661f930::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_14661f930_vtbl *)((void *)&g_14661f930));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
        this->f0x34_32 = 0;
    }
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    return this;
}
