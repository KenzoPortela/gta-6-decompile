#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145e89060.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/14040b420.h"
#include "unsorted/1407f9430.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"

struct class_1466aa4b0 *class_1466aa4b0::ctor(struct s_140fdecc0_1 *a2, uint32_t a3, uint8_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;

    v1 = a5;
    v2 = a6;
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466aa4b0_vtbl *)((void *)&g_1466aa4b0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_32 = v1;
    this->f0x280_32 = 0;
    this->f0x284_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 648) = 0;
    this->f0x298_8 = a4;
    this->f0x2a0_32 = v2;
    this->f0x2d0_8 = 0;
    this->f0x2d8_64 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x21c;
    if ((*(uint8_t *)&g_14a955053 & 0x10) == 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x10000000;
    }
    if ((*(uint8_t *)&g_14a9550d3 & 0x10) == 0) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x10000000;
    }
    return this;
}
