#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420baf00.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140bcfdd0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/145220e30.h"

void sub_1420baf00(struct s_1420baf00_0 *a1, uint8_t a2, void *a3, void *a4)
{
    uint128_t v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t v4, v5;
    uint128_t local_48;

    *(uint128_t *)a4 = *(uint128_t *)((void *)a1 + 80);
    v1 = *(uint128_t *)(sub_145220e30() + 144);
    v2 = a1->f0x9c_32;
    v3 = sub_1450bb780(v2);
    v4 = a1->f0x30_8;
    if (((v4 == 2) & (v3 != 0)) != 1) {
        v5 = v4;
    } else {
        sub_144e40a00(sub_1450bb780(v2), &local_48);
        *(uint128_t *)a3 = v_fsub32x4(local_48, v1);
        v5 = a1->f0x30_8;
    }
    if (a2 != 0 && v5 == 3) {
        *(uint128_t *)a3 = v_fsub32x4(*(uint128_t *)(sub_144e63d10(a1->f0x9c_32) + 1568), v1);
    }
    return;
}
