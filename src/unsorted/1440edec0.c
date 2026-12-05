#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440edec0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1440ede80.h"
#include "unsorted/144da6540.h"

void sub_1440edec0(void)
{
    struct s_1440edec0_32 *v1;
    struct s_1440edec0_33 *v2;
    struct s_1440edec0_34 *v3;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1440edec0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1440edec0_34 *)v2->f0x1068_64;
            if (v3 != NULL) {
                v3->f0x6cd_8 = v3->f0x6cd_8 - 1;
            }
        }
    }
    return;
}
