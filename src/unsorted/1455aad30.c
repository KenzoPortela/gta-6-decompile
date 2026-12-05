#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455aad30.h"

int32_t sub_1455aad30(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t rax;
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v3;

    if (a1 != a3) {
        v1 = 0;
    } else {
        if (a1 != 0) {
            v2 = 0;
            for (;;) {
                v3 = v2 << 3;
                v4 = *(uint32_u *)(a4 + v3) & 0x3fffff;
                v5 = *(uint32_u *)(a2 + v3) & 0x3fffff;
                v6 = v5 != 0x3fffff ? (uint32_t)((v4 == v5) & (v4 != 0x3fffff)) : (uint32_t)(v4 == 0x3fffff);
                if ((uint8_t)v6 != 1) {
                    return v6;
                }
                if ((uint64_t)a1 - 1 == v2) {
                    return v6;
                }
                v2 = v2 + 1;
            }
        }
        v1 = (rax & 0xffffffffffffff00) | 1;
    }
    return v1;
}
