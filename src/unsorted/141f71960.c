#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f71960.h"
#include "unsorted/140835770.h"
#include "unsorted/140c8b950.h"
#include "unsorted/144da31b0.h"

int32_t sub_141f71960(void *a1)
{
    uint64_t v1;
    struct s_141f71960_32 *v2;

    v1 = sub_140c8ba90(a1);
    if (v1 != 0) {
        v2 = (struct s_141f71960_32 *)sub_144da31b0(v1 + 376);
        if (v2 != NULL) {
            return sub_14083c1e0(v2->f0x58_32, v2->f0x7f_8);
        }
    }
    return 0;
}
