#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ce1980.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140007210.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140060340.h"
#include "unsorted/140068c00.h"
#include "unsorted/140069d60.h"
#include "unsorted/140072420.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/1402a6520.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140445690.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140686620.h"
#include "unsorted/1406cdd30.h"
#include "unsorted/14079a840.h"
#include "unsorted/1407b2630.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c192b0.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140d35750.h"
#include "unsorted/140d3b8e0.h"
#include "unsorted/140e16b00.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/14133bbd0.h"
#include "unsorted/14135e9a0.h"
#include "unsorted/1417ca540.h"
#include "unsorted/141a324f0.h"
#include "unsorted/141b4f1d0.h"
#include "unsorted/141dccde0.h"
#include "unsorted/142afc550.h"
#include "unsorted/142c15f80.h"
#include "unsorted/142ee7970.h"
#include "unsorted/142f04300.h"
#include "unsorted/142f65de0.h"
#include "unsorted/142f745d0.h"
#include "unsorted/142f74710.h"
#include "unsorted/142f74850.h"
#include "unsorted/142f74990.h"
#include "unsorted/142f74a00.h"
#include "unsorted/142f74af0.h"
#include "unsorted/142f74e90.h"
#include "unsorted/142f74f00.h"
#include "unsorted/142f74ff0.h"
#include "unsorted/1430a9dd0.h"
#include "unsorted/143b273a0.h"
#include "unsorted/143ddc150.h"
#include "unsorted/144212980.h"
#include "unsorted/144227a00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145073c10.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1451acce0.h"
#include "unsorted/1451acd40.h"
#include "unsorted/14520b510.h"
#include "unsorted/14526e340.h"
#include "unsorted/14526f780.h"
#include "unsorted/1452ca210.h"
#include "unsorted/145335670.h"
#include "unsorted/1453d3cd0.h"
#include "unsorted/1454aa3e0.h"

void sub_143ce1980(struct s_1402a6520_1 *a1, uint32_t a2)
{
    struct s_143ce1980_32 *v1;
    struct s_144ef3fe0_0 *v2;

    *(uint128_u *)a1 = 0;
    v1 = (struct s_143ce1980_32 *)sub_143ce19d0(a2);
    if (v1 != NULL) {
        v2 = (struct s_144ef3fe0_0 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            sub_1402a6520(v2, a1, 2); return;
        }
    }
    return;
}

uint64_t sub_143ce19d0(uint32_t a1)
{
    uint64_t v1;
    uint64_t local_10;

    sub_14135f2e0(&local_10, a1);
    v1 = local_10;
    if (v1 == 0) {
        return 0;
    }
    return ((uint64_t)(sub_1417ca600(v1)));
}

