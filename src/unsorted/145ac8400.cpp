#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ac8400.h"
#include "unsorted/140001000.h"
#include "unsorted/140428560.h"
#include "unsorted/140fcd9c0.h"
#include "unsorted/141c16610.h"
#include "unsorted/1455db8cc.h"

struct class_1463d7d90 *class_1463d7d90::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->ctor();
    this->vt = ((struct class_1463d7d90_vtbl *)((void *)&g_1463d7d90));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1b8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1bc_32 = 0;
    }
    this->f0x1cc_32 = 0;
    return this;
}
