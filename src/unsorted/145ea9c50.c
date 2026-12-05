#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ea9c50.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140a20370.h"
#include "unsorted/1422a69d0.h"

void sub_145ea9c50(struct s_145ea9c50_0 *a1, struct s_145ea9c50_1 *a2)
{
    struct s_145ea9c50_32 *v1, *v5;
    struct s_145ea9c50_33 *v2, *v3;
    struct s_145ea9c50_34 *v4;

    v1 = (struct s_145ea9c50_32 *)a1->f0x0_64;
    if ((void *)v1 != a2) {
        v2 = (struct s_145ea9c50_33 *)a1->f0x8_64;
        if ((void *)v2 == a2) {
            a1->f0x8_64 = v2->f0x10_64;
            a2->f0x10_64 = 0;
            v3 = (struct s_145ea9c50_33 *)a1->f0x8_64;
            if (v3 != NULL) {
                v3->f0x8_64 = 0;
            }
        } else {
            v4 = (struct s_145ea9c50_34 *)a2->f0x8_64;
            *(ptr_u *)(a2->f0x10_64 + 8) = v4;
            v4->f0x10_64 = a2->f0x10_64;
            *(uint128_u *)&a2->f0x8_64 = 0;
        }
    } else {
        a1->f0x0_64 = v1->f0x8_64;
        a2->f0x8_64 = 0;
        v5 = (struct s_145ea9c50_32 *)a1->f0x0_64;
        if (v5 == NULL) {
            a1->f0x8_64 = 0;
        } else {
            v5->f0x10_64 = 0;
        }
    }
    a1->f0x10_64 = a1->f0x10_64 - 1;
    return;
}
