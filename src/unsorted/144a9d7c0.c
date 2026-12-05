#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a9d7c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140d35050.h"
#include "unsorted/140f41860.h"

void sub_144a9d7c0(struct s_144a9d7c0_0 *a1, int32_t a2)
{
    uint64_t v1, v2;
    struct s_140f41860_0 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_140f41860_0 *)sub_140d35050(local_18);
        if (v3 != NULL) {
            *(float_u *)(sub_140f41860(v3) + 44) = (float)a2;
        }
    }
    return;
}
