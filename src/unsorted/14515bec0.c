#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515bec0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140283e20.h"
#include "unsorted/14230fa60.h"
#include "unsorted/14515bfa0.h"

void class_146638f90__vf3(struct class_146638f90 *self, struct s_14515bec0_1 *a2)
{
    uint64_t v1, v2;
    void *v3, *v5, *v9;
    uint32_t v4;
    struct s_14515bec0_32 *v6, *v7;
    uint8_t v8;

    v1 = (uint64_t)self->vt->vf0;
    if (v1 != (uint64_t)class_146638f90__deleting_dtor) {
        ((fn_t)v1)(self, 0);
    } else {
        self->vt = (void *)&g_146638f90;
        v2 = self->f0x90_64;
        if (((uint8_t)v2 & 1) != 0) {
            v3 = (void *)(v2 & 0xfffffffffffffffe);
            v4 = *(uint32_u *)v3;
            *(uint32_u *)v3 = v4 - 1;
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14abcc310;
                VCALL(v5, 12)(v5, v3);
            }
        }
        self->vt = (void *)&g_14663fbb0;
        if (self->f0x40_64 != 0) {
            sub_14515bfa0((void *)self + 64);
        }
    }
    v6 = (struct s_14515bec0_32 *)a2->f0x0_64;
    if (v6 != NULL) {
        do {
            v7 = (struct s_14515bec0_32 *)v6->f0x6f20_64;
            v8 = ((uint64_t)&v6->f0x6f20_64 > (uint64_t)self) & ((uint64_t)v6 <= (uint64_t)self);
            v6 = v7;
        } while (((v6 != NULL) & (v8 ^ 1)) != 0);
        if (v8 != 0) {
            self->vt = (void *)a2->f0x18_64;
            a2->f0x18_64 = (uint64_t)self;
            return;
        }
    }
    v9 = *(ptr_u *)&g_14abcc310;
    VCALL(v9, 12)(v9, self); return;
}
