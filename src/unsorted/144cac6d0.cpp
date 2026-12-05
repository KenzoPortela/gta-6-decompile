#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144cac6d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14196bbf0.h"
#include "unsorted/14314e660.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_144cac6d0(void)
{
    struct class_14671d860 *v1;

    v1 = (struct class_14671d860 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671d860 *)(v1))->ctor();
    }
    return;
}

void sub_144cac700(uint64_t a1, struct class_14671d860 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671d860 *)(a2))->ctor(); return;
}

struct class_14671d860 *class_14671d860::ctor()
{
    ((struct class_14671a400 *)((struct class_14671a400 *)this))->ctor();
    this->f0x10_32 = 0;
    this->vt = ((struct class_14671d860_vtbl *)((void *)&g_14671d860));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    return this;
}
