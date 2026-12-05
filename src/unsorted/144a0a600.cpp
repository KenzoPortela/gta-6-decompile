#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0a600.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14003abe0.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006d010.h"
#include "unsorted/14014ca70.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140379840.h"
#include "unsorted/140379cb0.h"
#include "unsorted/1404732d0.h"
#include "unsorted/1408a0f70.h"
#include "unsorted/140a12790.h"
#include "unsorted/140a152a0.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/141829d30.h"
#include "unsorted/141945420.h"
#include "unsorted/141b7e470.h"
#include "unsorted/142135180.h"
#include "unsorted/144a0ad50.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/1450c9750.h"
#include "unsorted/145299740.h"
#include "unsorted/145299b70.h"
#include "unsorted/1452fe1a0.h"
#include "unsorted/1453e5ef0.h"
#include "unsorted/14546c910.h"
#include "unsorted/1458101a0.h"
#include "unsorted/145aea680.h"

int32_t sub_144a0a600(struct class_1466adfa0 *a1, struct s_144a0a600_1 *a2)
{
    void *v1, *v10;
    uint8_t v2;
    uint32_t v3, v4, v8;
    uint64_t v5, v12, v13;
    struct s_144a0a600_32 *v6;
    uint16_t v7;
    bool v9;
    struct s_144a0ad50_0 *v11;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint128_t local_198;
    uint8_t local_188[60];
    uint8_t local_110[212];

    v1 = ((char *)((void *)a1)) + 704;
    v2 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7;
    if (v2 != 7) {
        local_1b8 = *(uint128_t *)v1;
    } else {
        sub_144a0ad10(a1, &local_1b8);
    }
    sub_1453e5ef0(a1, 60.0f);
    v3 = a1->f0x140_32;
    if (!((v3 >> 24) & 1)) {
        a1->f0x140_32 = v3 | 0x1000000;
    }
    *(v256_u *)&local_110[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_110[40] = 0;
    *(ptr_u *)local_110 = (void *)&g_146714220;
    *(uint128_u *)&local_110[48] = 0;
    *(uint32_u *)&local_110[64] = 3;
    *(uint128_u *)&local_110[72] = 0;
    *(uint32_u *)&local_110[88] = 0;
    *(uint8_t *)&local_110[100] = 0;
    *(uint128_u *)&local_110[104] = 0;
    *(uint32_u *)&local_110[120] = 0;
    *(uint8_t *)&local_110[132] = 0;
    *(uint128_u *)&local_110[136] = 0;
    *(uint32_u *)&local_110[152] = 0;
    *(uint8_t *)&local_110[164] = 0;
    *(uint128_u *)&local_110[168] = 0;
    *(uint128_u *)&local_110[192] = 0;
    *(uint32_u *)&local_110[208] = 3;
    *(uint64_u *)&local_110[124] = 0xbf800000;
    *(uint8_t *)&local_110[184] = 1;
    *(uint64_u *)&local_110[92] = 0xbf800000;
    *(uint64_u *)&local_110[156] = 0x41200000;
    sub_141b7e470(((struct class_146714220 *)(local_110)), 1);
    if (v2 != 7) {
        sub_14014cfe0(((struct s_14014cfe0_0 *)(local_188)));
        *(uint8_t *)&local_188[24] = *(uint8_t *)&local_188[24] | 0x80;
        *(uint8_t *)&local_188[32] = *(uint8_t *)&local_188[32] | 0x40;
        *(uint32_u *)&local_188[16] = 0x43480000;
        *(uint8_t *)&local_188[53] = *(uint8_t *)&local_188[53] | 2;
        *(uint128_t *)local_188 = *(uint128_t *)v1;
        sub_14014cec0(((struct s_14014cef0_0 *)(local_188)));
        if (*(uint16_u *)&local_188[56] == 0xffff) {
            return 1;
        }
        v4 = *(uint32_u *)&local_188[56];
        local_1c8 = 0;
        v5 = (uint64_t)v4 & 0xffff;
        if (v5 != 0xffff && (uint32_t)v5 <= 4799) {
            v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120)));
            if (v6 != NULL) {
                v7 = v6->f0x8_16;
                v8 = v4 >> 16;
                v9 = v6->f0x48_16 != 0;
                if (v8 < v7 && ((v7 != 0) | v9) != 0) {
                    v10 = (void *)v6->f0x0_64;
                    if (v10 != NULL) {
                        local_1c8 = *(uint128_u *)(((char *)(v10)) + (uint64_t)v8 * 52);
                    }
                }
            }
        }
        v11 = (struct s_144a0ad50_0 *)sub_141945420(a2, &local_1c8, 0x41104083, 60.0f, ((uint64_t)(local_110)));
        local_198 = local_1b8;
        sub_144a0ad50(v11, &local_198);
        sub_144a0ad10(a1, local_1a8);
        sub_144a0ad50(v11, local_1a8);
        sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v11)), 0);
        v12 = sub_144e24670(a2->f0x9c_32);
        if (v12 != 0) {
            sub_1408a3bd0(((struct s_1408a3b40_0 *)(v12 + 3272)), 30, 0);
        }
    }
    a2->f0xec_8 = a2->f0xec_8 | 0x40;
    v13 = ((uint64_t)(((char *)(sub_144db7a10(a2->f0x9c_32))) + 546));
    *(uint8_t *)v13 = *(uint8_t *)v13 | 0x80;
    return 0;
}

