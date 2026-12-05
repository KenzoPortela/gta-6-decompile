#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c3c7e0.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/14081c020.h"
#include "unsorted/1409e4b70.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/1418b3210.h"
#include "unsorted/141c3c870.h"

void sub_141c3c7e0(struct s_141c3c7e0_0 *a1, uint32_t a2, void *a3, uint128_t a4, uint64_t a5, uint8_t a6)
{
    uint8_t v1;
    struct s_1418b3210_1 *v2;
    struct s_141c3c870_0 *v3;
    uint128_t local_48;

    v1 = a6;
    v2 = (struct s_1418b3210_1 *)a5;
    v3 = (struct s_141c3c870_0 *)sub_1409e4b70(a1, a2, 1);
    if (v3 == NULL) {
        return;
    }
    local_48 = *(uint128_t *)a3;
    sub_141c3c870(v3, &local_48, a4, v2, v1);
    sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1648), a1->f0x0_64); return;
}
