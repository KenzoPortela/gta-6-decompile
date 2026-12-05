#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142080b40.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031d50.h"
#include "unsorted/144e24ee0.h"

uint64_t sub_142080b40(struct s_142080b40_0 *a1, void *a2, struct s_142080b40_2 *a3)
{
    struct s_142080b40_32 *v1;
    struct s_142080b40_33 *v2;

    v1 = (struct s_142080b40_32 *)sub_144e258f0(a1);
    if (v1 != a2) {
        if (a3 != NULL) {
            return a3->f0x30_64;
        }
        v2 = (struct s_142080b40_33 *)a1->f0x20_64;
        if (v2 != NULL) {
            if (v2->f0x8_64 != 0) {
                a3 = (struct s_142080b40_2 *)v2->f0x8_64;
                return a3->f0x30_64;
            }
        }
        return 0;
    }
    a3 = *(ptr_u *)(v1->f0x1a8_64 + 16);
    return a3->f0x30_64;
}
