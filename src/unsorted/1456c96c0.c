#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456c96c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/140bbed00.h"
#include "unsorted/145069f10.h"
#include "unsorted/14513b900.h"

int32_t sub_1456c96c0(struct class_1463cd5f0 *a1)
{
    void *v1;
    uint32_t v2, v4, v6, v8, v9;
    uint8_t v3;
    struct s_1456c96c0_32 *v5;
    struct s_1456c96c0_33 *v7;
    uint8_t local_98[116];

    a1->f0x9dc_32 = 0xffffffff;
    v1 = (void *)a1 + 160;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1));
    v3 = ~(uint8_t)v2;
    if ((v3 & 7) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    sub_140bbed00(local_98);
    *(uint64_u *)&local_98[56] = 0;
    v4 = a1->f0xd0_64;
    if (((uint8_t)v4 & 1) == 0) {
        *(uint8_t *)&local_98[64] = *(uint8_t *)&local_98[64] | 8;
    }
    if (!((v4 >> 27) & 1)) {
        *(uint8_t *)&local_98[67] = *(uint8_t *)&local_98[67] | 4;
    }
    if (((uint8_t)v4 & 0x10) == 0) {
        *(uint8_t *)&local_98[76] = *(uint8_t *)&local_98[76] | 4;
    }
    if ((v4 >> 20) & 1) {
        *(uint8_t *)&local_98[65] = *(uint8_t *)&local_98[65] | 2;
    }
    v5 = (struct s_1456c96c0_32 *)a1->f0x408_64;
    if ((v5->f0xe8_32 & 0x380000) == 0x180000) {
        v6 = 0x10000;
        *(uint32_u *)&local_98[84] = *(uint32_u *)&local_98[84] | v6;
    } else {
        v7 = (struct s_1456c96c0_33 *)v5->f0x20_64;
        if (v7 == NULL || (v7->f0x407_8 & 8) == 0) {
            if ((uint8_t)sub_14506c670(v7, v5->f0x9c_32) == 0) {
                v8 = 64;
                *(uint32_u *)&local_98[84] = *(uint32_u *)&local_98[84] | v8;
            }
        }
    }
    *(uint128_t *)local_98 = *(uint128_t *)v1;
    *(uint32_u *)&local_98[16] = 0x43160000;
    *(uint8_t *)&local_98[92] = 1;
    *(uint32_u *)&local_98[88] = (a1->f0xdc_32 & 0x1800) | 0x27ff;
    sub_14513b900(local_98);
    v9 = *(uint32_u *)&local_98[112];
    a1->f0x9dc_32 = v9;
    a1->f0x9f0_8 = a1->f0x9f0_8 & 0x7f;
    return v9;
}
