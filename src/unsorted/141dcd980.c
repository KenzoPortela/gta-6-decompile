#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141dcd980.h"
#include "unsorted/140229980.h"
#include "unsorted/140fbeab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145bcf820.h"

void sub_141dcd980(struct s_141dcd980_0 *a1)
{
    uint128_t xmm6;
    uint32_t v1, v2;
    uint64_t v3, v4, v8, v9;
    struct s_141dcd980_32 *v5, *v6, *v7;

    v1 = a1->f0x0_32;
    *(uint32_u *)&g_1487a1158 = v1;
    v2 = a1->f0x4_32;
    *(uint32_u *)&g_1487a115c = v2;
    *(uint64_u *)&g_1487a1150 = sub_144f97130((uint64_t)v1 << 3);
    if (v1 != 0) {
        v3 = (uint64_t)v2 * 56;
        if (v2 != 0) {
            v4 = 0;
            do {
                v5 = (struct s_141dcd980_32 *)sub_144f97130(v3);
                if (v5 == NULL) goto continue_141dcda48;
                v6 = v5;
                do {
                    v7 = (void *)v6 + 56;
                    *(uint128_u *)v6 = v_eq32x4(xmm6, xmm6);
                    v6->f0x10_32 = 0;
                    *(uint64_u *)((void *)v6 + 20) = 0;
                    *(uint64_u *)((void *)v6 + 28) = 0x3f8000003f800000;
                    v6->f0x24_32 = 0xffffffff;
                    v6->f0x34_8 = 0;
                    v6->f0x28_64 = 0;
                    v6->f0x30_16 = 0;
                    v6 = v7;
                } while ((uint64_t)v6 != (uint64_t)v5 + v3);
            continue_141dcda48:
                *(ptr_u *)(*(uint64_u *)&g_1487a1150 + (v4 << 3)) = v5;
                v4 = v4 + 1;
            } while (v4 != v1);
        } else {
            v8 = 0;
            do {
                v9 = sub_144f97130(v3);
                *(uint64_u *)(*(uint64_u *)&g_1487a1150 + (v8 << 3)) = v9;
                v8 = v8 + 1;
            } while (v1 != v8);
        }
    }
    *(uint32_u *)&g_1487a1160 = (uint32_t)f64_to_i64_trunc(as_f64((uint64_t)sub_145bcf820(a1->f0x8_32 << 8))) - 8;
    return;
}
