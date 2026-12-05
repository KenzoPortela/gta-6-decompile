#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416f3e70.h"
#include "unsorted/14003b530.h"
#include "unsorted/1400aea90.h"
#include "unsorted/140117f00.h"
#include "unsorted/1408e8930.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/140cba630.h"
#include "unsorted/1416f4200.h"
#include "unsorted/1425f67b0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/145647140.h"
#include "unsorted/1457b7cf0.h"

void sub_1416f3e70(void)
{
    uint128_t v1, v2, v7, v8, v9, v10, v11;
    uint64_t v3, v4, v13, v22, v29;
    uint32_t v5, v14, v15, v17, v19, v20, v26, v27;
    struct s_1416f3e70_32 *v6, *v12;
    void *v16, *v18, *v21, *v23, *v28;
    float v24;
    struct s_1416f3e70_33 *v25;
    uint8_t local_50f8[88];
    uint8_t local_50a0[37];
    uint8_t local_5078[112];

    __chkstk();
    if (*(uint16_u *)&g_149188b18 == 0) {
        *(uint16_u *)&g_149188b18 = (uint16_t)sub_1408e8930(0x1948e9aa, 0);
    }
    if (*(uint64_u *)&g_149188b10 == 0) {
        __unknown("unlifted vcvtps2ph",   0.0,   &v1);
        __unknown("unlifted vcvtps2ph",   1.0f,   &v2);
        v3 = 0;
        do {
            v4 = (uint64_t)local_50f8 + v3;
            *(uint16_u *)(v4 + 128) = 512;
            *(uint16_u *)(v4 + 130) = v2;
            *(uint64_u *)(v4 + 132) = 0;
            *(uint128_u *)(v4 + 140) = pshufb(v_shuffle16x8(v1, v2, 0, 8, 1, 9, 2, 10, 3, 11), u128(0x100010001000100, 0x100010003020302));
            *(v256_u *)(v4 + 156) = v256(0, 0, 0, 0);
            *(v256_u *)(v4 + 176) = v256(0, 0, 0, 0);
            v3 = v3 + 80;
        } while (v3 != 0x5000);
        *(ptr_u *)local_50a0 = local_5078;
        *(uint64_u *)&local_50a0[8] = 0x5000;
        *(uint128_u *)&local_50a0[16] = 0;
        *(uint64_u *)&local_50a0[29] = 0;
        *(uint64_u *)&g_149188b10 = sub_140ad0ad0(256, 80, 0, local_50a0, 8, 0, 45, 0, 0);
    }
    v5 = *(uint32_u *)&g_1476765a4;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1476765a8;
        __unknown("unlifted vcvtps2ph",   1.0f,   &v7);
        __unknown("unlifted vcvtps2ph",   0.75f,   &v8);
        v9 = (uint16_t)v7;
        __unknown("unlifted vcvtps2ph",   0.0,   &v10);
        v11 = (uint16_t)v10;
        v12 = v6;
        do {
            v13 = v12->f0x10_64;
            if (sub_1416f4200(v13, 0) != 0) goto continue_b13;
            v14 = v12->f0x4_32;
            v15 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v14 % *(uint32_u *)&g_14abcc550) << 2));
            if (v15 == -1) goto continue_b13;
            v16 = *(ptr_u *)&g_14abcc538;
            v17 = v15;
            do {
                v18 = v16 + (uint64_t)v17 * 12;
                if (*(uint32_u *)v18 != v14) goto continue_1416f405e;
                v19 = *(uint32_u *)(v18 + 4);
                if (v19 == -1) break;
                v20 = v19 & 0x3fffff;
                if (v20 == 0x3fffff) break;
                v21 = *(ptr_u *)sub_14003b530(&g_14abcc4b8, ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | v20);
                if (v21 == NULL) break;
                v22 = *(uint64_u *)v21;
                *(uint64_u *)&local_50f8[80] = v22;
                if (v22 == 0) break;
                v23 = *(ptr_u *)&local_50f8[80];
                *(uint32_u *)&local_5078[8] = 0;
                *(uint64_u *)local_5078 = 0;
                *(uint32_u *)&local_5078[12] = v_shuffle16x8(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0);
                *(uint64_u *)&local_5078[16] = 0x23f800000;
                *(uint64_u *)&local_5078[24] = v_shuffle16x8(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0);
                *(uint16_u *)&local_5078[32] = v10;
                *(uint16_u *)&local_5078[34] = v10;
                *(uint16_u *)&local_5078[36] = v10;
                *(v256_u *)&local_5078[70] = v256(0, 0, 0, 0);
                *(v256_u *)&local_5078[38] = v256(0, 0, 0, 0);
                *(v256_u *)&local_5078[80] = v256(0, 0, 0, 0);
                if ((uint32_t)memcmp(v23 + 16, local_5078, 112) == 0) {
                    v24 = v12->f0x50_f32;
                    v25 = *(ptr_u *)&local_50f8[80];
                    v25->f0x20_f32 = v24 + v24;
                    v25->f0x24_32 = 6;
                    v25->f0x38_32 = 0x3f800000;
                    v25->f0x48_32 = 0x3f800000;
                    v25->f0x50_32 = 0x3f800000;
                    v25->f0x64_32 = 0x3f800000;
                    v25->f0x78_32 = 0x3f800000;
                    v25->f0x1e_16 = v8;
                    v13 = v12->f0x10_64;
                }
                sub_142604cb0(v13, *(uint64_u *)&local_50f8[80]);
                break;
            continue_1416f405e:
                v26 = *(uint32_u *)(v18 + 8);
                v17 = v26;
            } while (v17 != -1);
        continue_b13:
            v12 = (void *)v12 + 224;
        } while ((uint64_t)v12 != (uint64_t)v5 * 224 + (uint64_t)v6);
    }
    v27 = *(uint32_u *)&g_147676704;
    if (v27 != 0) {
        v28 = *(ptr_u *)&g_147676708;
        v29 = (uint64_t)v27 << 2;
        do {
            sub_144fefc30(v28);
            v28 = v28 + 4;
            v29 = v29 - 4;
        } while (v29 != 0);
    }
    *(uint32_u *)&g_147676704 = 0;
    sub_1457b7cf0();
    return;
}
