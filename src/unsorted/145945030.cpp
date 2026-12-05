#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145945030.h"
#include "unsorted/140001000.h"
#include "unsorted/1420dde90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145945030(void)
{
    struct class_14661fab0 *v1;

    v1 = (struct class_14661fab0 *)sub_144d9c160(88);
    if (v1 != NULL) {
        ((struct class_14661fab0 *)(v1))->ctor();
    }
    return;
}

struct class_14661fab0 *class_14661fab0::ctor()
{
    this->f0x8_32 = 0xffff0041;
    this->f0xc_8 = 1;
    this->f0x20_64 = 0;
    this->f0x28_16 = 0;
    this->vt = ((struct class_14661fab0_vtbl *)((void *)&g_14661fab0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
        this->f0x50_32 = 0;
    }
    return this;
}
