#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145414d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1408e1950.h"

void sub_145414d30(void *a1, struct s_1408e3500_0 *a2)
{
    struct s_145414d30_32 *v1;
    uint32_t v2;
    void *v3, *v5;
    uint64_t v4;

    *(v256_u *)(a1 + 8) = v256(0, 0, 0, 0);
    if (a2 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = *(ptr_u *)(v3 + v4 + 16);
        if (v5 != NULL) {
            if ((uint8_t)VCALL(v5, 1)(v5, 0xa2b562e8)   != 0) {
                sub_1408e3500(a2, v5);
            }
        }
        v4 = v4 + 32;
        if ((uint64_t)v2 << 5 == v4) break;
    }
    return;
}
