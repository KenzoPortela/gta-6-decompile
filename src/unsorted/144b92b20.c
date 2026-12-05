#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b92b20.h"
#include "unsorted/140001000.h"
#include "unsorted/1421414f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1453ab2d0.h"

void sub_144b92b20(void *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_1453ab2d0_0 *v4;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_1421414f0(local_38);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v1 + v3);
            if (v4 != NULL) {
                sub_1453ab2d0(v4, 1, a1 + 280);
            }
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    return;
}
