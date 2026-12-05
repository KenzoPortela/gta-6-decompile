#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458d6220.h"
#include "unsorted/140001000.h"
#include "unsorted/14204ab00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1458d6220(void)
{
    struct class_146476c50 *v1;

    v1 = (struct class_146476c50 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_146476c50 *)(v1))->ctor();
    }
    return;
}

struct class_146476c50 *class_146476c50::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_146476c50_vtbl *)((void *)&g_146476c50));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    }
    this->f0x20_64 = 0x100000000;
    this->f0x28_8 = 1;
    return this;
}
