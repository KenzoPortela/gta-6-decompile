#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d8ba0.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/141975080.h"
#include "unsorted/144f97130.h"

struct class_1463febe0 *class_1463febe0::vf6()
{
    struct class_1463febe0 *v1;

    v1 = (struct class_1463febe0 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1463febe0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463febe0 *class_1463febe0::ctor(struct class_1463febe0 *a2)
{
    struct class_1463febe0 *self = this;
    uint32_t v1;
    void *v2;
    uint64_t v3;

    self->vt = (void *)&g_1463febe0;
    *(uint128_u *)&self->f0x8_64 = 0;
    self->f0x18_64 = 0;
    self->f0x8_64 = a2->f0x8_64;
    if ((void *)a2 != self) {
        self->f0x14_32 = 0;
        v1 = a2->f0x14_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x18_64;
            v3 = (uint64_t)v1 << 2;
            sub_1418d8b20((void *)self + 16, v1);
            memcpy(self->f0x18_64, v2, v3);
            self->f0x14_32 = v1;
        }
    }
    return self;
}
