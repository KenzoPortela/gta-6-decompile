#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144aa2560.h"
#include "unsorted/140007b80.h"
#include "unsorted/140051d40.h"
#include "unsorted/1428c8700.h"
#include "unsorted/14433a9f0.h"
#include "unsorted/14526e340.h"

int8_t sub_144aa2560(struct s_144aa2560_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_14433a9f0_0 *v3;
    struct s_144aa2560_32 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_14433a9f0_0 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_144aa2560_32 *)sub_14433a9f0(v3);
            if (v4 != NULL) {
                v4->f0x810_32 = as_u32(a2);
                return 1;
            }
        }
    }
    return 0;
}
