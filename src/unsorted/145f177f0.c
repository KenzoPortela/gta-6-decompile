#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f177f0.h"
#include "unsorted/145208280.h"
#include "unsorted/145f178b0.h"
#include "unsorted/145f17960.h"

uint64_t sub_145f177f0(struct s_145f177f0_0 *a1)
{
    uint64_t v1, v7, v8, v11;
    struct s_145f177f0_32 *v2;
    struct s_145f177f0_33 *v3;
    uint32_t v4, v5, v6;
    void *v9;
    uint128_t v10;

    v1 = a1->f0x0_64;
    v2 = (struct s_145f177f0_32 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_145f178b0) {
        return ((fn_t)v1)(v2);
    }
    v3 = (struct s_145f177f0_33 *)v2->f0x0_64;
    if (v2->f0x10_8 == 1) {
        v2->f0xc_32 = v3->f0x4_32;
    } else {
        v4 = v2->f0xc_32;
        v5 = v3->f0x4_32;
        if (v5 < v4) {
            if (v3->f0x0_32 >= v4) {
                v6 = v5;
            } else {
                sub_145f17960(v3, v4);
                v6 = v3->f0x4_32;
            }
            if (v6 != v4) {
                v7 = v6;
                v8 = (v7 << 5) + (v7 << 6);
                v9 = (void *)(v3->f0x8_64 + v8);
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v10);
                v11 = ((uint64_t)v4 << 5) + ((uint64_t)v4 << 6) - v8;
                do {
                    if (v9 != NULL) {
                        *(uint16_u *)(v9 + 84) = v10;
                        *(uint16_u *)(v9 + 86) = 0;
                    }
                    v9 = v9 + 96;
                    v11 = v11 - 96;
                } while (v11 != 0);
            }
        }
        v3->f0x4_32 = v4;
    }
    v2->f0x10_8 = 0;
    v2->f0x8_32 = v2->f0x8_32 + 1;
    return 0;
}
