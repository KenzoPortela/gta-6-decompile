#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14458a9e0.h"
#include "unsorted/14001cc30.h"

int32_t sub_14458a9e0(void *a1, uint64_t a2)
{
    uint64_t v1, v2;
    int32_t v3, v5, v6;
    struct s_14458a9e0_32 *v4;

    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v1 = a2 - 1;
    v2 = 0;
    v3 = 0x7fffffff;
    do {
        v4 = *(ptr_u *)(a1 + (v2 << 3));
        if ((int32_t)v4->f0x0_32 < 0) {
            v5 = v4->f0x16_16;
        } else {
            v5 = v4->f0x18_32;
        }
        v6 = v5 < v3 ? v5 : v3;
        v2 = v2 + 1;
        v3 = v6;
    } while ((v1 < 0x7fffffff ? v1 : 0x7fffffff) + 1 != v2);
    return v6;
}
