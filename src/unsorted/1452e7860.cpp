#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e7860.h"
#include "unsorted/140003a10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14005a070.h"
#include "unsorted/14005b720.h"
#include "unsorted/140234c80.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140515b00.h"
#include "unsorted/140516410.h"
#include "unsorted/1405169c0.h"
#include "unsorted/141297be0.h"
#include "unsorted/1451e1780.h"
#include "unsorted/1452e79e0.h"
#include "unsorted/1452e7a00.h"
#include "unsorted/1452e7a40.h"
#include "unsorted/1452e7a80.h"
#include "unsorted/145647140.h"

void sub_1452e7860(struct s_1452e7860_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1452e7860_32 *v1;
    uint64_t v2, v3;
    uint16_t v4;
    uint128_t v5;
    uint8_t local_b8[8];
    uint8_t local_b0[64];
    uint8_t local_70[56];
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (struct s_1452e7860_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    sub_140234c80(a1, 1, 0, 1);
    if ((v1->f0x26e_8 & 2) == 0) {
        sub_140515b00(v1, 0);
        return;
    }
    v2 = sub_1452e7a80(a1);
    __chkstk();
    v3 = (uint64_t)local_b8 - ((v2 + 15) & 0xfffffffffffffff0);
    ((struct class_1461ecb50 *)((struct class_1461ecb50 *)local_b0))->ctor(v3, v2);
    v4 = (uint16_t)sub_1452e79e0(((struct s_14002eb40_47 *)(a1->f0x38_64)));
    __chkstk();
    v5 = *(uint128_t *)&g_149fee650;
    *(uint32_u *)&local_70[24] = *(uint32_u *)&g_149fee660;
    *(uint128_u *)&local_70[8] = v5;
    *(uint32_u *)&local_70[44] = 0;
    *(uint64_u *)&local_70[48] = v3 - ((uint32_t)(((uint64_t)v4 << 3) + 15) & 0xfffffff0);
    *(uint32_u *)&local_70[40] = v4;
    *(uint64_u *)local_70 = 0x200000002;
    *(uint64_u *)&local_70[28] = 0x3a83126f3f000000;
    if ((uint32_t)sub_140516410(a1, ((struct class_1461ecb50 *)(local_b0)), ((struct s_1400856c0_33 *)(local_70)), 0) == 0) {
        if ((a1->f0x1c_8 & 0x40) != 0) {
            local_38 = 0;
            sub_141297be0(a1, ((uint64_t)(&local_38)));
        }
        sub_1405169c0(v1, ((uint64_t)(local_70)));
    }
    sub_1452e7a40(((struct class_1461ecb50 *)(local_b0)));
    ((struct class_146187c20 *)((struct class_146187c20 *)local_b0))->dtor();
    sub_140515b00(v1, 0);
    return;
}
