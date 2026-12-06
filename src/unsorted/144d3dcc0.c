#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d3dcc0.h"
#include "unsorted/140019da0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140adf130.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

uint64_t sub_144d3dcc0(uint64_t a1, uint64_t a2, struct s_144d3dcc0_2 *a3, uint64_t a4)
{
    struct s_144d3dcc0_32 *v1;
    struct s_144d3dcc0_33 *v2;
    struct s_144d3dcc0_34 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_144d3dcc0_32 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_140019da0(v1->f0x50_32, &local_18);
    v2 = (struct s_144d3dcc0_33 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_144d3dcc0_34 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 2;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}
