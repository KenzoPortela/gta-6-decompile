#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14586c3c0.h"
#include "unsorted/140001000.h"
#include "unsorted/144cad5f0.h"
#include "unsorted/144cb1aa0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457b4da0.h"
#include "unsorted/14586c430.h"

struct class_14671f3f0 *class_14671f3f0::ctor()
{
    ((struct class_14671e740 *)((struct class_14671e740 *)this))->ctor();
    this->vt = ((struct class_14671f3f0_vtbl *)((void *)&g_14671f3f0));
    this->f0x50_64 = 0;
    this->f0x57_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x5c_32 = 0;
    }
    return this;
}
