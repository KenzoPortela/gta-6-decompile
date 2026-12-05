#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142257300.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004430.h"
#include "unsorted/140006660.h"
#include "unsorted/140006c10.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/140057650.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14010a0c0.h"
#include "unsorted/140113370.h"
#include "unsorted/140118560.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/1401784d0.h"
#include "unsorted/14025f740.h"
#include "unsorted/1402aac10.h"
#include "unsorted/14031a7f0.h"
#include "unsorted/140369a50.h"
#include "unsorted/140450900.h"
#include "unsorted/14049f3f0.h"
#include "unsorted/1404addf0.h"
#include "unsorted/1406f97c0.h"
#include "unsorted/1407dd420.h"
#include "unsorted/1407ed790.h"
#include "unsorted/140a16280.h"
#include "unsorted/140b39840.h"
#include "unsorted/140b59ac0.h"
#include "unsorted/140f3b8c0.h"
#include "unsorted/1414a06c0.h"
#include "unsorted/1414eab80.h"
#include "unsorted/1419f4880.h"
#include "unsorted/141b507a0.h"
#include "unsorted/141c996b0.h"
#include "unsorted/141cfb220.h"
#include "unsorted/141d5d040.h"
#include "unsorted/141e777e0.h"
#include "unsorted/141f68e90.h"
#include "unsorted/141f8e960.h"
#include "unsorted/142098c20.h"
#include "unsorted/1421b68d0.h"
#include "unsorted/142226040.h"
#include "unsorted/1422347d0.h"
#include "unsorted/142247940.h"
#include "unsorted/1422571e0.h"
#include "unsorted/1422d33f0.h"
#include "unsorted/1422de2b0.h"
#include "unsorted/1422de2d0.h"
#include "unsorted/142307a10.h"
#include "unsorted/14235a4e0.h"
#include "unsorted/1423ca960.h"
#include "unsorted/142493550.h"
#include "unsorted/1425d7320.h"
#include "unsorted/142618010.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/14292b600.h"
#include "unsorted/143a13c80.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144db65a0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e4ba80.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/144ec8b50.h"
#include "unsorted/144f54050.h"
#include "unsorted/144f857b0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc6950.h"
#include "unsorted/144fd1ab0.h"
#include "unsorted/144fd22c0.h"
#include "unsorted/145003f30.h"
#include "unsorted/1450a69b0.h"
#include "unsorted/1450a6f50.h"
#include "unsorted/145178b90.h"
#include "unsorted/1451d7000.h"
#include "unsorted/145204e60.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/145400210.h"
#include "unsorted/1454793f0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14592c3e0.h"

void *sub_142257300(void)
{
    struct s_142257300_32 *v1;

    if (*(uint32_u *)&g_14745563c != 4) {
        return NULL;
    }
    if (*(uint8_t *)&g_14801335c == 0) {
        v1 = ((struct s_140121830_32 *)(*(ptr_u *)&g_147455650));
        if (v1 != NULL) goto L_b4;
    }
    v1 = ((struct s_140121830_32 *)(*(ptr_u *)&g_147455648));
    if (v1 == NULL) {
        return NULL;
    }
L_b4:
    v1->f0x20_32 = (uint32_t)sub_144db65a0() + 3;
    return (void *)v1->f0x8_64;
}

