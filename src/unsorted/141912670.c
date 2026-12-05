#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141912670.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400682f0.h"
#include "unsorted/1419126f0.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"

int32_t sub_141912670(uint32_t a1, uint32_t a2, struct s_1419126f0_2 *a3, struct s_1419126f0_0 *a4)
{
    if (a3 != NULL) {
        return sub_141912680(a1, a2, a3, a4);
    }
    return 0;
}

int8_t sub_141912680(uint32_t a1, uint32_t a2, struct s_1419126f0_2 *a3, struct s_1419126f0_0 *a4)
{
    struct s_141912680_32 *v1;
    struct s_141912680_33 *v2;

    v1 = (struct s_141912680_32 *)sub_144f1f810(a1);
    if (v1 != NULL) {
        v2 = (struct s_141912680_33 *)sub_144f93d60(v1->f0x24_32, v1->f0x28_64, 147);
        if (v2 != NULL) {
            if (v2->f0x10_16 > a2) {
                sub_1419126f0(a4, (uint64_t)a2 * 224 + v2->f0x8_64, a3, 0);
                return 1;
            }
        }
    }
    return 0;
}
