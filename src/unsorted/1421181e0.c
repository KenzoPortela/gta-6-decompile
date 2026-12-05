#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421181e0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140086830.h"

void sub_1421181e0(struct s_1421181e0_0 *a1, int32_t a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1421181e0_32 *v3;
    uint8_t v5;

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + v2 + 112);
        if ((uint32_t)VCALL(v3, 3)(v3)   == 2) {
            v4 = v3->f0x28_64 + ((int64_t)a2 << 7);
            v5 = *(uint8_t *)v4;
            *(uint8_t *)v4 = ((~v5 << 4) & 0x10) | v5 | 1;
            return;
        }
        v2 = v2 + 8;
    } while ((uint64_t)v1 << 3 != v2);
    return;
}
