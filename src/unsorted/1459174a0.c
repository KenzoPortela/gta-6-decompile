#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459174a0.h"
#include "unsorted/1400c1000.h"
#include "unsorted/14030c090.h"

int8_t sub_1459174a0(struct s_1459174a0_0 *a1, uint64_t a2)
{
    uint32_t v1, v7;
    uint8_t v2;
    void *v3, *v6;
    uint64_t v4;
    struct s_1459174a0_32 *v5;
    uint32_t local_14;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + v4);
            if (v5->f0x0_64 == a2) {
                v6 = (void *)v5->f0x8_64;
                VCALL(v6, 23)(v6, &local_14, 0, v4);
                v7 = local_14;
                return v7 == a1->f0x4_32;
            }
            v4 = v4 + 8;
        } while ((uint64_t)v1 << 3 != v4);
        v2 = 0;
    }
    return v2;
}
