#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142035d10.h"
#include "unsorted/14001a900.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1407b9bd0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/1454f4350.h"

void sub_142035d10(struct s_142035d10_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;
    uint128_t v5, v6;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_148d3be6c;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        if ((*(uint8_t *)(g_148d3be9d + v2) & 1) != 0) goto continue_b5;
        v3 = v2 + (uint64_t)g_148d3be90;
        local_58 = *(uint128_t *)((*(uint64_u *)(*(uint64_u *)v3 + 8) & 0xfffffffffffffff0) + 112);
        sub_144dc3790(&local_58, &local_a8);
        v4 = (void *)a1->f0x18_64;
        if (v4 == NULL) goto continue_b5;
        v5 = *(uint128_t *)((void *)a1 + 144);
        v6 = local_a8;
        local_78 = *(uint128_t *)((void *)a1 + 160);
        local_68 = v5;
        local_88 = v6;
        local_98 = v6;
        if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b5;
        if ((uint8_t)VCALL(v4, 8)(v4, &local_a8, &local_88, &local_98)   != 0) {
            sub_1454f4350(*(uint64_u *)v3, 0);
            *(uint32_u *)(g_148d3be98 + v2) = 0;
        }
    continue_b5:
        v2 = v2 + 48;
    } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v2);
    return;
}
