#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdd260.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140350170.h"
#include "unsorted/1418f83e0.h"
#include "unsorted/141c3c7e0.h"
#include "unsorted/1452da260.h"

void sub_143cdd260(struct s_1452da260_0 *a1, struct s_143cdd260_1 *a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2, v5;
    uint8_t v3, v4;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = a6;
    v4 = a5;
    *(uint64_u *)local_58 = v1;
    *(uint64_u *)&local_58[8] = v2;
    if (v1 == 0) {
        v5 = 0;
    } else {
        v5 = sub_140350170(local_58);
    }
    local_48 = *(uint128_t *)a3;
    sub_143cdd2f0(a1, v5, &local_48, a4, v4, v3);
    return;
}

uint64_t sub_143cdd2f0(struct s_1452da260_0 *a1, uint64_t a2, void *a3, uint128_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rax;
    uint8_t v1, v3, v4;
    uint64_t v2;
    uint128_t local_48;

    v1 = a1 == NULL;
    if (((a2 == 0) | v1) != 0) {
        v2 = (rax & 0xffffffffffffff00) | v1;
    } else {
        v3 = a6;
        v4 = a5;
        v2 = sub_1452da260(a1);
        if (v2 != 0) {
            local_48 = *(uint128_t *)a3;
            sub_141c3c7e0(v2 + 7024, v4, &local_48, a4, a2, v3);
            return sub_1418f83e0(a1);
        }
    }
    return v2;
}
