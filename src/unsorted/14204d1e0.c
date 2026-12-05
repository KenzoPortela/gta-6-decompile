#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14204d1e0.h"
#include "unsorted/140fea770.h"

int8_t sub_14204d1e0(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t rax;
    uint64_t v1, v4, v6, v7;
    void *v2, *v3;
    uint128_t v5;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == a4) {
        if (a1 != 0) {
            v1 = 0;
            for (;;) {
                v2 = a2 + v1;
                v3 = a3 + v1;
                v4 = *(uint64_u *)v3;
                v5 = *(uint64_u *)(v2 + 8);
                v6 = *(uint64_u *)v2;
                local_58 = *(uint64_u *)(v3 + 8);
                local_48 = v5;
                v7 = sub_140fea800(v6, &local_48, v4, &local_58);
                if (((uint8_t)v7 & ((uint64_t)v2 + 16 != ((uint64_t)a1 << 4) + (uint64_t)a2)) == 0) {
                    return v7;
                }
                v1 = v1 + 16;
            }
        }
        v7 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v7 = 0;
    }
    return v7;
}
