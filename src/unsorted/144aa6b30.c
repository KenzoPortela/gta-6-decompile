#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa6b30.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140d35050.h"
#include "unsorted/144a9abb0.h"
#include "unsorted/144ebf810.h"

int32_t sub_144aa6b30(struct s_144aa6b30_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_144ec0400_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144ec0400_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            return sub_144ec0400(v3, *(uint32_u *)(g_1466cea70 + ((int64_t)a2 << 2)), 0, 0);
        }
    }
    return 0;
}