void sub_142257350(struct s_142257350_0 *a1)
{
    void *v1;
    uint64_t v2, v5, v11, v12, v13, v14;
    struct s_142257350_37 *v3;
    struct s_142257350_35 *v4, *v7, *v9, *v10, *v16;
    struct s_144fc6950_2 *v6;
    uint16_t v8;
    struct s_142257350_42 *v15;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[80];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1404addf0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (struct s_142257350_37 *)a1->f0x8_64;
    if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v4 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint16_u *)&local_98[4] = a1->f0x1c_16;
        *(uint32_u *)local_98 = a1->f0x18_32;
        v4->f0x121a4_8 = 1;
        sub_144dbce00(v4, 0, v3, ((struct s_140037f30_1 *)(local_98)), 259);
    }
    sub_1427f80d0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(((struct s_140004430_0 *)(*(uint64_u *)v2)));
    v5 = sub_14011f990();
    v6 = (struct s_144fc6950_2 *)sub_141f68e90();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_98 = v5;
    sub_14011fb90(v7, v5 != 0, local_98, v6, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_98[32] = 0x3f8000003f800000;
    *(uint32_u *)&local_98[40] = 0x3f800000;
    *(v256_u *)&local_98[44] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_98[76] = 0;
    local_a8 = 0;
    local_b8 = 0;
    sub_1425d7680(local_98, &local_b8, &local_a8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(uint16_u *)&g_149dd6f40;
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v9->f0x1236e_16 != v8) {
        v9->f0x1236e_16 = v8;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v8) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
    }
    sub_140b39840(((struct s_140b39840_0 *)(local_98)), 15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v11 = *(uint64_u *)&g_149dd6f38;
    if (v10->f0x12320_64 != v11) {
        v10->f0x12320_64 = v11;
        v10->f0x12522_8 = v10->f0x12522_8 | 0x80;
    }
    if (v10->f0x1237d_8 != 17) {
        v10->f0x1237d_8 = 17;
        v10->f0x12520_64 = ((uint32_t)(v10->f0x123fd_8 != 17) << 18) | (v10->f0x12520_64 & 0xfffffffffffbffff);
    }
    v12 = v10->f0x12190_32;
    v13 = v12 << 2;
    *(uint32_u *)(g_149ab3b80 + v13) = 1;
    *(uint32_u *)(g_149ab3be0 + v13) = 3;
    v10->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v12 << 3)) = ((uint64_u)(sub_14517a290(v10, 3, 24, g_149ab3bb0 + v13)));
    v14 = ((uint64_t)v10->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v15 = ((struct s_140124760_42 *)(*(ptr_u *)v14));
    v15->f0x0_64 = 0x3f800000bf800000;
    v15->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v15)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v15)) + 24) = 0xbf800000bf800000;
    v15->f0x20_64 = 0xffffffff00000000;
    *(ptr_u *)v14 = ((char *)((void *)v15)) + 72;
    *(uint64_u *)(((char *)((void *)v15)) + 40) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)v15)) + 48) = 0xbf8000003f800000;
    v15->f0x38_64 = 0xffffffff00000000;
    v15->f0x40_64 = 0x3f8000003f800000;
    sub_1402aacf0(v10);
    sub_141f8e960(((struct s_140b39840_0 *)(local_98)));
    sub_1422d3c20();
    sub_140f3b8c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    if (v16->f0x1237c_8 == 1) {
        v16->f0x1237c_8 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    sub_1453f9fa0(v16);
    return;
}