void sub_143ce1a00(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (a4 == 3) {
        v1 = sub_142f74850(a2, a3);
    } else if (a4 == 2) {
        v1 = sub_142f74710(a2, a3);
    } else if (a4 != 1) {
        v1 = 0xffffffff;
    } else {
        v1 = sub_142f745d0(a2, a3);
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_143ce1a50(void *a1, uint32_t a2)
{
    uint8_t local_58[64];

    sub_14520bd90(local_58);
    sub_141b4f1d0(a1, ((struct s_141b4f1d0_1 *)(local_58)), a2);
    return;
}

float sub_143ce1a80(void)
{
    return sub_143ddc150();
}

float sub_143ce1a90(void)
{
    return sub_1453d3cd0();
}

float sub_143ce1aa0(void)
{
    return sub_1406cdfc0();
}

void sub_143ce1ab0(struct s_143ce1ab0_0 *a1, uint32_t a2)
{
    struct s_143ce1ab0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143ce1ab0_32 *)sub_142f74d30(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}

void sub_143ce1af0(struct s_143ce1af0_0 *a1, uint32_t a2)
{
    struct s_143ce1af0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143ce1af0_32 *)sub_142f74c50(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}

void sub_143ce1b30(struct s_143ce1b30_0 *a1, uint32_t a2)
{
    struct s_143ce1b30_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143ce1b30_32 *)sub_142f74cc0(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 8;
    return;
}

void sub_143ce1b70(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_141a324f0(a1, a2, a3, a4, a5, a6); return;
}

void sub_143ce1b80(void *a1, uint64_t a2)
{
    sub_142f6a270(a1, a2, a2 >> 32); return;
}

int32_t sub_143ce1b90(struct s_143ce1b90_0 *a1, uint8_t a2)
{
    struct s_143ce1b90_32 *v1;
    struct s_143ce1b90_33 *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143ce1b90_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v2 = ((struct s_140007210_32 *)(((char *)((void *)v1)) + 7056));
    } else {
        v2 = (struct s_143ce1b90_33 *)v1->f0x1b78_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = v2->f0x8_64;
    if (v3 != 0) {
        return sub_140d3ba90(((void *)(v3)));
    }
    return 0;
}

int32_t sub_143ce1be0(struct s_143ce1be0_0 *a1, uint8_t a2)
{
    struct s_143ce1be0_32 *v1;
    struct s_143ce1be0_33 *v2;
    struct s_143ce1be0_34 *v3;
    uint32_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_143ce1be0_32 *)sub_14526f780(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == 0) {
        v2 = ((struct s_143ce1be0_33 *)(((char *)((void *)v1)) + 7056));
    } else {
        v2 = (struct s_143ce1be0_33 *)v1->f0x1b78_64;
        if (v2 == NULL) {
            return 0;
        }
    }
    v3 = (struct s_143ce1be0_34 *)v2->f0x10_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x14_32;
    }
    return v4;
}

int32_t sub_143ce1c30(struct s_143ce1c30_0 *a1)
{
    uint32_t v1;
    struct s_143ce1c30_32 *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143ce1c30_32 *)sub_14526f780(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x15e8_32;
        }
    }
    return v1;
}

int32_t sub_143ce1c60(struct s_143ce1c60_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14526f780(a1->f0x9c_32);
        if (v1 != 0) {
            return sub_1404cbce0(((struct s_1404cbce0_0 *)(v1 + 4256)));
        }
    }
    return 0;
}

int32_t sub_143ce1ca0(struct s_143ce1ca0_0 *a1)
{
    uint32_t v1;
    struct s_143ce1ca0_32 *v2;
    struct s_143ce1ca0_33 *v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143ce1ca0_32 *)sub_14526f780(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_143ce1ca0_33 *)v2->f0x1be8_64;
            if (v3 == NULL) {
                v1 = 0;
            } else {
                v1 = v3->f0x20_32;
            }
        }
    }
    return v1;
}

int32_t sub_143ce1ce0(struct s_143ce1ce0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_143ce1ce0_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143ce1ce0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_18)));
        if (((a2 > 162) | (v3 == NULL)) == 0) {
            return sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v3->f0x9c_32))), a2);
        }
    }
    return 0;
}

void sub_143ce1d40(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = (uint32_t)sub_142f74850(a2, a3);
    return;
}

void sub_143ce1d60(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = (uint32_t)sub_142f74710(a2, a3);
    return;
}

void sub_143ce1d80(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)a1 = (uint32_t)sub_142f745d0(a2, a3);
    return;
}

int32_t sub_143ce1da0(uint32_t a1)
{
    return sub_142f69ff0(a1);
}

int32_t sub_143ce1db0(uint32_t a1)
{
    return sub_142f696a0(a1);
}

int32_t sub_143ce1dc0(struct s_143ce1dc0_0 *a1)
{
    return sub_142f74da0(((void *)(a1->f0x0_64)), a1->f0x8_32);
}

void sub_143ce1dd0(void *a1, struct s_143ce1dd0_1 *a2)
{
    sub_142f74ff0(a1, ((void *)(a2->f0x0_64)), a2->f0x8_32); return;
}

uint64_t sub_143ce1de0(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142f74e90(a1);
    *(uint8_t *)a2 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_1492dff20 : v1;
}

