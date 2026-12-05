#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422d4b90.h"
#include "unsorted/14000aa70.h"

int32_t sub_1422d4b90(void *a1, uint16_t a2, uint32_t a3, void *a4)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;
    struct s_1422d4b90_32 *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a1 + v2);
            if (v4->f0xc48_32 == a3) {
                v1 = v3 + 1;
                *(ptr_u *)(a4 + ((int64_t)v3 << 3)) = v4;
                if (v3 > 6) {
                    return v1;
                }
                v3 = v1;
            }
            v2 = v2 + 8;
        } while ((uint32_t)a2 << 3 != v2);
        v1 = v3;
    }
    return v1;
}
