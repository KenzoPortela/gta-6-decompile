#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145dad9e0.h"
#include "unsorted/140341610.h"
#include "unsorted/140d95330.h"
#include "unsorted/14192ce10.h"
#include "unsorted/141be5e00.h"
#include "unsorted/144fefc00.h"
#include "unsorted/144fefc30.h"

void *sub_145dad9e0(void *a1)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5, *v7;
    uint32_t v6;

    v1 = *(uint32_u *)&g_1492df6a4;
    v2 = *(ptr_u *)&g_1492df6a8;
    v3 = v1 * 56 + (uint64_t)v2;
    if ((uint64_t)a1 + 56 != v3) {
        v4 = a1 + 104;
        for (;;) {
            v5 = v4 - 96;
            *(uint64_u *)(v4 - 104) = *(uint64_u *)(v4 - 48);
            sub_140d957a0(v5);
            sub_14192d780(v5, v4 - 40);
            *(uint64_u *)(v4 - 64) = *(uint64_u *)(v4 - 8);
            sub_144fefc00(v4 - 56, v4);
            if ((uint64_t)v4 + 8 != v3) {
                v4 = v4 + 56;
            } else {
                break;
            }
        }
        v1 = *(uint32_u *)&g_1492df6a4;
        v2 = *(ptr_u *)&g_1492df6a8;
    }
    v6 = (uint32_t)v1 - 1;
    *(uint32_u *)&g_1492df6a4 = v6;
    v7 = v2 + (uint64_t)v6 * 56;
    sub_144fefc30(v7 + 48);
    sub_140d95680(v7 + 8);
    return a1;
}
