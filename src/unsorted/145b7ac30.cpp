#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b7ac30.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448cc4b0.h"
#include "unsorted/1455db8cc.h"

void sub_145b7ac30(uint64_t a1, struct class_146693aa0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146693aa0 *)(a2))->ctor(); return;
}

struct class_146693aa0 *class_146693aa0::ctor()
{
    uint64_t v1, v2;

    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146693aa0_vtbl *)((void *)&g_146693aa0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x40_64 = 0;
    }
    return this;
}