uint64_t sub_143ce1e10(uint32_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_142f74f00(a1);
    *(uint8_t *)a2 = v1 != 0;
    return v1 == 0 ? (uint64_t)&g_1492dff38 : v1;
}

int32_t sub_143ce1e40(uint32_t a1)
{
    uint8_t local_30[12];

    sub_1451acce0(((struct s_14012ea30_0 *)(local_30)));
    sub_1451acfb0(((struct s_14012ea30_0 *)(local_30)), a1);
    return *(uint32_u *)&local_30[8];
}

void sub_143ce1e70(void *a1, uint32_t a2, uint32_t a3)
{
    sub_142f6a0d0(a1, a2, a3, 0); return;
}

void sub_143ce1e80(struct s_143ce1e80_0 *a1, uint32_t a2)
{
    struct s_143ce1e80_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143ce1e80_32 *)sub_142f74a00(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}

void sub_143ce1ec0(struct s_143ce1ec0_0 *a1, uint32_t a2)
{
    struct s_143ce1ec0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143ce1ec0_32 *)sub_142f74990(a2);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 16;
    return;
}

int32_t sub_143ce1f00(struct s_140d35af0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_1[1];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_140d35af0(a1, a2, local_1);
    }
    return v1;
}

int32_t sub_143ce1f20(struct s_143b292f0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_1[1];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = sub_143b292f0(a1, a2, local_1);
    }
    return v1;
}

int8_t sub_143ce1f40(void)
{
    struct class_146194cc0 *v1;
    uint8_t v2;

    v1 = ((struct class_146194cc0 *)(*(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8)));
    v2 = *(uint8_t *)(v1->vt->vf9(v1)   + 693);
    return v2;
}

int8_t sub_143ce1f60(uint32_t a1)
{
    return sub_142f69120(a1);
}

int8_t sub_143ce1f70(uint32_t a1)
{
    return sub_1402f4220(*(uint32_u *)&g_149e2539c, ((void *)(*(uint64_u *)&g_149e253a0)), a1);
}

void sub_143ce1f90(void *a1, uint32_t a2)
{
    sub_142f69430(a1, a2); return;
}

int32_t sub_143ce1fa0(uint32_t a1, uint32_t a2)
{
    struct s_143ce1fa0_32 *v1;
    struct s_143ce1fa0_33 *v2;

    v1 = (struct s_143ce1fa0_32 *)sub_145073c10();
    if (v1 != NULL) {
        v2 = (struct s_143ce1fa0_33 *)v1->f0x238_64;
        if (v2 != NULL) {
            return sub_144215b10(v2->f0x1ec_32, v2->f0x1f0_64, a1, a2);
        }
    }
    return 0;
}

void sub_143ce1ff0(void *a1, uint32_t a2)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3, v4;
    uint8_t local_58[64];

    v1 = ((uint64_t)(sub_145073c10()));
    v2 = *(v256_u *)(v1 + 384);
    *(v256_u *)&local_58[16] = *(v256_u *)(v1 + 400);
    *(v256_u *)local_58 = v2;
    v3 = *(uint128_t *)(v1 + 432);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_58[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_141b4f1d0(a1, ((struct s_141b4f1d0_1 *)(local_58)), a2);
    return;
}

void sub_143ce2060(void)
{
    sub_14422c950(); return;
}

void sub_143ce2070(void)
{
    sub_14422c810(); return;
}

void sub_143ce2080(void)
{
    sub_145073c10();
    return;
}

int32_t sub_143ce20a0(uint32_t a1, uint32_t a2)
{
    uint32_t local_c;

    sub_142f696c0(&local_c, a1, a2);
    return local_c;
}

