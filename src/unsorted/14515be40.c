#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14515be40.h"
#include "unsorted/140180fe0.h"

void class_14663fb60__vf3(struct class_14663fb60 *self, struct s_14515be40_1 *a2)
{
    struct s_14515be40_32 *v1, *v2;
    uint8_t v3;
    void *v4;

    self->vt->vf0(self, 0);
    v1 = (struct s_14515be40_32 *)a2->f0x0_64;
    if (v1 != NULL) {
        do {
            v2 = (struct s_14515be40_32 *)v1->f0x6f20_64;
            v3 = ((uint64_t)&v1->f0x6f20_64 > (uint64_t)self) & ((uint64_t)v1 <= (uint64_t)self);
            v1 = v2;
        } while (((v1 != NULL) & (v3 ^ 1)) != 0);
        if (v3 != 0) {
            self->vt = (void *)a2->f0x18_64;
            a2->f0x18_64 = (uint64_t)self;
            return;
        }
    }
    v4 = *(ptr_u *)&g_14abcc310;
    VCALL(v4, 12)(v4, self); return;
}
