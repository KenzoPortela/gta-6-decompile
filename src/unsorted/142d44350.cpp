#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d44350.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140080df0.h"
#include "unsorted/140cf2580.h"
#include "unsorted/140dc6740.h"
#include "unsorted/1414f2170.h"
#include "unsorted/1416b0e20.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/1419268d0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/14513b900.h"
#include "unsorted/14513b9d0.h"
#include "unsorted/145453850.h"

void class_14636feb0::vf1(void *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d44350_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    struct s_142d44350_33 *v4;
    uint16_t v5;
    bool v7;
    void *v8;
    uint128_t v9;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[116];
    uint8_t local_b8[44];
    uint8_t local_88[90];

    v1 = (struct s_142d44350_32 *)sub_145453850(a2);
    if (v1 != NULL) {
        a2 = (void *)sub_1419268d0(((void *)(v1->f0x20_64)), v1->f0x28_16);
    }
    local_158 = *(uint128_t *)(((char *)(a2)) + 112);
    sub_144dc3790(&local_158, &local_168);
    sub_1414f2660(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_178);
    local_148 = local_178;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_138)), &local_148, 200.0f);
    if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_138))) != 0) {
        v2 = *(uint32_u *)&local_138[112];
        v3 = (uint64_t)v2 & 0xffff;
        if (v3 != 0xffff && (uint32_t)v3 <= 4799) {
            v4 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v3 << 3) + 3120)));
            if (v4 != NULL) {
                v5 = v4->f0x8_16;
                v6 = v2 >> 16;
                v7 = v4->f0x48_16 != 0;
                if (v6 < v5 && ((v5 != 0) | v7) != 0) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        local_178 = *(uint128_u *)(((char *)(v8)) + (uint64_t)v6 * 52);
                    }
                }
            }
        }
    }
    sub_140cf25b0(((struct s_140cf25b0_0 *)(local_b8)));
    v9 = local_178;
    *(uint128_t *)local_b8 = local_168;
    *(uint128_t *)&local_b8[16] = v9;
    *(uint16_u *)&local_88[88] = 0;
    *(uint32_u *)&local_b8[40] = 1000;
    sub_1416b11f0(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 16)), ((struct s_141435b20_0 *)(local_b8)), 2);
    *(uint64_u *)&local_88[60] = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(local_88)));
    return;
}
