#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc27e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140080cb0.h"
#include "unsorted/1400fbb70.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/145245780.h"

struct s_145cc27e0_16 *sub_145cc27e0(struct s_14060d320_0 *a1)
{
    struct s_145cc27e0_32 *v1;
    struct s_145cc27e0_33 *v2;
    struct s_145cc27e0_16 *v3;

    v1 = (struct s_145cc27e0_32 *)sub_145245780(a1);
    if (v1 == NULL) {
        return sub_14060d320(a1);
    }
    v2 = (struct s_145cc27e0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_145cc27e0_16 *)v2->f0x898_64;
        if (v3 != NULL && v3->f0xfa_8 == 8) {
            return v3;
        }
    }
    return sub_14060d320(a1);
}
