#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443e1e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140372fb0.h"
#include "unsorted/1408bd0c0.h"
#include "unsorted/140947d60.h"
#include "unsorted/140bbf880.h"
#include "unsorted/140f1c7d0.h"
#include "unsorted/142449ce0.h"

uint64_t sub_1443e1e30(uint64_t a1, struct s_140947d60_1 *a2, void *a3, uint128_t a4)
{
    uint64_t rax;
    uint8_t v1;
    struct s_1443e1e30_32 *v2;

    v1 = a2 == NULL;
    if (((a1 == 0) | v1) != 0) {
        v2 = (struct s_1443e1e30_32 *)((rax & 0xffffffffffffff00) | v1);
    } else {
        v2 = (struct s_1443e1e30_32 *)sub_140f1c7d0(&g_14a98d8e0, 0);
        if (v2 != NULL) {
            v2->f0x28_64 = a1;
            sub_140947d60(v2, a2, 1);
            *(uint128_t *)v2 = *(uint128_t *)a3;
            v2->f0x15c_32 = (v2->f0x15c_32 & 0xfffffffa) + 1;
            sub_142449ce0(v2, 3);
            ((float (*)(FD_ANYARGS))sub_140bbf880)(v2, a4, 0.0, 0.0, 0, 0x3f800000, 0,   &v2);
        }
    }
    return (uint64_t)v2;
}
