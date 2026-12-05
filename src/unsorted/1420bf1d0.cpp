#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420bf1d0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140626740.h"
#include "unsorted/1406feaa0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"

void class_1465cf020::vf11()
{
    struct s_144db7a60_0 *v1;
    uint32_t v2;
    struct s_1420bf1d0_33 *v3;
    struct s_1420bf1d0_34 *v4;

    sub_1406ff5a0(((struct s_140214df0_32 *)(this->f0x10_64)), 1);
    v1 = (struct s_144db7a60_0 *)this->f0x10_64;
    v2 = *(uint32_u *)(((char *)(sub_144db7a60(v1))) + 156);
    v3 = (struct s_1420bf1d0_33 *)sub_144d9f7c0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1420bf1d0_34 *)v3->f0x1eb0_64;
        if (v4 != NULL && v4->f0x48a_8 == 1) {
            sub_1406ff8d0(v1, 1);
            sub_140700a50(this, 1);
            sub_1406ff7b0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_140700390(((struct s_140214df0_32 *)(this->f0x10_64)), 1); return;
        }
    }
    return;
}
