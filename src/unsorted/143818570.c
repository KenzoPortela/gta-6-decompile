#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143818570.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/14019a000.h"

void class_1463e2020__ctor_83(struct class_1463e2020 *self, struct s_143818570_1 *a2)
{
    if (self != NULL) {
        self->vt = (void *)&g_1461ae0e0;
        *(uint128_u *)((void *)self + 8) = *(uint128_u *)((void *)a2 + 8);
        self->f0x18_64 = a2->f0x18_64;
        self->vt = (void *)&g_1463e2020;
        *(uint128_u *)((void *)self + 32) = *(uint128_u *)((void *)a2 + 32);
        self->f0x30_32 = a2->f0x30_32;
        self->vt = (void *)&g_1463e2020;
        self->f0x38_32 = a2->f0x38_32;
    }
    return;
}
