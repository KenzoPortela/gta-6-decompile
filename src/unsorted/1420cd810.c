#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420cd810.h"
#include "unsorted/141bcdd00.h"
#include "unsorted/14512da80.h"
#include "unsorted/14589e990.h"

void sub_1420cd810(struct s_1420cd810_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v6, v7, v8, v9, v13, v14, v15;
    uint64_t v5, v11, v12, v16;
    bool v10;

    a1->f0x20_32 = a2;
    sub_141bcdd00(a1, a2);
    v1 = 0;
    while (v1 != a2) {
        v2 = a1->f0x0_32;
        if (a1->f0x8_32 - a1->f0x4_32 >= v2) goto continue_b7;
        v3 = v2;
        do {
            v4 = v3 - 1;
            v5 = a1->f0x8_32;
            for (;;) {
                v6 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v5 & v4) << 2));
                if (v6 != (uint32_t)v5) {
                    v7 = a1->f0x8_32;
                    if (v6 < (uint32_t)v5) break;
                    v5 = v7;
                } else {
                    v8 = v5 + 1;
                    v9 = a1->f0x8_32;
                    v10 = (uint32_t)v5 == v9;
                    a1->f0x8_32 = v10 ? v8 : v9;
                    v11 = v10 ? v5 : (uint64_t)v9;
                    if ((uint32_t)v5 == v9) {
                        v12 = (uint64_t)((uint32_t)v11 & v4) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v12) = v1;
                        *(uint32_u *)(a1->f0x10_64 + v12) = v8;
                        goto continue_b7;
                    }
                    v5 = v11;
                }
            }
            v13 = a1->f0x0_32;
            v3 = v13;
        } while (v7 - a1->f0x4_32 < v3);
    continue_b7:
        v14 = v1 + 1;
        v1 = v14;
    }
    v15 = a2 << 8;
    v16 = sub_14589e990(64, v15);
    a1->f0x28_64 = v16;
    if (v15 == 0) {
        return;
    }
    sub_14512e470(v16, (uint64_t)v15 << 2); return;
}
