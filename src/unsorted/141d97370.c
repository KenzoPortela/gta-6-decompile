#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d97370.h"
#include "unsorted/14005b720.h"

int8_t sub_141d97370(struct s_141d97370_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    bool v7;
    uint64_t v8, v9;

    for (;;) {
    continue_141d97371:
        if (a1->f0x4_32 != a1->f0x8_32) {
            v1 = a1->f0x0_32;
            v2 = v1 - 1;
            for (;;) {
                v3 = a1->f0x4_32;
                v4 = v3 + 1;
                v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
                if (v5 != v4) goto continue_141d973ac;
                v6 = a1->f0x4_32;
                v7 = v3 == v6;
                a1->f0x4_32 = v7 ? v4 : v6;
                if (v7) {
                    v8 = (uint32_t)(v7 ? (uint64_t)v3 : (uint64_t)v6) & v2;
                    v9 = v8 << 2;
                    *(uint32_u *)a2 = *(uint32_u *)(a1->f0x18_64 + v9);
                    *(uint32_u *)(a1->f0x10_64 + v9) = v3 + v1;
                    return 1;
                }
            continue_141d973ac:
                if (v4 > v5) goto continue_141d97371;
            }
        }
        return 0;
    }
}
