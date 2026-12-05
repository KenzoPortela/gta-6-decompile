#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b32390.h"
#include "unsorted/140001000.h"
#include "unsorted/140ee7a60.h"
#include "unsorted/141641e30.h"
#include "unsorted/1455db8cc.h"

void sub_145b32390(uint64_t a1, struct class_1463ff310 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff310 *)(a2))->ctor_2(); return;
}

struct class_1463ff310 *class_1463ff310::ctor_2()
{
    this->vt = ((struct class_1463ff310_vtbl *)((void *)&g_1463ff310));
    this->f0x8_64 = 0xffffffffffffffff;
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    return this;
}