void sub_143ce20c0(void *a1, uint32_t a2)
{
    struct s_143ce20c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_143ce20c0_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x88_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_143ce20f0(uint64_t a1)
{
    struct s_143ce20f0_32 *v1;
    struct s_143ce20f0_33 *v2;
    struct s_1451a42f0_0 *v3;
    uint32_t v4, v5, v10, v14;
    uint64_t v6, v7, v9, v13, v16;
    void *v8, *v11, *v15;
    struct s_140e5eee0_0 *v12;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = (struct s_143ce20f0_32 *)sub_142f6aa50(a1, a1 >> 32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144f61f00(&local_4c);
    v2 = (struct s_143ce20f0_33 *)sub_144f61f30(local_4c);
    v3 = (struct s_1451a42f0_0 *)v2->f0x268_64;
    if (v3 == NULL) {
        local_58 = 0xfb9ed3d410edb0d9;
        v4 = v2->f0x248_32;
        if (v4 != 0) {
            v5 = v4 - 1;
            v6 = v2->f0x250_64;
            v7 = v5 & 0x10edb0d9;
            v8 = (void *)(v6 + (v7 << 4));
            v9 = *(uint64_u *)v8;
            if (v9 != 0xfb9ed3d410edb0d9 && v9 != 0) {
                do {
                    v7 = (uint32_t)(((v7 << 4) + (v6 + 16) - v6) >> 4) & v5;
                    v8 = (void *)(v6 + (v7 << 4));
                    v9 = *(uint64_u *)v8;
                } while (v9 != 0 && v9 != 0xfb9ed3d410edb0d9);
            }
            if (v9 != 0) {
                v10 = ((uint64_t)v8 - v6) >> 4;
                for (;;) {
                    if (v4 == v10) break;
                    v11 = (void *)(v6 + ((uint64_t)v10 << 4));
                    if (*(uint64_u *)v11 == 0) goto continue_143ce21d9;
                    if (v10 == v4) break;
                    v3 = ((struct s_1408f6da0_32 *)(*(ptr_u *)(((char *)(v11)) + 8)));
                    v2->f0x268_64 = (uint64_t)v3;
                    if (v3 != NULL) goto L_b19;
                    return 0;
                continue_143ce21d9:
                    v10 = v10 + 1;
                }
            }
        }
        v3 = (struct s_1451a42f0_0 *)sub_140c275f0(((struct s_140c275f0_0 *)(v2->f0x270_64)), 0xfb9ed3d410edb0d9);
        if (v3 == NULL) {
            v2->f0x268_64 = 0;
            return 0;
        }
        sub_140c27880(((struct s_140c27880_0 *)(((char *)((void *)v2)) + 584)), ((struct s_1400155c0_1 *)(local_48)), &local_58);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v3;
        }
        v2->f0x268_64 = (uint64_t)v3;
    }
L_b19:
    v12 = (struct s_140e5eee0_0 *)sub_140aeb590(0, v1->f0x4_32, v3);
    if (v12 == NULL) {
        return 0;
    }
    v13 = sub_145171ec0(((uint64_t)(v12)));
    v14 = v1->f0x4_32;
    if (v14 != 0) {
        v15 = (void *)v1->f0x8_64;
        v16 = 0;
        do {
            *(uint32_u *)local_48 = *(uint32_u *)(((char *)(v15)) + v16 + 32);
            sub_140e5eee0(v12, local_48);
            v16 = v16 + 40;
        } while (((uint64_t)v14 << 3) + ((uint64_t)v14 << 5) != v16);
    }
    sub_145171ef0((uint32_t)v13);
    return (uint64_t)v12;
}

uint64_t sub_143ce22d0(struct s_143ce22d0_0 *a1, uint64_t a2)
{
    struct s_143ce22d0_32 *v1;
    uint32_t v2, v5, v11, v19, v25, v43, v49, v54, v58;
    struct s_143ce22d0_33 *v3, *v4, *v41;
    uint64_t v6, v8, v12, v13, v16, v20, v21, v24, v27, v28, v29, v32, v34, v35, v38, v40, v45, v46, v50,
        v55, v60, v61, v62, v65, v67, v68, v69;
    void *v7, *v9, *v10, *v14, *v15, *v17, *v18, *v22, *v23, *v30, *v31, *v33, *v36, *v37, *v39, *v42,
        *v44, *v47, *v48, *v51, *v52, *v53, *v56, *v57, *v63, *v64, *v66;
    uint128_t v26, v59;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[60];

    *(uint128_t *)local_b8 = 0;
    v1 = (struct s_143ce22d0_32 *)sub_142f04fe0((uint32_t)a2);
    if (v1 != NULL) {
        v2 = v1->f0x4c_32;
        if ((((int64_t)a2 > -1) & (v2 > (uint32_t)(a2 >> 32))) == 0) {
            if (v2 == 0) goto L_b48;
            v3 = (struct s_143ce22d0_33 *)v1->f0x50_64;
            v4 = v3;
            do {
                *(uint128_t *)local_98 = 0;
                v5 = v4->f0x4_32;
                if (v5 != 0) {
                    local_d0 = v4->f0x8_64;
                    v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 5);
                    *(uint64_u *)&local_b8[24] = v6;
                    v7 = (void *)sub_144d9c140(8, v6);
                    *(ptr_u *)&local_98[8] = v7;
                    if (v7 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)local_98 = v5;
                    v8 = 0;
                    do {
                        v9 = ((char *)(v7)) + v8;
                        if (v9 == NULL) goto continue_b33;
                        v10 = (void *)local_d0;
                        *(uint128_u *)v9 = 0;
                        local_e0 = v8;
                        v11 = *(uint32_u *)(((char *)(v10)) + v8 + 4);
                        local_d8 = v11;
                        if (v11 != 0) {
                            v12 = local_d8 << 2;
                            v13 = *(uint64_u *)(local_d0 + v8 + 8);
                            local_c0 = v12;
                            local_c8 = v13;
                            v14 = (void *)sub_144d9c140(4, v12);
                            *(ptr_u *)(((char *)(v7)) + local_e0 + 8) = v14;
                            if (v14 == NULL) {
                                __trap("bp");
                            }
                            v15 = (void *)local_c8;
                            v16 = local_c0;
                            *(uint32_u *)v9 = local_d8;
                            memcpy(v14, v15, v16);
                            *(uint32_u *)(((char *)(v7)) + local_e0 + 4) = local_d8;
                        }
                        v17 = (void *)local_d0;
                        v18 = ((char *)(v9)) + 16;
                        *(uint128_u *)v18 = 0;
                        v19 = *(uint32_u *)(((char *)(v17)) + v8 + 20);
                        local_d8 = v19;
                        if (v19 != 0) {
                            v20 = local_d8 << 2;
                            v21 = *(uint64_u *)(local_d0 + v8 + 24);
                            local_c0 = v20;
                            local_c8 = v21;
                            v22 = (void *)sub_144d9c140(4, v20);
                            *(ptr_u *)(((char *)(v7)) + local_e0 + 24) = v22;
                            if (v22 == NULL) {
                                __trap("bp");
                            }
                            v23 = (void *)local_c8;
                            v24 = local_c0;
                            *(uint32_u *)v18 = local_d8;
                            memcpy(v22, v23, v24);
                            *(uint32_u *)(((char *)(v7)) + local_e0 + 20) = local_d8;
                        }
                        *(uint64_u *)(((char *)(v9)) + 32) = *(uint64_u *)(local_d0 + v8 + 32);
                    continue_b33:
                        v8 = v8 + 40;
                    } while (*(uint64_u *)&local_b8[24] != v8);
                    *(uint32_u *)&local_98[4] = v5;
                    v25 = v5;
                } else {
                    v25 = 0;
                    v7 = NULL;
                }
                *(uint32_u *)&local_98[24] = v4->f0x18_32;
                *(uint64_u *)&local_98[16] = v4->f0x10_64;
                *(uint32_u *)&local_98[28] = v4->f0x1c_32;
                v26 = *(uint128_u *)(((char *)((void *)v4)) + 32);
                *(uint128_u *)&local_98[44] = *(uint128_u *)(((char *)((void *)v4)) + 44);
                *(uint128_u *)&local_98[32] = v26;
                v27 = ((uint64_t)(sub_140c1a990(((struct s_140567160_44 *)(local_98)))));
                if (v27 != 0) {
                    sub_140445690(((void *)(v27)), ((struct s_140007b80_0 *)(local_b8)));
                    if (v25 == 0) goto L_b47;
                    v28 = v25;
                    v29 = 0;
                    for (;;) {
                        v30 = ((char *)(v7)) + v29;
                        *(uint32_u *)(((char *)(v30)) + 20) = 0;
                        v31 = ((char *)(v30)) + 24;
                        v32 = *(uint64_u *)v31;
                        if (v32 != 0) {
                            sub_144d9c130(v32);
                        }
                        *(uint32_u *)(((char *)(v30)) + 16) = 0;
                        *(uint64_u *)v31 = 0;
                        *(uint32_u *)(((char *)(v30)) + 4) = 0;
                        v33 = ((char *)(v30)) + 8;
                        v34 = *(uint64_u *)v33;
                        if (v34 != 0) {
                            sub_144d9c130(v34);
                        }
                        *(uint32_u *)v30 = 0;
                        *(uint64_u *)v33 = 0;
                        v29 = v29 + 40;
                        if ((v28 << 3) + (v28 << 5) == v29) goto L_b47;
                    }
                }
                if (v25 != 0) {
                    v35 = 0;
                    for (;;) {
                        v36 = ((char *)(v7)) + v35;
                        *(uint32_u *)(((char *)(v36)) + 20) = 0;
                        v37 = ((char *)(v36)) + 24;
                        v38 = *(uint64_u *)v37;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                        *(uint32_u *)(((char *)(v36)) + 16) = 0;
                        *(uint64_u *)v37 = 0;
                        *(uint32_u *)(((char *)(v36)) + 4) = 0;
                        v39 = ((char *)(v36)) + 8;
                        v40 = *(uint64_u *)v39;
                        if (v40 != 0) {
                            sub_144d9c130(v40);
                        }
                        *(uint32_u *)v36 = 0;
                        *(uint64_u *)v39 = 0;
                        v35 = v35 + 40;
                        if (((uint64_t)v5 << 3) + ((uint64_t)v5 << 5) == v35) break;
                    }
                }
                if (v7 != NULL) {
                    sub_144d9c130(((uint64_t)(v7)));
                }
                v4 = ((struct s_143ce22d0_33 *)(((char *)((void *)v4)) + 64));
            } while ((uint64_t)v4 != ((uint64_t)v2 << 6) + (uint64_t)v3);
            goto L_b48;
        }
        v41 = (struct s_143ce22d0_33 *)v1->f0x50_64;
        *(uint128_t *)local_98 = 0;
        v42 = ((char *)((void *)v41)) + (a2 >> 32 << 6);
        v43 = *(uint32_u *)(((char *)(v42)) + 4);
        if (v43 != 0) {
            v44 = *(ptr_u *)(((char *)(v42)) + 8);
            v45 = ((uint64_t)v43 << 3) + ((uint64_t)v43 << 5);
            local_d0 = v45;
            v7 = (void *)sub_144d9c140(8, v45);
            *(ptr_u *)&local_98[8] = v7;
            if (v7 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)local_98 = v43;
            v46 = 0;
            do {
                v47 = ((char *)(v7)) + v46;
                if (v47 == NULL) goto continue_b60;
                *(uint128_u *)v47 = 0;
                v48 = ((char *)(v44)) + v46;
                v49 = *(uint32_u *)(((char *)(v48)) + 4);
                if (v49 != 0) {
                    v50 = (uint64_t)v49 << 2;
                    local_e0 = *(uint64_u *)(((char *)(v48)) + 8);
                    v51 = (void *)sub_144d9c140(4, v50);
                    *(ptr_u *)(((char *)(v47)) + 8) = v51;
                    if (v51 == NULL) {
                        __trap("bp");
                    }
                    v52 = (void *)local_e0;
                    *(uint32_u *)v47 = v49;
                    memcpy(v51, v52, v50);
                    *(uint32_u *)(((char *)(v47)) + 4) = v49;
                }
                v53 = ((char *)(v47)) + 16;
                *(uint128_u *)v53 = 0;
                v54 = *(uint32_u *)(((char *)(v48)) + 20);
                if (v54 != 0) {
                    v55 = (uint64_t)v54 << 2;
                    local_e0 = *(uint64_u *)(((char *)(v48)) + 24);
                    v56 = (void *)sub_144d9c140(4, v55);
                    *(ptr_u *)(((char *)(v47)) + 24) = v56;
                    if (v56 == NULL) {
                        __trap("bp");
                    }
                    v57 = (void *)local_e0;
                    *(uint32_u *)v53 = v54;
                    memcpy(v56, v57, v55);
                    *(uint32_u *)(((char *)(v47)) + 20) = v54;
                }
                *(uint64_u *)(((char *)(v47)) + 32) = *(uint64_u *)(((char *)(v48)) + 32);
            continue_b60:
                v46 = v46 + 40;
            } while (local_d0 != v46);
            *(uint32_u *)&local_98[4] = v43;
            v58 = v43;
        } else {
            v58 = 0;
            v7 = NULL;
        }
        *(uint32_u *)&local_98[24] = *(uint32_u *)(((char *)(v42)) + 24);
        *(uint64_u *)&local_98[16] = *(uint64_u *)(((char *)(v42)) + 16);
        *(uint32_u *)&local_98[28] = *(uint32_u *)(((char *)(v42)) + 28);
        v59 = *(uint128_u *)(((char *)(v42)) + 32);
        *(uint128_u *)&local_98[44] = *(uint128_u *)(((char *)(v42)) + 44);
        *(uint128_t *)&local_98[32] = v59;
        v60 = ((uint64_t)(sub_140c1a990(((struct s_140567160_44 *)(local_98)))));
        if (v60 != 0) {
            sub_140445690(((void *)(v60)), ((struct s_140007b80_0 *)(local_b8)));
        }
        if (v58 != 0) {
            v61 = v58;
            v62 = 0;
            for (;;) {
                v63 = ((char *)(v7)) + v62;
                *(uint32_u *)(((char *)(v63)) + 20) = 0;
                v64 = ((char *)(v63)) + 24;
                v65 = *(uint64_u *)v64;
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)(((char *)(v63)) + 16) = 0;
                *(uint64_u *)v64 = 0;
                *(uint32_u *)(((char *)(v63)) + 4) = 0;
                v66 = ((char *)(v63)) + 8;
                v67 = *(uint64_u *)v66;
                if (v67 != 0) {
                    sub_144d9c130(v67);
                }
                *(uint32_u *)v63 = 0;
                *(uint64_u *)v66 = 0;
                v62 = v62 + 40;
                if ((v61 << 3) + (v61 << 5) == v62) break;
            }
        }
    L_b47:
        if (v7 != NULL) {
            sub_144d9c130(((uint64_t)(v7)));
        }
    }
