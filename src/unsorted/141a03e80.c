#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a03e80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1450261f0.h"

int32_t sub_141a03e80(struct s_144e258f0_0 *a1, int32_t a2)
{
    struct s_141a03e80_32 *v1;
    struct s_141a03e80_33 *v2;

    if (a1 == NULL) {
        return 0;
    }
    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_141a03e80_32 *)sub_144e258f0(a1);
    if (v1 != NULL) {
        v2 = (struct s_141a03e80_33 *)v1->f0x170_64;
        if (v2 != NULL && (int32_t)v2->f0x1c4_32 > a2) {
            return sub_1450261f0(v2, (uint32_t)a2, 4);
        }
    }
    return 0;
}
