#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c971d0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140315ab0.h"
#include "unsorted/1406efa50.h"
#include "unsorted/140ac3850.h"
#include "unsorted/141b45d00.h"
#include "unsorted/141b45e70.h"
#include "unsorted/141b6d930.h"
#include "unsorted/144164f20.h"
#include "unsorted/144c61980.h"
#include "unsorted/144c96cf0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f4a070.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145467f40.h"

int32_t class_14670c180::vf57(struct s_1406efa50_0 *a2, struct s_1400cacd0_33 *a3, uint32_t a4)
{
    uint32_t v1, v4, v15, v18;
    struct s_144c971d0_32 *v2, *v11;
    uint64_t v3, v10, v12, v14, v17;
    struct s_144c971d0_33 *v5;
    uint128_t v6, v7, v8, v9, v13, v16;
    uint8_t v19, v20;
    uint8_t local_15e;
    uint8_t local_15d;
    uint32_t local_15c;
    uint8_t local_158[48];
    uint8_t local_128[140];

    *(v256_u *)local_158 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_158[12] = 0x3f800000;
    *(uint64_u *)&local_158[32] = 0x3f8000003f800000;
    *(uint64_u *)&local_158[40] = 0x3f8000003f800000;
    if ((uint8_t)sub_140ac3850(((struct s_140ac3850_0 *)(this->f0x8_64 + 288)), 0.0, local_158) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144c971d0_32 *)this->f0x8_64;
        local_15c = a4;
        v3 = sub_144c62b50(v2, 2);
        v4 = v2->f0xec_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
        if ((uint8_t)v3 == 0) {
            if (this->f0xa0_64 == 0) {
                v5 = (struct s_144c971d0_33 *)sub_144f4a070(1);
                if (v5 == NULL) {
                    v6 = 0x3f800000;
                    v7 = 0x3f80000000000000;
                    v8 = u128(0x3f800000, 0x0);
                    v9 = 0;
                    goto L_b9;
                }
                v10 = (v5->f0x29c_8 & 2) != 0 ? (uint64_t)v5 + 208 : (uint64_t)v5 + 32;
                v6 = *(uint128_t *)v10;
                v7 = *(uint128_t *)(v10 + 16);
                v8 = *(uint128_t *)(v10 + 32);
                v9 = *(uint128_t *)(v10 + 48);
                goto L_b9;
            }
        }
        sub_144c62ba0(((struct class_1466feb10 *)(this)), local_128, 0);
        v6 = *(uint128_t *)local_128;
        v7 = *(uint128_t *)&local_128[16];
        v8 = *(uint128_t *)&local_128[32];
        v9 = *(uint128_t *)&local_128[48];
        if (sub_144c63090(((struct class_1466feb10 *)(this)), ((struct s_14023cbc0_0 *)(a2))) != 0) {
            sub_144166770(((struct s_144166770_0 *)(sub_144c63130(this))), ((struct class_1466feb10 *)(this)));
        }
    L_b9:
        v11 = (struct s_144c971d0_32 *)this->f0x8_64;
        local_15d = (uint8_t)sub_144c62b70(v11, a2);
        local_15e = (uint8_t)sub_144c62b50(v11, 22);
        v12 = sub_144c62b50(v11, 21);
        v13 = this->vt->vf50(this, 21);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v14);
        v15 = a3->f0x84_32;
        ((void (*)(FD_ANYARGS))sub_144c975d0)(this,   &v16);
        v17 = this->f0x8_64 + 288;
        v18 = local_15c;
        v19 = local_15e;
        v20 = local_15d;
        *(ptr_u *)local_128 = a2;
        *(uint32_u *)&local_128[8] = v15;
        *(uint32_u *)&local_128[12] = v14;
        *(uint32_u *)&local_128[16] = 0x3f800000;
        *(uint128_t *)&local_128[32] = v6;
        *(uint128_t *)&local_128[48] = v7;
        *(uint128_t *)&local_128[64] = v8;
        *(uint128_t *)&local_128[80] = v9;
        *(uint32_u *)&local_128[96] = v4 == 0 ? v4 : (uint32_t)(v4 != 1) + 1;
        *(uint32_u *)&local_128[100] = 0;
        *(uint32_u *)&local_128[104] = v13;
        *(uint32_u *)&local_128[108] = 0;
        *(uint32_u *)&local_128[112] = v18;
        *(uint16_u *)&local_128[116] = 1;
        *(uint8_t *)&local_128[118] = v12;
        *(uint8_t *)&local_128[119] = v19;
        *(uint8_t *)&local_128[120] = v20;
        *(uint64_u *)&local_128[128] = v17;
        *(uint32_u *)&local_128[136] = v16;
        v1 = (uint32_t)sub_144166580(((struct s_144166580_0 *)(sub_144c63130(this))), ((struct s_144166320_1 *)(local_128)), ((char *)((void *)this)) + 240);
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14aaeb6c8)));
    }
    return v1;
}

void class_14670c180::vf58()
{
    struct s_144c974b0_32 *v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144c974b0_32 *)this->f0x8_64;
    sub_145467f40(v1->f0x23c_32, ((struct s_145467f50_1 *)(v1->f0x240_64)), this->f0x40_32, &local_14);
    if (!(0.5f > as_f32(local_14))) {
        return;
    }
    ((struct class_1466feb10 *)((struct class_1466feb10 *)this))->vf58(); return;
}

void class_14670c180::vf59()
{
    struct s_144c97510_32 *v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144c97510_32 *)this->f0x8_64;
    sub_145467f40(v1->f0x254_32, ((struct s_145467f50_1 *)(v1->f0x258_64)), this->f0x40_32, &local_14);
    return;
}

void class_14670c180::vf60()
{
    struct s_144c97570_32 *v1;
    uint32_t local_14;

    local_14 = 0;
    v1 = (struct s_144c97570_32 *)this->f0x8_64;
    sub_145467f40(v1->f0x26c_32, ((struct s_145467f50_1 *)(v1->f0x270_64)), this->f0x40_32, &local_14);
    return;
}

void sub_144c975d0(struct class_14670c180 *a1)
{
    uint128_t v1, v2, v3;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    ((uint64_t (*)(FD_ANYARGS))sub_141b45e70)(a1,   &v3);
    sub_141b45d00(((struct class_146707380 *)(a1)), insert128(v1, as_u32(as_f32((uint32_t)v1) - as_f32((uint32_t)v2) + as_f32((uint32_t)v3)), 0, 32)); return;
}
