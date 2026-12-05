#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458dcff0.h"
#include "unsorted/140001000.h"
#include "unsorted/141a335e0.h"
#include "unsorted/141bf46b0.h"
#include "unsorted/1455db8cc.h"

struct class_146693140 *class_146693140::ctor()
{
    ((struct class_1463cf060 *)((struct class_1463cf060 *)this))->ctor();
    this->vt = ((struct class_146693140_vtbl *)((void *)&g_146693140));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_32 = 0;
    return this;
}
