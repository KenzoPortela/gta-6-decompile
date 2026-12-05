#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a43a30.h"
#include "unsorted/140001000.h"
#include "unsorted/14110e4a0.h"
#include "unsorted/141a43aa0.h"
#include "unsorted/1455db8cc.h"

struct class_146479940 *class_146479940::ctor()
{
    ((struct class_1464853d0 *)((struct class_1464853d0 *)this))->ctor();
    this->vt = ((struct class_146479940_vtbl *)((void *)&g_146479940));
    this->f0x70_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x74_32 = 0;
    }
    return this;
}
