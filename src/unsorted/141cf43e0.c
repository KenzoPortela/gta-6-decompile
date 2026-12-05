#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cf43e0.h"
#include "unsorted/1415063e0.h"
#include "unsorted/144eebc90.h"

int8_t sub_141cf43e0(struct s_141cf43e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4;
    uint8_t v2;
    uint32_t v3;
    struct s_141cf43e0_32 *v5;

    v1 = sub_144eec1e0(a1->f0x68_32);
    v2 = 255;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return v2;
    }
    v4 = a2 / v3;
    v5 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v3) << 3));
    for (;;) {
        if (v5 == NULL) {
            v2 = 255;
            break;
        }
        if (v5->f0x0_32 == a2) {
            v2 = v5->f0x4_8;
            break;
        }
        v5 = (struct s_141cf43e0_32 *)v5->f0x8_64;
    }
    return v2;
}
