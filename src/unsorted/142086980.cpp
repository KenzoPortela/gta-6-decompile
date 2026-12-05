#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142086980.h"
#include "unsorted/140001000.h"
#include "unsorted/1405780c0.h"
#include "unsorted/14087ac50.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140c12e30.h"
#include "unsorted/1455db8cc.h"

struct class_14653d560 *class_14653d560::ctor()
{
    uint64_t v1, v2;

    ((struct class_1465f6400 *)((struct class_1465f6400 *)this))->ctor();
    this->vt = ((struct class_14653d560_vtbl *)((void *)&g_14653d560));
    this->f0x28_64 = 0;
    sub_14087ac50(((struct class_1464029b0 *)(((char *)((void *)this)) + 48)));
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0xb0_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0xb4_32 = 0;
    }
    this->f0xc4_16 = 0;
    this->f0xbc_64 = 0;
    return this;
}
