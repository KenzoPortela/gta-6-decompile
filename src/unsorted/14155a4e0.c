#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14155a4e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/142aec820.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451ad320.h"

void sub_14155a4e0(void *a1, uint32_t a2, struct s_14155a4e0_2 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2;
    struct s_14155a4e0_32 *v3;
    struct s_142aeefa0_0 *v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    v2 = sub_144fc04a0(a3->f0x9c_32);
    if (v2 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_140004b40(&g_1492c73e8);
    v3 = (struct s_14155a4e0_32 *)sub_144e28f80(v2);
    v4 = (struct s_142aeefa0_0 *)sub_1451ad320(v3->f0x0_32, v3->f0x8_64, a4);
    if (v4 != NULL) {
        if (v1 == 0) {
            local_58 = 0;
        } else {
            local_48 = *(uint128_t *)((void *)a3 + 112);
            sub_144dc3790(&local_48, &local_58);
        }
        sub_142aef980(v4, a1, a2, &local_58);
        sub_144d9dab0(&g_1492c73e8); return;
    }
    sub_144d9dab0(&g_1492c73e8);
    *(uint32_u *)a1 = 0;
    return;
}
