#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420e35b0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f9fd70.h"

int8_t class_1466146f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e35b0_32 *v1;
    struct s_1420e35b0_33 *v2;

    v1 = (struct s_1420e35b0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 != NULL && v1->f0x30_8 == 4) {
        v2 = (struct s_1420e35b0_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v1, 0);
        if (v2 != NULL) {
            if ((v2->f0xa4_8 & 2) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
