#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bdc20.h"
#include "unsorted/140001000.h"
#include "unsorted/140c7e870.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b4da0.h"

struct class_14671e130 *class_14671e130::ctor()
{
    this->vt = ((struct class_14671e130_vtbl *)((void *)&g_14671e130));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x58_32 = 0;
    }
    return this;
}
