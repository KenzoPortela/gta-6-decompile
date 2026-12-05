#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cec7d0.h"
#include "unsorted/1403416b0.h"
#include "unsorted/141852b70.h"
#include "unsorted/1422241e0.h"
#include "unsorted/143ccc8e0.h"

void sub_143cec7d0(void)
{
    uint32_t v1;
    uint64_t v2, v3, v6;
    void *v4, *v5;
    uint8_t v7;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492df964;
    if (v1 == 0) {
        *(uint32_u *)&g_1492df964 = 0;
        return;
    }
    v2 = *(uint64_u *)&g_1492df968 + 20;
    v3 = 0;
    do {
        v4 = (void *)(v2 + v3);
        v5 = (void *)sub_1422241e0(*(uint32_u *)v4);
        if (v5 != NULL) {
            v6 = (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(v4 - 4);
            v7 = *(uint8_t *)(v4 - 3);
            local_38 = *(uint128_u *)(v4 - 20);
            sub_141852bb0(&local_38, v6, v7, v5);
        }
        v3 = v3 + 24;
    } while (((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) != v3);
    *(uint32_u *)&g_1492df964 = 0;
    return;
}