L_b48:
    v68 = *(uint64_u *)local_b8;
    v69 = *(uint64_u *)&local_b8[8];
    a1->f0x0_32 = v68;
    a1->f0x4_32 = (uint32_t)(v68 >> 32);
    a1->f0x8_32 = v69;
    a1->f0xc_32 = (uint32_t)(v69 >> 32);
    return v68 >> 32;
}

uint64_t sub_143ce28b0(uint32_t a1)
{
    struct s_143ce28b0_32 *v1;
    uint32_t v2, v5, v7;
    struct s_143ce28b0_33 *v3;
    void *v4;
    uint64_t v6, v8;

    v1 = (struct s_143ce28b0_32 *)sub_14135f2a0(a1);
    if (v1 == NULL) {
        return ((uint64_t)(sub_140aeb590(0, 0, ((struct s_1408f6da0_32 *)(&g_14abc4420)))));
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_143ce28b0_33 *)sub_140aeb590(v2, v2, ((struct s_1408f6da0_32 *)(&g_14abc4420)));
        v4 = (void *)v1->f0x8_64;
        v5 = v3->f0x10_32;
        v6 = 0;
        v7 = 0;
        do {
            v8 = v6 + 1;
            *(uint64_u *)(((char *)((void *)v3)) + v7 + 40) = *(uint64_u *)(((char *)(v4)) + (v6 << 3));
            v6 = v8;
            v7 = v7 + v5;
        } while (v2 != v6);
    }
    return (uint64_t)v3;
}

