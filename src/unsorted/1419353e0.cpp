#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419353e0.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400773e0.h"
#include "unsorted/140dc2130.h"
#include "unsorted/1416aa920.h"
#include "unsorted/141fe4440.h"
#include "unsorted/142e81eb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1451f20f0.h"
#include "unsorted/145ece520.h"

struct class_14638e0a0 *class_14638e0a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_14638e0a0::dtor()
{
    struct class_14638e0a0 *self = this;
    uint64_t v1;
    struct s_141935410_32 *v2, *v4;
    uint32_t v3, v5, v6;
    struct s_142e860c0_0 *v7;

    self->vt = ((struct class_14638e0a0_vtbl *)((void *)&g_14638e0a0));
    sub_142e860c0(((struct s_141fe4440_1 *)(self->f0xd8_64)), 9);
    sub_142e860f0(((struct s_142e860f0_0 *)(self)));
    if (self->f0x17a_16 != 0) {
        v1 = self->f0x170_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    self->f0xf0_64 = (uint64_t)&g_1463936c0;
    self->f0x130_64 = (uint64_t)&g_1463936c8;
    v2 = (struct s_141935410_32 *)self->f0x140_64;
    v3 = self->f0x13c_32;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (v4->f0x0_32 != -1 && v4->f0x4_32 != 0xffff) {
            v6 = v5 - 1;
            v4->f0x0_64 = 0xffffffffffff;
            v4->f0x8_32 = 0;
            self->f0x13c_32 = v6;
            v5 = v6;
        }
        v4 = ((struct s_14005d3e0_1 *)(((char *)((void *)v4)) + 16));
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    self->f0x138_32 = 0;
    self->f0x140_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)&self->f0xf0_64))->dtor();
    while (self->f0xe8_64 != 0) {
        do {
            v7 = (struct s_142e860c0_0 *)self->f0xd8_64;
        } while (v7 == NULL);
        sub_145ece520(((struct s_145ece520_0 *)(((char *)((void *)self)) + 216)), v7);
    }
    sub_1416aa920(((struct s_1416aa920_0 *)(((char *)((void *)self)) + 16))); return;
}
