#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424a4380.h"
#include "unsorted/14055dce0.h"
#include "unsorted/141370f70.h"
#include "unsorted/141618230.h"
#include "unsorted/1424a3ba0.h"
#include "unsorted/144d9a260.h"

struct class_1461f5d40 *class_1461f5d40::deleting_dtor(uint32_t a2)
{
    struct class_1461f5d40 *self = this;
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v6;

    self->vt = ((struct class_1461f5d40_vtbl *)((void *)&g_1461f5d40));
    self->f0x298_64 = (uint64_t)&g_1461f5ce0;
    sub_14055dec0(((void *)(self->f0x520_64)));
    v1 = self->f0x48a_16;
    if (v1 != 0) {
        v2 = self->f0x480_64;
        v3 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v2 + v3)));
            v3 = v3 + 176;
        } while ((uint64_t)v1 * 176 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)&self->f0x298_64))->dtor();
    self->vt = ((struct class_1461f5d40_vtbl *)((void *)&g_1461f5ce0));
    sub_14055dec0(((void *)(self->f0x288_64)));
    v4 = self->f0x1f2_16;
    if (v4 != 0) {
        v5 = self->f0x1e8_64;
        v6 = 0;
        do {
            sub_1424a3f90(((struct s_1424a3f90_0 *)(v5 + v6)));
            v6 = v6 + 176;
        } while ((uint64_t)v4 * 176 != v6);
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    ((struct class_1461f5cb0 *)((struct class_1461f5cb0 *)self))->dtor();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(self)));
    }
    return self;
}
