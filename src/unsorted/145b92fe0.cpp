#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b92fe0.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448b7090.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457a9570.h"

void sub_145b92fe0(uint64_t a1, struct class_146693110 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693110 *)(a2))->ctor(); return;
}

struct class_146693110 *class_146693110::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146693110_vtbl *)((void *)&g_146693110));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_32 = 0;
    this->f0x60_64 = 0;
    this->f0x68_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    this->f0x58_32 = 0;
    this->f0x6c_64 = 0;
    this->f0x74_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    }
    this->f0xa8_32 = 0;
    this->f0xc0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 176) = 0;
    return this;
}
