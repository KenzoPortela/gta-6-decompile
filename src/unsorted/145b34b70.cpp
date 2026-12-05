#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b34b70.h"
#include "unsorted/140001000.h"
#include "unsorted/1416ac830.h"
#include "unsorted/1419181c0.h"
#include "unsorted/1448b8e60.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14579e940.h"

void sub_145b34b70(uint64_t a1, struct class_146692e50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146692e50 *)(a2))->ctor(); return;
}

struct class_146692e50 *class_146692e50::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146692e50_vtbl *)((void *)&g_146692e50));
    (*(uint16_u *)((char *)(this) + 0x38)) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3c_32 = 0;
    }
    this->f0x40_64 = 0;
    return this;
}
