#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cb3cd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1403d88b0.h"
#include "unsorted/140b1b150.h"
#include "unsorted/140cba630.h"
#include "unsorted/141661c00.h"
#include "unsorted/1425c41f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_145cb3cd0(void)
{
    void *v1;
    struct s_145cb3cd0_33 *v2;
    uint64_t v3, v4, v5;

    *(uint64_u *)&g_14909ec08 = 0;
    *(uint32_u *)&g_14909ec10 = 0;
    *(uint64_u *)&g_14909ec18 = 0;
    *(uint32_u *)&g_14909ec20 = 0;
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    *(uint128_u *)&g_14909ec28 = 0;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = v2->f0x1448_64;
    if (v3 == 0) {
        *(v256_u *)&g_14909f860 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_14909fa00 = 0;
    }
    *(v256_u *)&g_14909f960 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f940 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f920 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f900 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f8e0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f8c0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f8a0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_14909f880 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        *(v256_u *)&g_1490a0610 = v256(0, 0, 0, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v2->f0x1448_64;
    }
    if (v3 == 0) {
        *(uint32_u *)&g_1490a07b0 = 0;
    }
    *(v256_u *)&g_1490a0710 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a06f0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a06d0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a06b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0690 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0670 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0650 = v256(0, 0, 0, 0);
    *(v256_u *)&g_1490a0630 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_14909ec28 = sub_141662570();
    *(uint64_u *)&g_14909ec30 = sub_141662570();
    *(uint32_u *)&g_14909ec38 = 0;
    v4 = *(uint64_u *)&g_14909ec08;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_14909ec08 = 0;
    *(uint32_u *)&g_14909ec10 = 0;
    v5 = *(uint64_u *)&g_14909ec18;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    *(uint64_u *)&g_14909ec18 = 0;
    *(uint32_u *)&g_14909ec20 = 0;
    return;
}
