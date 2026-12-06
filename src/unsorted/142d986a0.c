#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d986a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1401e8110.h"
#include "unsorted/1401fc5c0.h"
#include "unsorted/140651480.h"
#include "unsorted/1406e3d60.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140d11850.h"
#include "unsorted/140d19fc0.h"
#include "unsorted/14121cce0.h"
#include "unsorted/142d987b0.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/1450001a0.h"

void sub_142d986a0(uint64_t a1)
{
    void *v1, *v5;
    uint32_t v2, v8, v9;
    struct s_142d986a0_34 *v3;
    uint64_t v4;
    struct s_142d986a0_32 *v6;
    struct s_142d986a0_33 *v7;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_1450001a0(v2) == 0) {
        v3 = (struct s_142d986a0_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v1, 38, 0, 1, 5);
        if (v3 == NULL) {
            return;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)(v5 + 8) = v1;
        }
        v3->f0x60_64 = (uint64_t)sub_142d987b0;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v6 = (struct s_142d986a0_32 *)sub_1406e43d0(v2);
        v7 = (struct s_142d986a0_33 *)sub_140d12720(*(uint32_u *)((v6->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v7 == NULL) {
            return;
        }
        v8 = *(uint32_u *)&g_148764ee8;
        if (v8 == 0) {
            v9 = 0;
        } else {
            if ((uint8_t)sub_1401e8110(v6->f0x20_32, v6->f0x30_64, v8) != 0) {
                return;
            }
            v9 = v8;
        }
        sub_14121cce0(v6, v9, __noarg);
        v7->f0xfc_32 = (uint32_t)sub_144fd53c0();
    }
    return;
}