void sub_143ce2930(uint64_t a1)
{
    struct s_143ce2930_32 *v1;

    v1 = (struct s_143ce2930_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        __unknown("unlifted vcvtph2ps",   v1->f0xee_16);
    }
    return;
}

void sub_143ce2960(uint64_t a1)
{
    struct s_143ce2960_32 *v1;

    v1 = (struct s_143ce2960_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        __unknown("unlifted vcvtph2ps",   v1->f0xe4_16);
    }
    return;
}

int32_t sub_143ce2990(uint64_t a1, int64_t a2)
{
    struct s_143ce2990_32 *v1, *v2;

    v1 = (struct s_143ce2990_32 *)sub_140686700(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_143ce2990_32 *)sub_1430aa960(v1->f0x38_32, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

uint64_t sub_143ce29d0(uint32_t a1)
{
    struct s_143ce29d0_32 *v1;
    uint64_t v2;

    v1 = (struct s_143ce29d0_32 *)sub_143ce19d0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_64;
    }
    return v2;
}

uint64_t sub_143ce29f0(struct s_143ce29f0_0 *a1)
{
    uint64_t v1, v2, v4;
    struct class_1462e68f0 *v3;
    uint8_t local_38[16];
    uint64_t local_20;
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct class_1462e68f0 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_38)));
        if (v3 != NULL) {
            ((struct class_1462e68f0 *)(v3))->vf15(((struct s_1402452f0_33 *)(local_38)));
            local_18 = *(uint128_t *)local_38;
            sub_145335670(&local_18, &local_20);
            v4 = local_20;
            if ((*(uint8_t *)(((char *)(sub_14135ee10(v4))) + 34) & 2) != 0) {
                return v4;
            }
            sub_1417ca630(v4);
            return v4;
        }
    }
    return 0;
}