void sub_144a0a8c0(struct class_1466adfa0 *a1, struct s_144a0a8c0_1 *a2)
{
    uint128_t v1, v2, v3, v4;
    struct s_144a0a8c0_32 *v5;
    struct s_144a0a8c0_33 *v6;
    uint8_t local_58[16];
    uint64_t local_40;
    uint128_t local_38;

    if ((uint8_t)sub_145aea870(a1, a2) == 0) {
        if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5);
        }
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, local_58);
        v1 = *(uint128_t *)local_58;
        sub_144a0ad10(a1, local_58);
        v2 = v_fsub32x4(*(uint128_t *)local_58, v1);
        v3 = v_fmul32x4(v2, v2);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x43c8000043c80000, 0x43c8000043c80000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            sub_14546c910(((struct s_1401774e0_36 *)(a1)), 5); return;
        }
    } else {
        v5 = (struct s_144a0a8c0_32 *)sub_144fe39f0(a2->f0x9c_32);
        if (v5 != NULL) {
            if ((uint8_t)sub_1450c9980(((struct s_14019bd30_0 *)(v5->f0x90_64)), 556) == 0) {
                *(uint64_u *)local_58 = 0x753000000001;
                *(uint8_t *)&local_58[8] = 0;
                v6 = (struct s_144a0a8c0_33 *)sub_140379cb0(((struct s_14006aff0_33 *)(local_58)), 0);
                local_40 = (uint64_t)v6;
                v6->f0x280_32 = 0x3e99999a;
                sub_140379840(a2, &local_40);
            }
        }
    }
    return;
}

void sub_144a0a9f0(struct s_144a0a9f0_0 *a1)
{
    struct s_144a0a9f0_32 *v1;
    uint32_t v2;
    struct s_144ec2da0_0 *v3;

    v1 = (struct s_144a0a9f0_32 *)sub_145299740(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if (((uint8_t)v2 & 1) != 0) {
            v1->f0x10_32 = v2 & 0xfffffffe;
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)(((char *)((void *)v1)) + 24, 0);
            }
        }
    }
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v3 != NULL) {
        sub_140a147c0(v3, 0.0f, 0);
        sub_1458101a0(v3, 0.0f, 0);
        sub_140a14850(v3, 0.0f, 0);
        sub_140a152a0(v3, 0.0f);
        sub_145299b70(v3, 1.0f, 0); return;
    }
    return;
}

void sub_144a0aaa0(struct class_1466adfa0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;
    struct s_144a0aaa0_32 *v9;
    uint64_t v10, v11, v12, v14;
    bool v13;
    void *v15, *v16;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    *(uint32_u *)&local_198[212] = 0x42c80000;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    v2 = v_fsub32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 608));
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fadd32x4(v_fcmp_olt32x4(0, v5) & v_fmul32x4(v_fmul32x4(v2, u128(0x44ed800044ed8000, 0x44ed800044ed8000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6)), v1);
    v8 = v_shuffle64x2(v7, v7, 1, 2);
    local_38 = v_shuffle32x4(v7, insert128(v8, as_u32(as_f32((uint32_t)v8) + 800.0f), 0, 32), 0, 1, 4, 3);
    sub_1452fe1a0(local_198, &local_38);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[92] = 0x43480000;
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = v9->f0x20_64;
        v13 = v10 == v12;
        v9->f0x20_64 = v13 ? (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000) : v12;
        if (v10 == v12) {
            v9->f0x10_32 = v9->f0x10_32 + 1;
            v14 = v9->f0x28_64 + v11;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v9->f0x30_32;
            v15 = (void *)v9->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v16);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v16))->ctor(((struct s_140fdecc0_1 *)(local_198)), 16, 0.0);
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v16)), 0); return;
        }
        v10 = v13 ? v10 : v12;
    }
    __trap("bp");
}

void sub_144a0ad10(struct class_1466adfa0 *a1, void *a2)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 672;
    *(uint128_t *)a2 = *(uint128_t *)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0 ? (uint64_t)v1 : (uint64_t)a1 + 640);
    return;
}
