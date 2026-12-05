#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145873920.h"
#include "unsorted/140001000.h"
#include "unsorted/1416acab0.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b4da0.h"

struct class_14671d270 *class_14671d270::ctor()
{
    this->vt = ((struct class_14671d270_vtbl *)((void *)&g_14671d270));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = (uint64_t)&g_146720420;
    this->f0x30_32 = 0;
    this->f0x38_32 = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    return this;
}
