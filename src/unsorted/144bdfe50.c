#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdfe50.h"
#include "unsorted/140001000.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/1429693f0.h"
#include "unsorted/144e72170.h"

void sub_144bdfe50(struct s_144bdfe50_0 *a1, uint128_t a2)
{
    struct s_144bdfe50_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144bdfe50_32 *)sub_144e726b0(a1->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x3a0_32 = a2;
            sub_1429693f0(v1, a2);
            v1->f0x3ac_32 = a2;
            v1->f0x3a4_32 = a2;
        }
    }
    return;
}
