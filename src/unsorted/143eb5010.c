#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143eb5010.h"
#include "unsorted/140004b40.h"
#include "unsorted/141e81850.h"
#include "unsorted/143e81730.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145967600.h"
#include "unsorted/145996700.h"
#include "unsorted/145dc3a60.h"

uint64_t sub_143eb5010(void *a1)
{
    uint64_t v1, v2, v3, v6;
    void *v4, *v5, *v7;
    uint8_t local_50[17];

    sub_140004b40(&g_1498f77a8);
    v1 = 0;
    v2 = 0;
    for (;;) {
        sub_141e81850(local_50, a1);
        v3 = *(uint32_u *)&local_50[12];
        v4 = *(ptr_u *)local_50;
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v4 + v3 * 24 + 8) = 0;
        }
        if (v1 >= *(uint32_u *)(v4 + v3 * 24 + 12)) {
            v5 = (void *)sub_145dc3a60(*(uint32_u *)a1);
            if (v5 != NULL) {
                sub_145996700(v5);
            }
            return sub_144d9dab0(&g_1498f77a8);
        }
        sub_141e81850(local_50, a1);
        v6 = *(uint32_u *)&local_50[12];
        v7 = *(ptr_u *)local_50;
        if (*(uint8_t *)&local_50[16] == 1) {
            *(uint128_u *)(v7 + v6 * 24 + 8) = 0;
        }
        sub_145967600(*(uint64_u *)(v7 + v6 * 24 + 16) + v2, a1);
        v1 = v1 + 1;
        v2 = v2 + 32;
    }
}
