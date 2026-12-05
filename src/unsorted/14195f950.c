#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14195f950.h"
#include "unsorted/140003c30.h"
#include "unsorted/140037f30.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140063cc0.h"
#include "unsorted/1403df190.h"
#include "unsorted/140591410.h"
#include "unsorted/1406891d0.h"
#include "unsorted/14100c1d0.h"
#include "unsorted/14127ac00.h"
#include "unsorted/141831ff0.h"
#include "unsorted/142217460.h"
#include "unsorted/1424daaa0.h"
#include "unsorted/14375adf0.h"
#include "unsorted/144fcb2d0.h"
#include "unsorted/145534890.h"

uint64_t sub_14195f950(struct s_14195f950_0 *a1, struct s_14127ac00_0 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_14195f950_32 *v1;
    uint128_t v2;
    uint8_t v3;
    uint32_t v4;
    uint16_t v5;
    uint64_t v6, v7;
    struct s_14195f950_33 *v8;
    uint8_t local_b8[16];
    uint8_t local_90[6];
    uint8_t local_88[6];
    uint8_t local_80[6];
    uint8_t local_78[6];
    uint8_t local_70[8];

    v1 = (struct s_14195f950_32 *)a9;
    v2 = ((uint128_t)a7 << 64) | a6;
    v3 = a8;
    v4 = v1->f0x0_32;
    v5 = v1->f0x4_16;
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)local_70 = 0;
    *(uint16_u *)&local_80[4] = 0xff00;
    *(uint32_u *)local_78 = v4;
    *(uint16_u *)&local_78[4] = v5;
    *(uint128_u *)local_b8 = v2;
    if ((uint32_t)sub_140592930(local_70, 8, ((uint64_t)local_78 & 0xffffffffffffff00) | 31, local_80, *(uint64_u *)local_b8, *(uint64_u *)&local_b8[8], v3, local_78) == 0) {
        v6 = 0;
    } else {
        v7 = *(uint64_u *)local_70;
        *(uint8_t *)local_70 = 0;
        v8 = (struct s_14195f950_33 *)a5;
        sub_14195fa70(local_70, v7, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x10_8);
        *(uint32_u *)local_88 = 0;
        *(uint16_u *)&local_88[4] = 0xff01;
        *(uint32_u *)local_90 = v8->f0x0_32;
        *(uint8_t *)&local_90[4] = v8->f0x4_8;
        *(uint8_t *)&local_90[5] = v8->f0x5_8;
        v6 = sub_14100c3a0(a2, a3, a4, local_90, local_70, 64, 11, local_88);
    }
    return v6;
}

void sub_14195fa70(void *a1, uint64_t a2, uint32_t a3)
{
    uint32_t local_28;
    uint32_t local_24;

    sub_14195fac0(&local_28);
    sub_1403df4b0(&local_24, local_28);
    sub_14195fb00(local_24, a1, a2, (uint8_t)a3);
    return;
}

