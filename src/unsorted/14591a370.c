#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591a370.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14038b000.h"
#include "unsorted/14056e730.h"
#include "unsorted/141a1fc30.h"
#include "unsorted/141c2c410.h"
#include "unsorted/144e68150.h"

void sub_14591a370(struct class_1463a0480 *a1, struct s_14591a370_1 *a2)
{
    struct s_14591a370_32 *v1;
    struct s_141a1fce0_0 *v2;
    struct s_14591a370_33 *v3;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14591a370_32 *)sub_144e68150(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14a922f20;
    if (v2 != NULL) {
        v3 = (struct s_14591a370_33 *)sub_141a1fce0(v2, v1->f0x2e0_32);
        if (v3 != NULL) {
            if (v3->f0x19_8 == 1) {
                sub_141c2c410(a1, *(uint32_u *)(v3->f0x10_64 + 20), 1, (__clobbered_r9 & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}
