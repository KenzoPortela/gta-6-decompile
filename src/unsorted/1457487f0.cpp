#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457487f0.h"
#include "unsorted/140216050.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140fdecc0.h"
#include "unsorted/141213170.h"
#include "unsorted/1412c7810.h"

struct class_1466c1590 *class_1466c1590::ctor_2(struct s_140fdecc0_1 *a2, uint32_t a3)
{
    uint32_t v1;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(a2);
    this->vt = ((struct class_1466c1590_vtbl *)((void *)&g_1466c1590));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_32 = a3;
    this->f0x268_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x207;
    if (*(int8_t *)&g_14a955050 >= 0) {
        *(uint64_u *)&g_14a955050 = *(uint64_u *)&g_14a955050 | 0x80;
    }
    if (*(int8_t *)&g_14a9550d0 > -1) {
        *(uint64_u *)&g_14a9550d0 = *(uint64_u *)&g_14a9550d0 | 0x80;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    this->f0x1d4_32 = 0;
    if (((uint8_t)a3 & 2) != 0) {
        v1 = this->f0x140_32;
        if (!((v1 >> 17) & 1)) {
            this->f0x140_32 = v1 | 0x20000;
        }
    }
    return this;
}
