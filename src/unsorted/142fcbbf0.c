#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcbbf0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/144f9fd70.h"

int32_t sub_142fcbbf0(struct s_142fcbbf0_0 *a1)
{
    struct s_144fa4cb0_1 *v1;
    struct s_142fcbbf0_32 *v2;

    if ((a1->f0x160_8 & 8) == 0) {
        v1 = (struct s_144fa4cb0_1 *)sub_1416a4a50(a1);
        if (v1 != NULL) {
            v2 = (struct s_142fcbbf0_32 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v1, 0);
            if (v2 == NULL) {
                return 0;
            }
            return (uint32_t)(v2->f0xa4_8 & 1);
        }
    }
    return 0;
}