void sub_142257700(void)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v7;
    uint32_t v6;

    v1 = *(uint8_t *)&g_147453ed4;
    if (*(uint8_t *)&g_147453ed5 == 0) {
        if ((v1 & 1) == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_147453ed8;
        *(uint8_t *)&g_14a210d85 = 0;
        *(uint8_t *)&g_147453ed4 = 0;
        SetEvent(v2);
        if (*(uint8_t *)&g_147453ed4 == 0) {
            return;
        }
    } else if ((v1 & 1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2200;
    *(uint8_t *)v3 = 1;
    for (;;) {
        v4 = ((uint64_t (*)(FD_ANYARGS))sub_144e4ba80)(  &v5);
        v6 = *(uint32_u *)&g_147453ecc;
        if ((uint32_t)v4 != v6) break;
        Sleep(1);
    }
    v7 = insert128(v5, as_u32((float)(int64_t)(uint64_t)((uint32_t)v4 - v6)), 0, 32);
    sub_1422347d0();
    sub_140b59ad0();
    sub_142098c20(v7);
    if (*(uint8_t *)&g_1491ac9fa == 0) {
        sub_145400210();
        sub_143a1aeb0();
    }
    sub_1406f97c0(v7);
    if (*(uint8_t *)&g_147453f18 == 0) {
        sub_1414eab80(v7);
    } else {
        sub_144ec8b40();
        if ((uint8_t)sub_1423096d0(((struct s_1400c69e0_33 *)(sub_144ec8b50()))) != 0) {
            sub_14235a4e0(1);
            sub_1414eab80(v7);
        }
    }
    sub_14049f420();
    if ((uint8_t)sub_1421b9b50() != 0) {
        sub_1422264d0();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)v3 = 0;
    return;
}

void sub_142257860(void)
{
    void *v1, *v3, *v5, *v7;
    uint64_t v2, v4, v12, v14, v17, v20;
    uint8_t v6, v9;
    struct s_142257860_35 *v8, *v15, *v16, *v18, *v19;
    uint16_t v10, v11;
    struct s_144fc6950_2 *v13;
    struct s_140125ba0_1 *v21;
    uint8_t local_48[16];

    if ((uint8_t)sub_140120ce0() == 0) {
        return;
    }
    sub_140123950();
    sub_14011f840();
    sub_14011f930();
    if (*(uint8_t *)&g_148d45568 != 0) {
        sub_14011f970();
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 187);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)(*(uint64_u *)v3 + 4792);
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v5 = (void *)*(uint64_t __seg_gs *)0x58;
            v6 = *(uint8_t *)(*(uint64_u *)v5 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        }
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
        v6 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)v7 + 4756) + ((uint32_t)v6 + 1 - (v4 == 0))) << 3)))), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v9 = *(uint8_t *)&g_149c3d7e4;
    if (v8->f0x1236c_8 != v9) {
        v8->f0x1236c_8 = v9;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ec_8 != v9) << 19) | (v8->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v10 = *(uint16_u *)&g_149c3d7e6;
    if (v8->f0x1236e_16 != v10) {
        v8->f0x1236e_16 = v10;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v10) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v11 = *(uint16_u *)&g_149c3d7e8;
    if (v8->f0x12378_16 != v11) {
        v8->f0x12378_16 = v11;
        v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
    }
    v12 = sub_144fd22c0();
    v13 = (struct s_144fc6950_2 *)sub_141f68e90();
    v14 = ((uint64_t)(sub_14031a7f0((uint8_t)v12)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_48 = v14;
    sub_14011fb90(v15, v14 != 0, local_48, v13, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint128_t *)local_48 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&g_147453eb8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v16->f0x121a4_8 = 1;
    sub_14011f830(v16, 255, ((struct s_14007c4d0_32 *)(local_48)), 0, 0, 0, 0);
    if ((uint8_t)v12 != 0 || *(uint8_t *)&g_14a9438f4 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
        v17 = ((uint64_t)(sub_14011f9c0()));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint64_u *)local_48 = v17;
        sub_14011fb90(v18, v17 != 0, local_48, v13, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint128_t *)local_48 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&g_147453eb8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        v19->f0x121a4_8 = 1;
        sub_14011f830(v19, 255, ((struct s_14007c4d0_32 *)(local_48)), 0, 0, 0, 0);
    }
    sub_14011fa20(0);
    sub_1450a69b0(0, 8);
    if ((uint8_t)sub_140118b50() != 0) {
        sub_1422d3c00();
    }
    sub_14011f860();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v20 == 1) {
        *(uint8_t *)v20 = 0;
    }
    if ((uint8_t)sub_1451d7000((uint8_t)v12) == 0) {
        sub_1450a6f50();
        sub_14011fd60(); return;
    }
    v21 = (struct s_140125ba0_1 *)sub_14031a7f0((uint8_t)v12);
    if ((uint8_t)v12 != 0 && *(uint8_t *)&g_14a9438f4 == 0) {
        sub_140125ba0(((struct s_140124760_0 *)(sub_14011f9c0())), v21);
    }
    sub_142618030(0, v21, 1);
    sub_1450a6f50();
    sub_14011fd60(); return;
}

void sub_142257d20(struct s_142257d20_0 *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = a1->f0xc_32;
        if (v1 <= 37 && ((uint64_t)0x2000800028 >> ((uint64_t)v1 & 0x3f)) & 1) {
            *(uint32_u *)&g_147453ecc = (uint32_t)sub_144e4ba80();
        }
    }
    return;
}

struct class_14659e650 *sub_142257d60(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146969710));
}

void sub_142257d70(void *a1)
{
    uint32_t v1;

    if (a1 != NULL) {
        v1 = *(uint32_u *)a1;
    } else {
        v1 = 0xff000000;
    }
    *(uint32_u *)&g_147453eb8 = v1;
    return;
}

void sub_142257d90(uint8_t a1)
{
    *(uint8_t *)&g_147453ebc = a1;
    return;
}