void sub_14195fac0(void *a1)
{
    uint32_t v1, v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    sub_142217510(&local_14);
    v1 = local_14;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_142217520(&local_18);
        v3 = local_18;
        v2 = v3 != 0 ? v3 : 0x8659ed8;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14195fb00(uint32_t a1, void *a2, int64_t a3, uint8_t a4)
{
    int64_t v1;
    uint64_t v2, v4, v5, v7, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21;
    void *v3, *v8;
    uint8_t v6;
    int32_t v10;
    uint32_t v12, v13, v22;
    uint8_t local_108[64];
    uint8_t local_c8;
    uint8_t local_88;

    v1 = -a3;
    v2 = v1 < 0 ? a3 : v1;
    if (((v2 < 101) & ((~a4 & 3) == 0)) != 0) {
        v3 = (void *)sub_14375cc70(a1);
        if (a2 == NULL || v3 == NULL) {
            return;
        }
        sub_1424daaa0(&local_c8, __noarg, v2 < 100 ? (uint32_t)v2 : (uint32_t)(v2 - 100));
        *(ptr_u *)&local_108[32] = &local_c8;
        v4 = 64;
    } else {
        v5 = sub_14195fe30(a1);
        if (a2 == NULL || v5 == 0) {
            return;
        }
        *(uint64_u *)&local_108[48] = v5;
        *(ptr_u *)&local_108[56] = a2;
        v6 = a4 & 2;
        v7 = v6 == 0 ? v2 : mulhi_u64(v2 >> 2, 0x28f5c28f5c28f5c3) >> 2;
        if ((a4 & 8) != 0) {
            sub_145534890(&local_c8, "%I64u", v7);
        } else {
            v8 = (void *)sub_14195fe00(a1);
            if (v8 != NULL) {
                v9 = strlen(v8);
                sub_145534890(&local_88, "%I64u", v7);
                v10 = (uint32_t)strlen(&local_88);
                if (v10 < 1) {
                    v11 = 0;
                } else {
                    v12 = (uint32_t)v10 & 0x7fffffff;
                    if ((int32_t)v9 < 1) {
                        local_c8 = local_88;
                        if (v12 == 1) {
                            v11 = 1;
                        } else {
                            v13 = v10 - 1;
                            v14 = 1;
                            v11 = 1;
                            do {
                                if (v13 * 0xaaaaaaab + 0x2aaaaaaa < 0x55555555) {
                                    v15 = (uint32_t)v9;
                                } else {
                                    v15 = 0;
                                }
                                v16 = v11 + v15;
                                v11 = (uint32_t)(v16 + 1);
                                v17 = v14 + 1;
                                *(uint8_t *)(local_108 + (int32_t)v16 + 64) = *(uint8_t *)(local_108 + v14 + 128);
                                v13 = v13 - 1;
                                v14 = v17;
                            } while (v12 != v14);
                        }
                    } else {
                        v18 = 0;
                        v11 = 0;
                        do {
                            if (v18 == 0 || (v10 - (uint32_t)v18) * 0xaaaaaaab + 0x2aaaaaaa >= 0x55555555) goto continue_b10;
                            v19 = 0;
                            do {
                                *(uint8_t *)(local_108 + (int32_t)v11 + 64 + v19) = *(uint8_t *)(v8 + v19);
                                v19 = v19 + 1;
                            } while (((uint32_t)v9 & 0x7fffffff) != v19);
                            v11 = (uint32_t)v11 + (uint32_t)v9;
                        continue_b10:
                            v20 = v18 + 1;
                            *(uint8_t *)(local_108 + (int32_t)v11 + 64) = *(uint8_t *)(local_108 + v18 + 128);
                            v11 = (uint32_t)v11 + 1;
                            v18 = v20;
                        } while (v18 != v12);
                    }
                }
                *(uint8_t *)(local_108 + (int32_t)v11 + 64) = 0;
            }
        }
        a2 = *(ptr_u *)&local_108[56];
        if ((a4 & 4) != 0) {
            v21 = sub_14375c790();
            if (v21 != 0) {
                v22 = (uint32_t)v2 % 100;
                sub_14375cca0(&local_88, __noarg, v21, v6 != 0 ? v22 : 0);
            }
        } else {
            local_88 = 0;
        }
        v3 = *(ptr_u *)&local_108[48];
        *(ptr_u *)&local_108[40] = &local_88;
        *(ptr_u *)&local_108[32] = &local_c8;
        v4 = 64;
    }
    sub_144fcb2d0(a2, v4, v3, a3 > -1 ? (a3 < 1 ? (uint64_t)&g_14678d1bb : ((a4 & 0x10) == 0 ? (uint64_t)&g_14678d1bb : (uint64_t)&g_146789c47)) : (uint64_t)&g_146789c40);
    return;
}

void *sub_14195fe00(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14195fe60(a1);
    return *(ptr_u *)(g_146501520 + ((uint64_t)(v1 < 3 ? v1 : 0) << 3));
}

uint64_t sub_14195fe30(uint64_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_14195fe90(a1);
    return *(uint64_u *)(g_146501560 + ((uint64_t)(v1 < 3 ? v1 : 0) << 3));
}

uint64_t sub_14195fe60(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 128))(v1, a1);
}

uint64_t sub_14195fe90(uint32_t a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1474464c0;
    if (v1 == 0) {
        return 0;
    }
    return ((fn_t)*(uint64_u *)(*(uint64_u *)&g_147453de8 + 136))(v1, a1);
}
