#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420c0f90.h"
#include "unsorted/14154fb00.h"
#include "unsorted/1420c0ea0.h"

void class_1465cc3e0::vf7()
{
    struct class_1465cc3e0 *self = this;
    struct s_1420c0f90_32 *v1;
    struct s_1420c0f90_33 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1420c0f90_34 *v6;

    VCALL(&self->f0x18_64, 1)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149aa0608, 0);
    v1 = (struct s_1420c0f90_32 *)self->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1420c0f90_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1420c0ea0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x715b8007)   == 0) goto continue_b6;
            v7 = v6->f0x78_64;
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v6 + 95) & 0xfffffffffffffff0);
            }
            v6->f0x78_64 = 0;
            *(uint128_u *)(((char *)((void *)v6)) + 104) = 0;
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_1420c0f90_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
