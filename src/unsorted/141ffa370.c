#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ffa370.h"
#include "unsorted/14001a900.h"
#include "unsorted/144f1f5f0.h"

int8_t sub_141ffa370(struct s_141ffa370_0 *a1, void *a2)
{
    struct s_141ffa370_32 *rax;
    uint32_t v1, v5;
    void *v2, *v4, *v6, *v9;
    uint64_t v3, v7;
    struct s_141ffa370_33 *v8;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x4c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = 0;
        do {
            rax = (struct s_141ffa370_32 *)sub_144f1f810(*(uint32_u *)(v2 + v3));
            if (rax == NULL) goto continue_b14;
            local_48 = *(uint128_t *)a2;
            v4 = (void *)rax->f0x18_64;
            if (v4 == NULL) goto continue_b14;
            rax = (struct s_141ffa370_32 *)VCALL(v4, 8)(v4, &local_48);
            if ((uint8_t)(uint64_t)rax != 0) {
                return 0;
            }
        continue_b14:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    v5 = a1->f0x3c_32;
    if (v5 == 0) {
        return 1;
    }
    v6 = (void *)a1->f0x40_64;
    v7 = 0;
    for (;;) {
        v8 = (struct s_141ffa370_33 *)sub_144f1f810(*(uint32_u *)(v6 + v7));
        if (v8 != NULL) {
            local_58 = *(uint128_t *)a2;
            v9 = (void *)v8->f0x18_64;
            if (v9 != NULL) {
                rax = (struct s_141ffa370_32 *)VCALL(v9, 8)(v9, &local_58);
                if ((uint8_t)(uint64_t)rax != 0) break;
            }
        }
        v7 = v7 + 4;
        if ((uint64_t)v5 << 2 == v7) {
            return 0;
        }
    }
    return 1;
}
