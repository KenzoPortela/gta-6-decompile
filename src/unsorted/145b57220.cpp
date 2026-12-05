#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b57220.h"
#include "unsorted/140001000.h"
#include "unsorted/14378d370.h"
#include "unsorted/14378d750.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1457a5680.h"

void sub_145b57220(uint64_t a1, struct class_14650eac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650eac0 *)(a2))->ctor(); return;
}

struct class_14650eac0 *class_14650eac0::ctor()
{
    uint32_t v1;

    this->vt = ((struct class_14650eac0_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
        v1 = this->f0x8_32 | 1;
    } else {
        v1 = 1;
    }
    this->f0x8_32 = v1;
    this->vt = ((struct class_14650eac0_vtbl *)((void *)&g_14650eac0));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    return this;
}
