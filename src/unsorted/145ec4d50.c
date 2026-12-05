#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec4d50.h"
#include "unsorted/140a905a0.h"
#include "unsorted/144d9a260.h"

void sub_145ec4d50(uint32_t a1)
{
    uint64_t v1, v2, v5, v7;
    uint32_t v3;
    void *v4, *v6;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 5));
    v3 = *(uint32_u *)&g_147c1cc04;
    v4 = *(ptr_u *)&g_147c1cc08;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = (void *)(v2 + v5);
            if (v6 != NULL) {
                v7 = (uint64_t)v4 + 24 + v5;
                *(uint128_u *)v6 = *(uint128_u *)(v7 - 24);
                *(uint32_u *)(v6 + 16) = *(uint32_u *)(v7 - 8);
                *(uint32_u *)(v6 + 20) = *(uint32_u *)(v7 - 4);
                *(uint128_u *)(v6 + 24) = *(uint128_u *)v7;
                *(uint64_u *)(v6 + 37) = *(uint64_u *)(v7 + 13);
            }
            v5 = v5 + 48;
        } while (((uint64_t)v3 << 4) + ((uint64_t)v3 << 5) != v5);
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_147c1cc08 = v2;
    *(uint32_u *)&g_147c1cc00 = a1;
    return;
}
