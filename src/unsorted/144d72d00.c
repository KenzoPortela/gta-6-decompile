#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d72d00.h"
#include "unsorted/1404a4970.h"
#include "unsorted/140adf130.h"
#include "unsorted/141a1b690.h"
#include "unsorted/144d74ec0.h"
#include "unsorted/145282af0.h"

uint64_t sub_144d72d00(uint64_t a1, uint64_t a2, struct s_144d72d00_2 *a3, uint64_t a4)
{
    struct s_144d72d00_32 *v1;
    struct s_144d72d00_36 *v2;
    struct s_144d72d00_37 *v3;
    uint8_t v4;
    uint32_t v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    v1 = (struct s_144d72d00_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_144d74ec0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x40_64 + 768) + 16) + 0x52d0), &local_18);
    v2 = (struct s_144d72d00_36 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d72d00_37 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) + 1;
    v3->f0x0_32 = v6;
    v3->f0x10_8 = v4;
    return v6;
}
