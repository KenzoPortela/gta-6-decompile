#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8200.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400189b0.h"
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
    struct s_142bc8240_32 *v1, *v3, *v8;
    uint16_t v2;
    void *v4, *v9, *v10, *v11, *v13, *v14;
    uint64_t v5, v12;
    struct s_140018d70_0 *v6;
    uint32_t v7, v16;
    struct s_142bc8240_33 *v15;

    v1 = *(ptr_u *)&g_14800a0f0;
    v2 = v1->f0x60_16;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = (void *)v1->f0x58_64;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v4 + v5);
            if (v6 != NULL) {
                sub_140018d70(v6);
                sub_144d9c130(v6);
            }
            v5 = v5 + 8;
        } while ((uint32_t)v2 << 3 != v5);
        v3 = *(ptr_u *)&g_14800a0f0;
    }
    v1->f0x60_16 = 0;
    v7 = v3->f0x68_32;
    if (v7 == 0) {
        v8 = v3;
        v3->f0x6c_32 = 0;
        sub_1416abde0((void *)v8 + 120); return;
    }
    v9 = (void *)v3->f0x70_64;
    v10 = v9 + 24;
    v11 = v9;
    do {
        v12 = 0;
        v13 = v10;
        do {
            v14 = v11 + v12;
            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b13;
            *(uint8_t *)v14 = 128;
            v15 = *(ptr_u *)v13;
            if (v15 == NULL) goto continue_b13;
            v16 = v15->f0x10_32;
            v15->f0x10_32 = v16 - 1;
            if (v16 == 1) {
                VCALL(v15, 0)(v15, 1);
            }
        continue_b13:
            v12 = v12 + 1;
            v13 = v13 + 16;
        } while (v12 != 16);
        v11 = v11 + 272;
        v10 = v10 + 272;
    } while ((uint64_t)v11 != (uint64_t)v7 * 272 + (uint64_t)v9);
    v8 = *(ptr_u *)&g_14800a0f0;
    v3->f0x6c_32 = 0;
    sub_1416abde0((void *)v8 + 120); return;
}

void sub_142bc8330(void)
{
    struct s_142bc8330_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    if (*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_1493f3674 << 3)) == 0) {
        return;
    }
    local_30 = (uint64_t)&g_1493f3668;
    sub_145350ed0(&local_30, local_40);
    v1 = *(ptr_u *)local_40;
    v2 = *(uint32_u *)&local_40[8];
    if (((v2 != -1) | (v1 != NULL)) != 1) {
        return;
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
    return;
}
