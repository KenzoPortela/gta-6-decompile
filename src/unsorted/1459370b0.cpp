#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459370b0.h"
#include "unsorted/141c480e0.h"
#include "unsorted/141c53e30.h"
#include "unsorted/141af5b20.h"

int8_t class_14669d560::sub_1459370b0(struct s_1459370b0_1 *a2)
{
    uint8_t v1;

    ((struct class_14669b8d0 *)(this))->sub_141c53e30(((struct s_141c53e30_1 *)(a2)));
    this->f0x118_32 = a2->f0x20_32;
    this->f0x110_64 = a2->f0x24_64;
    *(uint128_t *)(((char *)((void *)this)) + 288) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)(((char *)((void *)a2)) + 64);
    this->f0x170_64 = a2->f0x50_64;
    this->f0x178_32 = a2->f0x58_32;
    this->f0x17c_32 = a2->f0x5c_32;
    v1 = a2->f0x60_8;
    this->f0x180_8 = v1;
    *(uint128_t *)(((char *)((void *)this)) + 336) = *(uint128_t *)(((char *)((void *)a2)) + 112);
    *(uint128_t *)(((char *)((void *)this)) + 320) = *(uint128_t *)(((char *)((void *)a2)) + 128);
    *(uint128_t *)(((char *)((void *)this)) + 352) = *(uint128_t *)(((char *)((void *)a2)) + 144);
    return v1;
}
