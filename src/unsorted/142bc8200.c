#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8200.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1401292b0.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404719f0.h"
#include "unsorted/140abe2f0.h"
#include "unsorted/1416abde0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144f665e0.h"
#include "unsorted/14503f4a0.h"
#include "unsorted/145350ed0.h"
#include "unsorted/145ec3620.h"

void sub_142bc8200(uint32_t a1)
{
    sub_140abe3b0();
    if (a1 == 8) {
        sub_142bc8240();
        sub_140abe3b0();
        sub_142bc8330(); return;
    }
    if (a1 == 1) {
        sub_145ec41a0(); return;
    }
    return;
}

void sub_142bc8240(void)
{
    struct s_142bc8240_32 *v1, *v3, *v9;
    uint16_t v2;
    void *v4, *v10, *v12, *v14, *v15;
    uint64_t v5, v6, v11, v13;
    struct s_140018d70_0 *v7;
    uint32_t v8, v17;
    struct s_142bc8240_33 *v16;

    v1 = *(ptr_u *)&g_14800a0f0;
    v2 = v1->f0x60_16;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)v1->f0x58_64;
        v5 = (uint32_t)v2 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4 + v6);
            if (v7 != NULL) {
                sub_140018d70(v7);
                sub_144d9c130(v7, 16);
            }
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = *(ptr_u *)&g_14800a0f0;
    }
    v1->f0x60_16 = 0;
    v8 = v3->f0x68_32;
    if (v8 == 0) {
        v9 = v3;
        v3->f0x6c_32 = 0;
        sub_1416abde0((void *)v9 + 120); return;
    }
    v10 = (void *)v3->f0x70_64;
    v11 = (uint64_t)v8 * 272 + (uint64_t)v10;
    v12 = v10 + 24;
    do {
        v13 = 0;
        v14 = v12;
        do {
            v15 = v10 + v13;
            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b13;
            *(uint8_t *)v15 = 128;
            v16 = *(ptr_u *)v14;
            if (v16 == NULL) goto continue_b13;
            v17 = atomic_add32((uint64_t)&v16->f0x10_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v16, 0)(v16, 1);
            }
        continue_b13:
            v13 = v13 + 1;
            v14 = v14 + 16;
        } while (v13 != 16);
        v10 = v10 + 272;
        v12 = v12 + 272;
    } while ((uint64_t)v10 != v11);
    v9 = *(ptr_u *)&g_14800a0f0;
    v3->f0x6c_32 = 0;
    sub_1416abde0((void *)v9 + 120); return;
}

uint64_t sub_142bc8330(void)
{
    struct s_142bc8330_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    v1 = (struct s_142bc8330_32 *)(uint64_t)*(uint32_u *)&g_1493f3674;
    if (*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v1 << 3)) == 0) {
        return (uint64_t)v1;
    }
    local_30 = (uint64_t)&g_1493f3668;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return (uint64_t)v1;
    }
    v3 = v2;
    do {
        sub_144eaa740(v1->f0xc_32, v3, &local_48);
        v4 = local_48;
        if (*(uint64_u *)sub_14003b530(&g_1493f3668, v4) == 0) goto continue_b6;
        if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_1493f3670, v4) != 0) {
            sub_144d9edb0(*(uint32_u *)&g_1493f3670, &local_44, v4);
            sub_144f665e0(local_44);
        }
    continue_b6:
        sub_144eaa760(local_40);
        v1 = *(ptr_u *)local_40;
        v5 = *(uint32_u *)&local_40[8];
        v3 = v5;
    } while (((v5 != -1) | (v1 != NULL)) != 0);
    return (uint64_t)v1;
}
