#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d98ac0.h"
#include "unsorted/140001000.h"
#include "unsorted/140a652c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/141a4f6f0.h"
#include "unsorted/1424cec10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144f81f90.h"
#include "unsorted/1457c0c60.h"

void sub_142d98ac0(struct s_142d98ac0_0 *a1, void *a2)
{
    struct s_1424d1c30_0 *v1;
    void *v2;
    uint64_t v3;
    struct s_142d98ac0_32 *v4;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1424d1c30_0 *)sub_144f81f90(a1->f0x128_32);
    if (v1 != NULL) {
        v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v3 = sub_141a4f6f0(a1);
        local_48 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_48, local_38);
        v4 = (struct s_142d98ac0_32 *)sub_1424d1c30(v1, local_38, (uint32_t)v3, 0);
        if (v4 != NULL) {
            sub_1457c0ca0(sub_140d12720(v4->f0x9c_32), v2, a2); return;
        }
    }
    return;
}