void sub_143ce2a70(uint64_t a1)
{
    struct s_143ce2a70_32 *v1;

    v1 = (struct s_143ce2a70_32 *)sub_140e17100(a1);
    if (v1 != NULL) {
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v1->f0x40_64 + 224));
    }
    return;
}

void sub_143ce2ab0(void *a1, uint64_t a2)
{
    struct s_143ce2ab0_32 *v1;

    v1 = (struct s_143ce2ab0_32 *)sub_1417ca600(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_142c15f80(a1, v1->f0x105_8); return;
}

int32_t sub_143ce2af0(uint64_t a1, uint32_t a2)
{
    struct s_143ce2af0_32 *v1;
    struct s_143ce2af0_33 *v2;
    uint32_t v3;

    v1 = (struct s_143ce2af0_32 *)sub_140686700(a1);
    if (v1 != NULL) {
        v2 = (struct s_143ce2af0_33 *)sub_1454aa3e0(v1->f0x2c_32);
        if (v2 != NULL) {
            v3 = ((uint32_t)*(uint8_t *)(((char *)(sub_144fbbe70(v2->f0x9c_32))) + ((uint32_t)(uint8_t)a2 >> 3) + 144) >> (a2 & 7)) & 1;
            return v3;
        }
    }
    return 0;
}

void sub_143ce2b40(void *a1, uint32_t a2, uint32_t a3)
{
    sub_142f68ee0(a1, a2, a3); return;
}

int32_t sub_143ce2b50(uint32_t a1, uint32_t a2)
{
    return sub_142f68f90(a1, a2);
}

void sub_143ce2b60(void *a1, uint32_t a2)
{
    sub_143ce1e70(a1, a2, 0); return;
}
