#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446147f0.h"
#include "unsorted/140003340.h"
#include "unsorted/1405618f0.h"
#include "unsorted/144da10f0.h"
#include "unsorted/145203a10.h"
#include "unsorted/14520b510.h"

int8_t class_1466490f0__vf4(void)
{
    uint32_t v1;
    struct s_1446147f0_33 *v2;
    struct s_1446147f0_34 *v3;

    v1 = *(uint32_u *)(sub_14520d610() + 156);
    v2 = (struct s_1446147f0_33 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        v3 = (struct s_1446147f0_34 *)sub_145203a10(v2->f0x660_64, 23);
        if (v3 != NULL) {
            return v3->f0x22a_8 ^ 1;
        }
    }
    return 0;
}
