#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d987b0.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d19fc0.h"
#include "unsorted/14121cce0.h"
#include "unsorted/144fd51c0.h"

uint64_t sub_142d987b0(struct s_142d987b0_0 *a1)
{
    struct s_142d987b0_33 *v1;
    struct s_142d987b0_34 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = (struct s_142d987b0_33 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d987b0_34 *)sub_140d12720(*(uint32_u *)((v1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_148764ee8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = sub_1401e8110(v1->f0x20_32, v1->f0x30_64, v3);
        if ((uint8_t)v5 != 0) {
            return v5;
        }
        v4 = v3;
    }
    sub_14121cce0(v1, v4, __noarg);
    v1 = (struct s_142d987b0_33 *)sub_144fd53c0();
    v2->f0xfc_32 = (uint32_t)(uint64_t)v1;
    return (uint64_t)v1;
}
