#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426bd2a0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140069d60.h"
#include "unsorted/14067b880.h"
#include "unsorted/140f36b30.h"
#include "unsorted/141460120.h"
#include "unsorted/141fea820.h"
#include "unsorted/142f4e0f0.h"
#include "unsorted/142f53310.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144fce000.h"

void sub_1426bd2a0(struct s_1426bd2a0_0 *a1)
{
    struct s_1426bd2a0_33 *v1;
    struct s_1426bd2a0_34 *v2;
    struct s_1426bd2a0_35 *v3;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = (struct s_1426bd2a0_33 *)sub_141460980(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1426bd2a0_34 *)sub_144fce000(v1->f0x14_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1426bd2a0_35 *)sub_140f371e0(v2->f0x88_32);
    if (v3 == NULL || v3->f0x2b58_32 != 1) {
        return;
    }
    if (a1->f0x10_8 == 0) {
        sub_141fea820(v3);
    }
    if (a1->f0x11_8 == 1) {
        local_48 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_48, local_28);
        sub_142f51960(v3, a1->f0x0_64, local_28);
        local_58 = *(uint128_t *)(a1->f0x8_64 + 112);
        sub_144dc3790(&local_58, local_38);
        sub_142f53310(v3, local_38);
    }
    return;
}
