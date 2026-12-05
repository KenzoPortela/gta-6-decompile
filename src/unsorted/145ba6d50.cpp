#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ba6d50.h"
#include "unsorted/140001000.h"
#include "unsorted/142056fe0.h"
#include "unsorted/14378d370.h"
#include "unsorted/1455db8cc.h"

void sub_145ba6d50(uint64_t a1, struct class_14650cb30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14650cb30 *)(a2))->ctor(); return;
}

struct class_14650cb30 *class_14650cb30::ctor()
{
    uint64_t v1, v2;
    uint32_t v3;

    this->vt = ((struct class_14650cb30_vtbl *)((void *)&g_14650a740));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 != 0) {
        v3 = this->f0x8_32 | 1;
    } else {
        v3 = 1;
    }
    this->f0x8_32 = v3;
    this->vt = ((struct class_14650cb30_vtbl *)((void *)&g_14650cb30));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x10_64 = 0;
        this->f0x18_32 = 0;
    }
    return this;
}
