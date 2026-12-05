#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145f178b0.h"
#include "unsorted/145208280.h"
#include "unsorted/145f177f0.h"
#include "unsorted/145f17960.h"

int32_t sub_145f178b0(struct s_145f178b0_0 *a1)
{
    struct s_145f178b0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v9;
    void *v7;
    uint128_t v8;

    v1 = (struct s_145f178b0_32 *)a1->f0x0_64;
    if (a1->f0x10_8 == 1) {
        a1->f0xc_32 = v1->f0x4_32;
    } else {
        v2 = a1->f0xc_32;
        v3 = v1->f0x4_32;
        if (v3 < v2) {
            if (v1->f0x0_32 >= v2) {
                v4 = v3;
            } else {
                sub_145f17960(v1, v2);
                v4 = v1->f0x4_32;
            }
            if (v4 != v2) {
                v5 = v4;
                v6 = (v5 << 5) + (v5 << 6);
                v7 = (void *)(v1->f0x8_64 + v6);
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                v9 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6) - v6;
                do {
                    if (v7 != NULL) {
                        *(uint16_u *)(v7 + 84) = v8;
                        *(uint16_u *)(v7 + 86) = 0;
                    }
                    v7 = v7 + 96;
                    v9 = v9 - 96;
                } while (v9 != 0);
            }
        }
        v1->f0x4_32 = v2;
    }
    a1->f0x10_8 = 0;
    a1->f0x8_32 = a1->f0x8_32 + 1;
    return 0;
}
