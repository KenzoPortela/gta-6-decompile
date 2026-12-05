#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bdf440.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14526e340.h"

void sub_144bdf440(struct s_144bdf440_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_144bdf440_32 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144bdf440_32 *)sub_14526e340(local_28);
        if ((!(a2 >= 0.0f) | (v3 == NULL)) == 0) {
            *(float_u *)(sub_144fa1860(v3->f0x9c_32) + 56) = a2;
        }
    }
    return;
}
