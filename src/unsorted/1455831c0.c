#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455831c0.h"
#include "unsorted/140a6e770.h"
#include "unsorted/141147e20.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/14503f490.h"

int8_t sub_1455831c0(uint32_t a1, void *a2)
{
    uint8_t v1;
    uint64_t v2, v4, v5, v6;
    struct s_1455831c0_32 *v3;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            v4 = *(uint64_u *)(v3->f0x0_64 + 24);
            if (v4 != (uint64_t)class_1463cbb20__vf3) {
                if (v4 != (uint64_t)sub_141148520) {
                    if ((uint8_t)((fn_t)v4)(v3)   == 0) goto continue_b7;
                } else if (v3->f0x138_8 != 1) goto continue_b7;
            } else if ((v3->f0x7fc_8 & 1) == 0) goto continue_b7;
            if (v3->f0x137_8 != 1) goto continue_b7;
            v5 = *(uint64_u *)(v3->f0x0_64 + 16);
            if (v5 != (uint64_t)sub_14503f490) {
                if (v5 == (uint64_t)sub_144f6f700) goto continue_b7;
                if ((uint8_t)((fn_t)v5)(v3)   != 0) goto continue_b7;
            }
            if ((v3->f0x7d2_8 & 1) != 0) goto continue_b7;
            v6 = VCALL(v3, 10)(v3);
            if ((uint8_t)v6 != 0) {
                v1 = 1;
                break;
            }
        continue_b7:
            v2 = v2 + 8;
            if ((uint64_t)a1 << 3 == v2) {
                v1 = 0;
                break;
            }
        }
    }
    return v1;
}
