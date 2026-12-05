#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422f9e50.h"
#include "unsorted/140007b80.h"

void sub_1422f9e50(uint32_t a1, void *a2, struct s_1422f9e50_2 *a3)
{
    void *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    uint8_t local_28[8];

    if (a1 == 0) {
        return;
    }
    v1 = a2;
    for (;;) {
        v2 = *(uint32_u *)v1;
        v3 = *(uint32_u *)(v1 + 4);
        v4 = a3->f0x0_64;
        v5 = a3->f0x8_64;
        if (v4 == 0) {
            *(uint32_u *)local_28 = v2;
            *(uint32_u *)&local_28[4] = v3;
            ((fn_t)v5)(local_28, v3, a3, v2);
        } else {
            *(uint32_u *)local_28 = v2;
            *(uint32_u *)&local_28[4] = v3;
            ((fn_t)v5)(v4, local_28, a3, v2);
        }
        v1 = v1 + 8;
        if ((uint64_t)v1 == (uint64_t)a2 + ((uint64_t)a1 << 3)) break;
    }
    return;
}
