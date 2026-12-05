#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14584a080.h"
#include "unsorted/140001000.h"
#include "unsorted/142047e70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_14584a080(void)
{
    struct class_1464f6770 *v1;

    v1 = (struct class_1464f6770 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1464f6770 *)(v1))->ctor();
    }
    return;
}

struct class_1464f6770 *class_1464f6770::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1464f6770_vtbl *)((void *)&g_1464f6770));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 32) = 0;
        *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    }
    return this;
}
