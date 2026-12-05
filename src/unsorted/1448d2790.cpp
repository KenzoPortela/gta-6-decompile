#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1448d2790.h"
#include "unsorted/140001000.h"
#include "unsorted/1419181c0.h"
#include "unsorted/141a335e0.h"
#include "unsorted/143178d00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_1448d2790(void)
{
    struct class_14668da90 *v1;

    v1 = (struct class_14668da90 *)sub_144d9c160(72);
    if (v1 != NULL) {
        ((struct class_14668da90 *)(v1))->ctor();
    }
    return;
}

void sub_1448d27c0(uint64_t a1, struct class_14668da90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14668da90 *)(a2))->ctor(); return;
}

struct class_14668da90 *class_14668da90::ctor()
{
    struct class_14668da90 *self = this;
    uint64_t v1, v2;

    self->vt = ((struct class_14668da90_vtbl *)((void *)&g_14668da90));
    ((struct class_1463cf060 *)((struct class_1463cf060 *)&self->f0x8_64))->ctor();
    self->f0x8_64 = (uint64_t)&g_146693180;
    self->f0x10_32 = 0;
    self->f0x20_64 = (uint64_t)&g_146720420;
    self->f0x28_32 = 0;
    self->f0x30_64 = 0;
    self->f0x38_32 = 5000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x3c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x44_32 = 0;
    }
    return self;
}

struct class_14668da90 *class_14668da90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668da90_vtbl *)((void *)&g_14668da90));
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}
