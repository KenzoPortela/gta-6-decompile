#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c92490.h"
#include "unsorted/140052c00.h"
#include "unsorted/140066af0.h"
#include "unsorted/14176b3c0.h"
#include "unsorted/14197bee0.h"
#include "unsorted/1450bb4a0.h"

uint64_t sub_144c92490(struct s_144c92490_0 *a1)
{
    struct s_144c92490_33 *v1;
    uint32_t v2;
    struct s_14197bee0_0 *v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (struct s_144c92490_33 *)a1->f0x8_64;
    v2 = v1->f0x30_32;
    sub_14176b3c0(a1->f0x0_64, ((uint32_t)28 >> (v2 & 0x1f)) & 1 ? (uint64_t)v1 : 0, a1->f0x30_16, v2);
    v3 = (struct s_14197bee0_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 != NULL) {
        local_18 = *(uint128_t *)((void *)a1 + 32);
        local_28 = *(uint128_t *)((void *)a1 + 16);
        v3 = (struct s_14197bee0_0 *)sub_14197bee0(v3, &local_28, &local_18);
    }
    return (uint64_t)v3;
}