void sub_142257da0(void)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    sub_144dd57c0(((struct s_1401850f0_32 *)(local_28)), 0, ((uint64_t)(sub_142257860)), 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_144fd1ab0;
    v1 = *(uint128_u *)local_28;
    v2 = *(uint64_u *)&local_28[24];
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_28[16];
    *(uint64_u *)&local_48[24] = v2;
    *(uint128_u *)local_48 = v1;
    sub_141b507a0(((struct s_140014c50_0 *)(local_48)));
    return;
}

void sub_142257e00(void)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(v256_u *)&g_147453ee8 = *(v256_u *)&g_14a210d60;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_28)), 0, ((uint64_t)(sub_142257e80)), 0, 0);
    *(ptr_u *)&local_28[24] = (void *)sub_144fd1ab0;
    v1 = *(uint128_u *)local_28;
    v2 = *(uint64_u *)&local_28[24];
    *(uint64_u *)&local_48[16] = *(uint64_u *)&local_28[16];
    *(uint64_u *)&local_48[24] = v2;
    *(uint128_u *)local_48 = v1;
    sub_141b507a0(((struct s_140014c50_0 *)(local_48)));
    sub_1423ca960(0);
    return;
}

void sub_142257e80(uint64_t a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v3, *v6, *v8, *v75;
    uint64_t v2, v4, v5, v13, v15, v16, v23, v25, v26, v27, v28, v30, v44, v50, v52, v56, v58, v61, v64,
        v66, v68, v70, v72, v74, v80, v81, v83, v84, v86, v87;
    uint8_t v7, v10, v32, v33, v39, v78, v79;
    struct s_142257e80_36 *v9, *v14, *v17, *v18, *v21, *v24, *v43, *v53, *v76;
    uint16_t v11, v12, v82, v88;
    struct s_142257e80_46 *v19;
    struct s_142257e80_48 *v20;
    struct s_142257e80_49 *v22;
    struct s_142257e80_52 *v29;
    struct s_142257e80_54 *v31;
    struct s_142257e80_55 *v34;
    struct s_142257e80_56 *v35;
    float v36, v37, v40, v46, v47, v48, v49, v54, v55, v60;
    struct s_1454793f0_0 *v38;
    int32_t v41, v42;
    uint32_t v45, v51, v63, v85;
    struct s_142257e80_60 *v57;
    struct s_142257e80_62 *v59;
    struct s_142257e80_64 *v62;
    struct s_142257e80_66 *v65;
    struct s_142257e80_68 *v67;
    struct s_142257e80_70 *v69;
    struct s_142257e80_72 *v71;
    struct s_142257e80_74 *v73;
    struct s_142257e80_77 *v77;
    uint8_t local_120[6];
    uint8_t local_118[80];
    uint128_t local_b8;
    uint128_t local_a8;

    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14abce270 + 16))(&g_14abce270, -1.0f, 1);
    if ((uint8_t)sub_140120530() != 0) {
        return;
    }
    if ((uint8_t)sub_140120ce0() == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(((struct s_140004430_0 *)(*(uint64_u *)v2)), 187);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = (void *)*(uint64_t __seg_gs *)0x58;
        v4 = *(uint64_u *)v3 + 4792;
        v5 = *(uint64_u *)v4;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint8_t *)(*(uint64_u *)v6 + 4368);
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
        }
    } else {
        v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
        v5 = *(uint64_u *)v4;
        v7 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4368);
    }
    v8 = (void *)*(uint64_t __seg_gs *)0x58;
    sub_145003f30(((struct s_140031a00_35 *)(*(uint64_u *)(g_1487669c0 + ((*(uint8_t *)(*(uint64_u *)v8 + 4756) + ((uint32_t)v7 + 1 - (v5 == 0))) << 3)))), (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v10 = *(uint8_t *)&g_149c3d7e4;
    if (v9->f0x1236c_8 != v10) {
        v9->f0x1236c_8 = v10;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ec_8 != v10) << 19) | (v9->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v11 = *(uint16_u *)&g_149c3d7e6;
    if (v9->f0x1236e_16 != v11) {
        v9->f0x1236e_16 = v11;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123ee_16 != v11) << 20) | (v9->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v9 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v12 = *(uint16_u *)&g_149c3d7e8;
    if (v9->f0x12378_16 != v12) {
        v9->f0x12378_16 = v12;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x20;
    }
    if (*(uint8_t *)&g_14a9438f4 == 1) {
        v13 = ((uint64_t)(sub_14011f9c0()));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        *(uint64_u *)local_118 = v13;
        sub_14011fb90(v14, v13 != 0, local_118, 0, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint8_t *)(*(uint64_u *)v2 + 0x1237c) = 0;
    }
    v15 = sub_144fd22c0();
    v16 = ((uint64_t)(sub_14031a7f0((uint8_t)v15)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint64_u *)local_118 = v16;
    sub_14011fb90(v17, v16 != 0, local_118, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    *(uint128_t *)local_118 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(*(uint32_u *)&g_147453eb8)), u128(0x3b8080813b808081, 0x3b8080813b808081));
    v18->f0x121a4_8 = 1;
    sub_14011f830(v18, 255, ((struct s_14007c4d0_32 *)(local_118)), 0, 0, 0, 0);
    v19 = ((struct s_142257e80_46 *)(*(ptr_u *)&g_147453f10));
    if (v19 != NULL) {
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint32_u *)&local_118[40] = 0x3f800000;
        *(v256_u *)&local_118[44] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[76] = 0;
        local_a8 = 0;
        local_b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1425d7680(local_118, &local_b8, &local_a8);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = ((struct s_142257e80_46 *)(*(ptr_u *)&g_147453f10));
        }
        v20 = (struct s_142257e80_48 *)v19->f0x28_64;
        v21 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v22 = (struct s_142257e80_49 *)v20->f0x8_64;
        if ((v22->f0x10_16 & 0x1f80) != 2432) {
            if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b39;
            v21->f0x121a4_8 = 1;
            *(uint32_u *)local_120 = 0xffffffff;
            *(uint16_u *)&local_120[4] = 0xffff;
            v23 = (uint64_t)local_120;
        } else {
            if ((uint16_t)(v22->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) goto L_b39;
            *(uint16_u *)&local_120[4] = v20->f0x16_16;
            *(uint32_u *)local_120 = v20->f0x12_32;
            v21->f0x121a4_8 = 1;
            v23 = (uint64_t)local_120;
        }
        sub_144dbce00(v21, 0, v22, ((struct s_140037f30_1 *)(v23)), 259);
    L_b39:
        sub_140b39840(((struct s_140b39840_0 *)(local_118)), 1, ((struct s_140004430_0 *)(*(uint64_u *)(*(uint64_u *)&g_147453f10 + 40))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v24 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
        v25 = *(uint64_u *)&g_149dd6f38;
        if (v24->f0x12320_64 != v25) {
            v24->f0x12320_64 = v25;
            v24->f0x12522_8 = v24->f0x12522_8 | 0x80;
        }
        if (v24->f0x1237d_8 != 17) {
            v24->f0x1237d_8 = 17;
            v24->f0x12520_64 = ((uint32_t)(v24->f0x123fd_8 != 17) << 18) | (v24->f0x12520_64 & 0xfffffffffffbffff);
        }
        v26 = v24->f0x12190_32;
        v27 = v26 << 2;
        *(uint32_u *)(g_149ab3b80 + v27) = 1;
        *(uint32_u *)(g_149ab3be0 + v27) = 3;
        v24->f0x12530_32 = 1;
        *(uint64_u *)(g_149ab3c10 + (v26 << 3)) = ((uint64_u)(sub_14517a290(v24, 3, 24, g_149ab3bb0 + v27)));
        v28 = ((uint64_t)v24->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
        v29 = ((struct s_140124760_42 *)(*(ptr_u *)v28));
        v29->f0x0_64 = 0x3f800000bf800000;
        v29->f0x8_64 = 0xffffffff00000000;
        *(uint64_u *)(((char *)((void *)v29)) + 16) = 0;
        *(uint64_u *)(((char *)((void *)v29)) + 24) = 0xbf800000bf800000;
        v29->f0x20_64 = 0xffffffff00000000;
        *(ptr_u *)v28 = ((char *)((void *)v29)) + 72;
        *(uint64_u *)(((char *)((void *)v29)) + 40) = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)v29)) + 48) = 0xbf8000003f800000;
        v29->f0x38_64 = 0xffffffff00000000;
        v29->f0x40_64 = 0x3f8000003f800000;
        sub_1402aacf0(v24);
        sub_141f8e960(((struct s_140b39840_0 *)(local_118)));
    }
    v30 = ((struct class_146195668 *)(*(uint64_u *)&g_147f00510))->sub_14292ced0(&g_147453f0c);
    if (*(int32_u *)&g_147453f40 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147453f40);
        if (*(uint32_u *)&g_147453f40 == -1) {
            sub_144daa2b0(&g_147453f38);
            sub_1455db934(&g_147453f40);
        }
    }
    v31 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v32 = v31->f0x8_8;
    if (v32 != 0) {
        v33 = v32;
    } else {
        sub_1455db994();
        v34 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v33 = v34->f0x8_8;
    }
    v35 = ((struct s_14025fab0_33 *)(*(ptr_u *)v4));
    v36 = v35->f0x200_f32;
    if (v33 == 0) {
        sub_1455db994();
        v35 = ((struct s_14025fab0_33 *)(*(ptr_u *)v4));
    }
    v37 = v35->f0x214_f32;
    QueryPerformanceCounter(local_118);
    v38 = ((struct s_1414a06d0_50 *)(*(ptr_u *)&g_148fdc4f8));
    v39 = *(uint8_t *)&g_148fdc500;
    v40 = (float)(int64_t)(*(uint64_u *)local_118 - *(uint64_u *)&g_147453f38) * *(float_u *)&g_149e4f5c0;
    v41 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm3, (uint32_t)-(int32_t)(v40 < 0.5f), 0, 32), insert128(__clobbered_xmm3, as_u32(v40 * 510.0f), 0, 32), u128(0x437f0000437f0000, 0x437f0000437f0000))));
    v42 = v41 < 255 ? v41 : 255;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1454793f0(v38, ((struct s_140004430_0 *)(*(uint64_u *)v2)), v39, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v43 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v44 = *(uint64_u *)&g_149dd6f38;
    if (v43->f0x12320_64 != v44) {
        v43->f0x12320_64 = v44;
        v43->f0x12522_8 = v43->f0x12522_8 | 0x80;
    }
    v45 = (~(v42 >> 31) & v42) << 24;
    v46 = f32_round_trunc(f32_fma(v36, 2.0f, 0.5f));
    v47 = f32_round_trunc(f32_fma(v37, -2.0f, 0.5f));
    if (v43->f0x1237d_8 != 5) {
        v43->f0x1237d_8 = 5;
        v43->f0x12520_64 = ((uint32_t)(v43->f0x123fd_8 != 5) << 18) | (v43->f0x12520_64 & 0xfffffffffffbffff);
    }
    v48 = v47 * 0.9546296f;
    v49 = v46 * 0.020833334f;
    v50 = v43->f0x12190_32;
    v51 = v45 + 0xa6a8ac;
    v52 = v50 << 2;
    *(uint32_u *)(g_149ab3b80 + v52) = 1;
    *(uint32_u *)(g_149ab3be0 + v52) = 8;
    v43->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v50 << 3)) = ((uint64_u)(sub_14517a290(v43, 8, 24, g_149ab3bb0 + v52)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v54 = v47 * 0.9638889f;
    v55 = v46 * 0.9791667f;
    v56 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v57 = ((struct s_142257e80_60 *)(*(ptr_u *)v56));
    *(ptr_u *)v56 = ((char *)((void *)v57)) + 24;
    v57->f0x0_f32 = v49;
    v57->f0x4_f32 = v48;
    v57->f0x8_32 = 0;
    v57->f0xc_32 = v51;
    v57->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v58 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v59 = ((struct s_142257e80_60 *)(*(ptr_u *)v58));
    *(ptr_u *)v58 = ((char *)((void *)v59)) + 24;
    v59->f0x0_f32 = v49;
    v59->f0x4_f32 = v54;
    v59->f0x8_32 = 0;
    v59->f0xc_32 = v51;
    v59->f0x10_64 = 0;
    v60 = f32_max_x86((float)(int64_t)(uint64_t)(uint32_t)v30 * 0.01f * v55, v49);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v61 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v62 = ((struct s_142257e80_60 *)(*(ptr_u *)v61));
    *(ptr_u *)v61 = ((char *)((void *)v62)) + 24;
    v62->f0x0_f32 = v60;
    v62->f0x4_f32 = v48;
    v62->f0x8_32 = 0;
    v62->f0xc_32 = v51;
    v62->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v63 = v45 | 0x372e38;
    v64 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v65 = ((struct s_142257e80_60 *)(*(ptr_u *)v64));
    *(ptr_u *)v64 = ((char *)((void *)v65)) + 24;
    v65->f0x0_f32 = v60;
    v65->f0x4_f32 = v54;
    v65->f0x8_32 = 0;
    v65->f0xc_32 = v51;
    v65->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v66 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v67 = ((struct s_142257e80_60 *)(*(ptr_u *)v66));
    *(ptr_u *)v66 = ((char *)((void *)v67)) + 24;
    v67->f0x0_f32 = v60;
    v67->f0x4_f32 = v48;
    v67->f0x8_32 = 0;
    v67->f0xc_32 = v63;
    v67->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v68 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v69 = ((struct s_142257e80_60 *)(*(ptr_u *)v68));
    *(ptr_u *)v68 = ((char *)((void *)v69)) + 24;
    v69->f0x0_f32 = v60;
    v69->f0x4_f32 = v54;
    v69->f0x8_32 = 0;
    v69->f0xc_32 = v63;
    v69->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v70 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v71 = ((struct s_142257e80_60 *)(*(ptr_u *)v70));
    *(ptr_u *)v70 = ((char *)((void *)v71)) + 24;
    v71->f0x0_f32 = v55;
    v71->f0x4_f32 = v48;
    v71->f0x8_32 = 0;
    v71->f0xc_32 = v63;
    v71->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v72 = ((uint64_t)v53->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v73 = ((struct s_142257e80_60 *)(*(ptr_u *)v72));
    *(ptr_u *)v72 = ((char *)((void *)v73)) + 24;
    v73->f0x0_f32 = v55;
    v73->f0x4_f32 = v54;
    v73->f0x8_32 = 0;
    v73->f0xc_32 = v63;
    v73->f0x10_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v53 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    v74 = (uint64_t)v53->f0x12190_32 << 2;
    sub_144f54050(v53, *(uint32_u *)(g_149ab3be0 + v74), ((void *)(*(uint32_u *)(g_149ab3b80 + v74))), *(uint32_u *)(g_149ab3bb0 + v74));
    if ((*(uint32_u *)v53->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(v53) != 0) {
            v75 = (void *)v53->f0x12198_64;
            while ((*(uint32_u *)v75 & 0xe000000) != 0x2000000) {
                sub_140037a50(v75, 0, 1);
            }
            sub_140056cb0(v53, __noarg, __noarg);
        }
    }
    sub_14517a220(v53);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    v77 = (struct s_142257e80_77 *)v76->f0x12748_64;
    if (v77 != NULL) {
        v78 = v77->f0xa_8;
        if ((v78 & 0xf) != 0) {
            if ((v78 & 1) != 0) {
                v79 = v76->f0x12750_8;
                if (v76->f0x1236c_8 != v79) {
                    v76->f0x1236c_8 = v79;
                    v80 = v76->f0x12520_64;
                    if (v76->f0x123ec_8 == v79) {
                        v81 = v80 & 0xfffffffffff7ffff;
                    } else {
                        v81 = v80 | 0x80000;
                    }
                    v76->f0x12520_64 = v81;
                }
            }
            if ((v78 & 2) != 0) {
                v82 = v76->f0x12752_16;
                if (v76->f0x1236e_16 != v82) {
                    v76->f0x1236e_16 = v82;
                    v83 = v76->f0x12520_64;
                    if (v76->f0x123ee_16 == v82) {
                        v84 = v83 & 0xffffffffffefffff;
                    } else {
                        v84 = v83 | 0x100000;
                    }
                    v76->f0x12520_64 = v84;
                }
            }
            if ((v78 & 8) != 0) {
                v85 = v76->f0x12758_32;
                if (v76->f0x12368_32 != v85) {
                    v76->f0x12368_32 = v85;
                    v86 = v76->f0x12520_64;
                    if (v76->f0x123e8_32 == v85) {
                        v87 = v86 & 0xfffffffffdffffff;
                    } else {
                        v87 = v86 | 0x2000000;
                    }
                    v76->f0x12520_64 = v87;
                }
            }
            if ((v78 & 4) != 0) {
                v88 = v76->f0x12754_16;
                if (v76->f0x12378_16 != v88) {
                    v76->f0x12378_16 = v88;
                    v76->f0x12522_8 = v76->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v76->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v76 = ((struct s_140004430_0 *)(*(ptr_u *)v2));
    }
    if (v76->f0x1237c_8 == 1) {
        v76->f0x1237c_8 = 0;
    }
    sub_1450a6f50();
    sub_14011fd60();
    return;
}

void sub_142258c70(void)
{
    uint8_t local_28[32];

    if ((*(uint64_u *)&g_147453ef8 | *(uint64_u *)&g_147453ee8) != 0) {
        *(v256_u *)local_28 = *(v256_u *)&g_147453ee8;
        sub_141b507a0(((struct s_140014c50_0 *)(local_28)));
        sub_1423ca960(0);
        *(uint64_u *)&g_147453ee8 = 0;
        *(uint64_u *)&g_147453ef8 = 0;
    }
    return;
}

void sub_142258cc0(void)
{
    struct s_142258cc0_32 *v1;
    uint64_t v2;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_30[37];

    if (*(uint64_u *)&g_147453f10 == 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_1424987e0)("xg:/xbs_splash.png", 0,   &v1);
        if (v1 != NULL) {
            v2 = v1->f0x24_32;
            *(uint64_u *)local_30 = v1->f0x18_64;
            *(uint64_u *)&local_30[8] = v2;
            *(uint128_u *)&local_30[16] = 0;
            *(uint64_u *)&local_30[29] = 0;
            local_48 = 0;
            local_58 = 0;
            *(uint64_u *)&g_147453f10 = sub_145204e60(0, ((struct s_140164db0_1 *)(((char *)((void *)v1)) + 8)), 0, 2, ((uint64_t)(local_30)), 8, 0, ((uint64_t)(&local_48)), __unset(stack_48), __unset(stack_50));
            ((struct class_1465f4440 *)((struct class_1465f4440 *)v1))->vf2();
        }
    }
    return;
}

void sub_142258d70(void)
{
    struct s_144fb0380_0 *v1;

    v1 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_147453f10));
    if (v1 != NULL) {
        sub_144fb0380(v1);
        *(uint64_u *)&g_147453f10 = 0;
    }
    return;
}

void sub_142258da0(void)
{
    sub_14592c3e0(1); return;
}

void sub_142258db0(void)
{
    uint8_t local_28[32];

    sub_142258de0();
    *(v256_u *)local_28 = *(v256_u *)&g_147453ee8;
    sub_141b507a0(((struct s_140014c50_0 *)(local_28)));
    sub_1423ca960(0); return;
}

void sub_142258de0(void)
{
    uint8_t v1;

    v1 = *(uint8_t *)&g_147453ed4;
    *(uint8_t *)&g_147453ed5 = 0;
    if (v1 != 1) {
        return;
    }
    sub_1401784d0(((void *)(*(uint64_u *)&g_147453ed8))); return;
}

int32_t sub_142258e00(void)
{
    return *(uint32_u *)&g_147453ed0;
}

void sub_142258e10(void)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)&g_1478aeed8;
    *(uint8_t *)&g_1478aeed8 = v1 + 1;
    if (v1 == 255 || (*(uint8_t *)&g_1478aeed9 & 1) != 0) {
        return;
    }
    sub_144ec8b40();
    v2 = (void *)sub_14011f820();
    sub_1422de2b0(v2); return;
}

void sub_142258e50(void)
{
    uint8_t v1;
    void *v2;

    v1 = *(uint8_t *)&g_1478aeed8;
    if (v1 != 0) {
        *(uint8_t *)&g_1478aeed8 = v1 - 1;
        if (v1 != 1 && (*(uint8_t *)&g_1478aeed9 & 1) == 0) {
            return;
        }
    }
    if ((uint8_t)sub_144f862d0() == 0) {
        return;
    }
    sub_144ec8b40();
    v2 = (void *)sub_14011f820();
    sub_1422de2d0(v2); return;
}

void sub_142258ea0(uint8_t a1)
{
    *(uint8_t *)&g_1478aeed9 = a1;
    return;
}

uint64_t sub_142258eb0(void)
{
    if (*(uint8_t *)&g_147665ca0 == 1) {
        return ((uint64_t)(sub_142257300()));
    }
    return 0;
}
