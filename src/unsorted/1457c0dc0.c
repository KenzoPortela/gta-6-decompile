#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457c0dc0.h"
#include "unsorted/140ad6430.h"
#include "unsorted/141786dd0.h"
#include "unsorted/144d9a260.h"

void sub_1457c0dc0(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    void *v3, *v6;

    v1 = sub_144d9c140(8, (uint64_t)a1 << 5);
    v2 = *(uint32_u *)&g_1475a0ac4;
    v3 = *(ptr_u *)&g_1475a0ac8;
    if (v2 != 0) {
        v4 = (uint64_t)v2 << 5;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                *(v256_u *)v6 = *(v256_u *)(v3 + v5);
            }
            v5 = v5 + 32;
        } while (v4 != v5);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(uint64_u *)&g_1475a0ac8 = v1;
    *(uint32_u *)&g_1475a0ac0 = a1;
    return;
}
