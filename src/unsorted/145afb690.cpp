#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145afb690.h"
#include "unsorted/140001000.h"
#include "unsorted/140428560.h"
#include "unsorted/140678010.h"
#include "unsorted/141c16610.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457a7c40.h"

struct class_1463d82a0 *class_1463d82a0::ctor()
{
    uint64_t v1, v2;

    ((struct class_1463d5c40 *)((struct class_1463d5c40 *)this))->ctor();
    this->vt = ((struct class_1463d82a0_vtbl *)((void *)&g_1463d82a0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1d8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x1dc_32 = 0;
    }
    return this;
}
