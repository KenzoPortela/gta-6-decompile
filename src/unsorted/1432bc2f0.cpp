#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432bc2f0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004430.h"
#include "unsorted/140006410.h"
#include "unsorted/140006660.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140032520.h"
#include "unsorted/140035d60.h"
#include "unsorted/140037a50.h"
#include "unsorted/14003b530.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140048b50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400feec0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140113370.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/14018a7e0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/1402aa5c0.h"
#include "unsorted/1402aac10.h"
#include "unsorted/140428280.h"
#include "unsorted/14045ecc0.h"
#include "unsorted/14049f3f0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/1407f9310.h"
#include "unsorted/1407f9410.h"
#include "unsorted/1409634e0.h"
#include "unsorted/140978220.h"
#include "unsorted/140b171b0.h"
#include "unsorted/140b39840.h"
#include "unsorted/140c016d0.h"
#include "unsorted/140c753c0.h"
#include "unsorted/140cba630.h"
#include "unsorted/14102cfe0.h"
#include "unsorted/1412a45e0.h"
#include "unsorted/14131e640.h"
#include "unsorted/1417bd7f0.h"
#include "unsorted/14186c9b0.h"
#include "unsorted/14186c9c0.h"
#include "unsorted/1418e4cd0.h"
#include "unsorted/1418ef680.h"
#include "unsorted/141921200.h"
#include "unsorted/141c99740.h"
#include "unsorted/141c9bf90.h"
#include "unsorted/141cfaec0.h"
#include "unsorted/141d75520.h"
#include "unsorted/141edb000.h"
#include "unsorted/141f67540.h"
#include "unsorted/141f79130.h"
#include "unsorted/141f8e960.h"
#include "unsorted/142009d10.h"
#include "unsorted/142009ef0.h"
#include "unsorted/14200fe20.h"
#include "unsorted/14220eeb0.h"
#include "unsorted/142218e30.h"
#include "unsorted/142493550.h"
#include "unsorted/14249b950.h"
#include "unsorted/1425968d0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425d7320.h"
#include "unsorted/1428ad490.h"
#include "unsorted/142d75890.h"
#include "unsorted/143250400.h"
#include "unsorted/143253de0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144dbce00.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e6cf90.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144e9b630.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf600.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450a5da0.h"
#include "unsorted/145178b90.h"
#include "unsorted/14517acc0.h"
#include "unsorted/14517acd0.h"
#include "unsorted/1451c4230.h"
#include "unsorted/145268610.h"
#include "unsorted/14529c130.h"
#include "unsorted/145347870.h"
#include "unsorted/1453478b0.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a08a60.h"
#include "unsorted/145b91e00.h"
#include "unsorted/145cb4870.h"

int32_t sub_1432bc2f0(struct s_1432bc2f0_0 *a1, struct s_1432bc2f0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_140006410_0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint8_t local_160[40];
    uint8_t local_138[264];

    if (a1 == NULL || a2 == NULL || a3 == 0) {
        return 0;
    }
    if (a2->f0x10_8 == 0) {
        v1 = (void *)a5;
        a1->f0x121a4_8 = 1;
        sub_145347870(((struct s_1408a0000_0 *)(local_160)));
        sub_1453478b0(((struct s_1408a0000_0 *)(local_160)), a3, a4, 4);
        sub_140c017e0(local_138, 256, local_160);
        v2 = (struct s_140006410_0 *)sub_141d75520(((struct s_14097cfe0_0 *)(sub_140643cd0())), local_138, ((void *)(&g_14678d1bb)));
        v3 = sub_14249c220(((struct s_14249c220_0 *)(a2)), v2, a2->f0x38_64);
        if (v1 != NULL) {
            *(uint32_u *)v1 = v3;
        }
        if ((uint32_t)v3 == 0) {
            v4 = 0;
        } else {
            sub_140006410(v2);
            v4 = (v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 <= a4);
        }
        if (v2 != NULL) {
            sub_140048b50(v2);
        }
        sub_1451c4230(((struct s_1408a0000_0 *)(local_160)));
    } else {
        v4 = 0;
    }
    return v4;
}

void sub_1432bc3f0(struct class_1463deef8 *a1)
{
    a1->f0x830_64 = 0xffffffff00000000;
    sub_1432bc410(a1); return;
}

void sub_1432bc410(struct class_1463deef8 *a1)
{
    uint64_t v1;

    v1 = a1->f0x840_64;
    if (v1 != 0) {
        sub_14186c9b0(v1);
        a1->f0x840_64 = 0;
        a1->f0x848_32 = 0;
    }
    return;
}

int8_t sub_1432bc450(uint32_t a1)
{
    return lshr8(25, (uint8_t)a1 & 0x1f) & (a1 < 5);
}

void sub_1432bc460(struct class_1463deef8 *a1, uint32_t a2)
{
    a1->f0x848_32 = a2;
    return;
}

void sub_1432bc470(struct class_1463deef8 *a1)
{
    if ((uint8_t)sub_1432bc450(a1->f0x830_32) == 0) {
        return;
    }
    sub_1432bc410(a1); return;
}

int32_t sub_1432bc4a0(struct class_1463deef8 *a1, uint64_t a2)
{
    if (a1->f0x840_64 == 0 || a1->f0x848_32 == 0) {
        return 0;
    }
    return sub_1432bc4c0(a1, a2);
}

int32_t sub_1432bc4c0(struct class_1463deef8 *a1, uint64_t a2)
{
    uint64_t rbx;
    uint8_t v1;

    v1 = (a2 != 0) & (uint8_t)sub_1432bc450(a1->f0x830_32);
    if (v1 == 1) {
        a1->f0x834_64 = 0x1ffffffff;
        sub_14200fe20(((char *)((void *)a1)) + 48, ((void *)("%s")), a2);
        a1->f0x830_32 = 1;
    }
    return (rbx & 0xffffffffffffff00) | v1;
}

void sub_1432bc520(struct class_1463deef8 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x830_32;
    if (v1 == 1) {
        v2 = sub_1432bc560(a1);
        a1->f0x830_32 = v2;
    } else {
        v2 = v1;
    }
    if ((uint32_t)v2 - 3 < 2) {
        sub_1432bc410(a1); return;
    }
    return;
}

int32_t sub_1432bc560(struct class_1463deef8 *a1)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5, v6;

    if (a1->f0x840_64 == 0) {
        return 3;
    }
    if (a1->f0x848_32 == 0) {
        return 3;
    }
    if ((uint8_t)sub_14220efb0() == 0) {
        return 3;
    }
    v1 = (void *)a1->f0x840_64;
    v2 = a1->f0x848_32;
    v3 = a1->f0x838_32;
    v4 = ((char *)((void *)a1)) + 48;
    if (v3 != 1) {
        if (v3 != 0) {
            v5 = a1->f0x834_32;
            return (uint32_t)((uint32_t)v5 == -1) | 2;
        }
        v6 = sub_145268610();
        v5 = sub_143ec8780((uint32_t)v6, v4, v1, v2);
    } else {
        v5 = sub_143ec8e90(v4, v1, v2);
    }
    a1->f0x834_32 = v5;
    return (uint32_t)((uint32_t)v5 == -1) | 2;
}

void class_1463deef8::vf1(struct s_1428b8b10_1 *a2)
{
    if ((uint32_t)VCALL(a2, 1)(a2)   == 6) {
        if (a2->f0x10_32 == this->f0x834_32) {
            this->f0x830_32 = 4 - (uint32_t)(a2->f0x131_8 == 0);
            sub_1432bc410(this); return;
        }
    }
    return;
}

void sub_1432bc650(void)
{
    void *v1, *v2, *v3, *v4;

    v1 = *(ptr_u *)&g_148560440;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = *(ptr_u *)&g_148560448;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = *(ptr_u *)&g_148560450;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = *(ptr_u *)&g_148560458;
    if (v4 == NULL) {
        return;
    }
    VCALL(v4, 0)(v4, 1); return;
}

void sub_1432bc6c0(void *a1)
{
    uint128_t local_58;
    uint8_t local_48[64];

    *(v256_u *)local_48 = v256(0, 0, 0, 0);
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_48 = 0x3f800000;
    *(uint32_u *)&local_48[20] = 0x3f800000;
    *(uint32_u *)&local_48[40] = 0x3f800000;
    *(uint128_t *)&local_48[48] = *(uint128_t *)a1;
    local_58 = u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd);
    sub_14102cfe0(((struct s_140005a50_0 *)(&local_58)), local_48);
    return;
}

void sub_1432bc710(struct s_1432bc710_0 *a1, struct s_1432bc710_1 *a2)
{
    struct s_1432bc710_33 *v1;
    uint8_t v2, v6, v23, v33;
    uint32_t v3, v4, v5, v11, v15, v17, v26, v34;
    uint64_t v7, v19, v20, v21, v25, v30, v38, v40;
    struct s_1432bc710_36 *v8, *v13, *v14, *v16, *v18, *v37, *v42;
    uint16_t v9, v10;
    struct s_1432bc710_53 *v12;
    struct s_1432bc710_43 *v22;
    float v24, v27;
    uint128_t v28, v29, v35, v36;
    struct s_1432bc710_44 *v31;
    struct s_1432bc710_46 *v32;
    struct s_1432bc710_47 *v39;
    struct s_1432bc710_51 *v41;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e0[6];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[8];

    if (*(uint8_t *)&g_148d7aa90 != 0) {
        return;
    }
    if (*(uint8_t *)&g_148d7aaa1 != 1 || *(uint8_t *)&g_148d7aaa0 != 255) {
        return;
    }
    v1 = (struct s_1432bc710_33 *)a1->f0x8_64;
    v2 = (a1->f0x12_8 >> 1) & 0xf;
    v3 = lshr32((uint32_t)v1->f0x3a_16, v2);
    v4 = lshr32((uint32_t)v1->f0x38_16, v2);
    sub_140428380(((struct s_140428410_1 *)(local_b8)), v4 + (v4 == 0), v3 + (v3 == 0));
    v5 = *(uint32_u *)&local_b8[4];
    if (v5 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint8_t *)&g_149c3d7e4;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    if (v8->f0x1236c_8 != v6) {
        v8->f0x1236c_8 = v6;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ec_8 != v6) << 19) | (v8->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    v9 = *(uint16_u *)&g_149ab3998;
    if (v8->f0x1236e_16 != v9) {
        v8->f0x1236e_16 = v9;
        v8->f0x12520_64 = ((uint32_t)(v8->f0x123ee_16 != v9) << 20) | (v8->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v8 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    v10 = *(uint16_u *)&g_149c3d7e8;
    if (v8->f0x12378_16 != v10) {
        v8->f0x12378_16 = v10;
        v8->f0x12522_8 = v8->f0x12522_8 | 0x20;
    }
    v11 = (uint32_t)*(uint16_u *)(a1->f0x8_64 + 58) >> ((a1->f0x12_8 >> 1) & 0xf);
    if (*(int32_u *)&g_1485604c0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1485604c0);
        if (*(uint32_u *)&g_1485604c0 == -1) {
            *(v256_u *)&g_148560460 = v256(0, 0, 0, 0);
            *(uint64_u *)&g_148560480 = 0x3f8000003f800000;
            *(uint32_u *)&g_148560488 = 0x3f800000;
            *(v256_u *)&g_14856048c = v256(0, 0, 0, 0);
            *(uint32_u *)&g_1485604ac = 0;
            sub_1455db934(&g_1485604c0);
        }
    }
    if (a2 != NULL) {
        v12 = ((struct s_140032520_39 *)(*(ptr_u *)(*(uint64_u *)&g_1485644b8 + 8)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
            v13->f0x121a4_8 = 1;
            *(uint32_u *)local_108 = 0xffffffff;
            *(uint16_u *)&local_108[4] = 0xffff;
            sub_144dbce00(v13, 0, v12, ((struct s_140037f30_1 *)(local_108)), 259);
        }
        sub_145cb4870(v12->f0x28_64);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        *(ptr_u *)local_108 = a1;
        sub_1450a5da0(v14, 1, local_108, a2, 0, 0, 0, 0);
        v15 = 16;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        *(ptr_u *)local_108 = a1;
        sub_1450a5da0(v16, 1, local_108, 0, 0, 0, 0, 0);
        v15 = 15;
    }
    *(uint64_u *)local_108 = 0xc974240049742400;
    *(uint64_u *)&local_108[8] = 0x49742400c9742400;
    *(uint64_u *)local_f8 = 0xc974240049742400;
    *(uint64_u *)&local_f8[8] = 0x49742400c9742400;
    v17 = (uint32_t)*(uint16_u *)(a1->f0x8_64 + 58) >> ((a1->f0x12_8 >> 1) & 0xf);
    sub_141921200(((struct s_141921210_0 *)(local_108)), ((struct s_141921210_1 *)(local_f8)), v17 + (v17 == 0));
    local_c8 = 0;
    local_d8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d7680(&g_148560460, &local_d8, &local_c8);
    sub_140b39840(((struct s_140b39840_0 *)(&g_148560460)), v15, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    v19 = *(uint64_u *)&g_149dd6f38;
    if (v18->f0x12320_64 != v19) {
        v18->f0x12320_64 = v19;
        v18->f0x12522_8 = v18->f0x12522_8 | 0x80;
    }
    if (v18->f0x1237d_8 != 17) {
        v18->f0x1237d_8 = 17;
        v18->f0x12520_64 = ((uint32_t)(v18->f0x123fd_8 != 17) << 18) | (v18->f0x12520_64 & 0xfffffffffffbffff);
    }
    v20 = v18->f0x12190_32;
    v21 = v20 << 2;
    *(uint32_u *)(g_149ab3b80 + v21) = 1;
    *(uint32_u *)(g_149ab3be0 + v21) = 6;
    v18->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v20 << 3)) = ((uint64_u)(sub_14517a290(v18, 6, 24, g_149ab3bb0 + v21)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v23 = v22->f0x8_8 == 0;
    } else {
        v23 = 0;
    }
    v24 = ((float)(int64_t)(uint64_t)v5 + 0.5f) / (float)(int32_t)(v11 + (v11 == 0));
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4312;
    if (*(uint8_t *)v25 != 0) {
        v26 = 0;
    } else {
        v26 = 0x3f800000;
    }
    v27 = 1.0f - v24;
    v28 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)&local_108[8], u128(0xbf800000bf800000, 0xbf800000bf800000));
    v29 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)local_108, u128(0xbf800000bf800000, 0xbf800000bf800000));
    if (v23 != 0) {
        sub_1455db994();
    }
    v30 = ((uint64_t)*(uint32_u *)(*(uint64_u *)v7 + 0x12190) << 3) + (uint64_t)g_149ab3c10;
    v31 = ((struct s_1432bc710_44 *)(*(ptr_u *)v30));
    v31->f0x0_64 = v29;
    v31->f0x8_32 = v26;
    v31->f0xc_64 = 0xff000000;
    v31->f0x14_f32 = v27;
    v31->f0x18_32 = v29;
    v31->f0x1c_32 = (uint32_t)(v28 >> 32);
    v31->f0x20_32 = v26;
    v31->f0x24_64 = 0xff000000;
    v31->f0x2c_f32 = v27;
    *(ptr_u *)v30 = ((char *)((void *)v31)) + 72;
    v31->f0x30_64 = v28;
    v31->f0x38_32 = v26;
    v31->f0x3c_64 = 0x3f800000ff000000;
    v31->f0x44_f32 = v27;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v32 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v33 = v32->f0x8_8 == 0;
    } else {
        v33 = 0;
    }
    if (*(uint8_t *)v25 != 0) {
        v34 = 0;
    } else {
        v34 = 0x3f800000;
    }
    v35 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)&local_f8[8], u128(0xbf800000bf800000, 0xbf800000bf800000));
    v36 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), (uint128_t)*(uint64_u *)local_f8, u128(0xbf800000bf800000, 0xbf800000bf800000));
    if (v33 != 0) {
        sub_1455db994();
    }
    v37 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    v38 = ((uint64_t)v37->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v39 = ((struct s_1432bc710_44 *)(*(ptr_u *)v38));
    v39->f0x0_64 = v36;
    v39->f0x8_32 = v34;
    v39->f0xc_64 = 0xff000000;
    v39->f0x14_f32 = v24;
    v39->f0x18_32 = v36;
    v39->f0x1c_32 = (uint32_t)(v35 >> 32);
    v39->f0x20_32 = v34;
    v39->f0x24_64 = 0xff000000;
    v39->f0x2c_f32 = v24;
    *(ptr_u *)v38 = ((char *)((void *)v39)) + 72;
    v39->f0x30_64 = v35;
    v39->f0x38_32 = v34;
    v39->f0x3c_64 = 0x3f800000ff000000;
    v39->f0x44_f32 = v24;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v37 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
    }
    sub_1402aacf0(v37);
    sub_141f8e960(((struct s_140b39840_0 *)(&g_148560460)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(uint64_u *)v7 + 0x1237c;
    if (*(uint8_t *)v40 == 1) {
        *(uint8_t *)v40 = 0;
    }
    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = (struct s_1432bc710_51 *)a2->f0x8_64;
    if ((uint16_t)((uint32_t)v41->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v42 = ((struct s_140004430_0 *)(*(ptr_u *)v7));
        *(uint16_u *)&local_e0[4] = a2->f0x1c_16;
        *(uint32_u *)local_e0 = a2->f0x18_32;
        v42->f0x121a4_8 = 1;
        sub_144dbce00(v42, 0, v41, ((struct s_140037f30_1 *)(local_e0)), 259);
    }
    return;
}

void sub_1432bcf10(void *a1, struct s_140b39840_2 *a2, uint128_t a3)
{
    float v1, v2, v13, v14, v15, v17;
    void *v3;
    struct s_1432bcf10_34 *v4;
    struct s_1432bcf10_35 *v5, *v9, *v16;
    uint8_t v6;
    uint16_t v7, v8;
    uint64_t v10, v11, v12, v18, v20, v22;
    struct s_1432bcf10_42 *v19;
    struct s_1432bcf10_44 *v21;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (float)*(int32_u *)&g_1492d7924 / (float)*(int32_u *)&g_1492d7928;
    v2 = as_f32((uint32_t)a3) - v1;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    v4 = ((struct s_1400313f0_36 *)(*(ptr_u *)v3));
    local_a0 = (uint64_t)a1;
    sub_1450a5da0(((struct s_140004430_0 *)(v4->f0x12a8_64)), a1 != NULL, &local_a0, 0, 0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v5 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    v6 = *(uint8_t *)&g_14a9583d8;
    if (v5->f0x1236c_8 != v6) {
        v5->f0x1236c_8 = v6;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ec_8 != v6) << 19) | (v5->f0x12520_64 & 0xfffffffffff7ffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    }
    v7 = *(uint16_u *)&g_149dd6f40;
    if (v5->f0x1236e_16 != v7) {
        v5->f0x1236e_16 = v7;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v7) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    }
    v8 = *(uint16_u *)&g_149c3d7e8;
    if (v5->f0x12378_16 != v8) {
        v5->f0x12378_16 = v8;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (*(int32_u *)&g_148560530 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_148560530);
        if (*(uint32_u *)&g_148560530 == -1) {
            *(v256_u *)&g_1485604d0 = v256(0, 0, 0, 0);
            *(uint64_u *)&g_1485604f0 = 0x3f8000003f800000;
            *(uint32_u *)&g_1485604f8 = 0x3f800000;
            *(v256_u *)&g_1485604fc = v256(0, 0, 0, 0);
            *(uint32_u *)&g_14856051c = 0;
            sub_1455db934(&g_148560530);
        }
    }
    local_88 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_1425d7680(&g_1485604d0, &local_98, &local_88);
    sub_140b39840(((struct s_140b39840_0 *)(&g_1485604d0)), 1, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    v10 = *(uint64_u *)&g_149dd6f38;
    if (v9->f0x12320_64 != v10) {
        v9->f0x12320_64 = v10;
        v9->f0x12522_8 = v9->f0x12522_8 | 0x80;
    }
    if (v9->f0x1237d_8 != 17) {
        v9->f0x1237d_8 = 17;
        v9->f0x12520_64 = ((uint32_t)(v9->f0x123fd_8 != 17) << 18) | (v9->f0x12520_64 & 0xfffffffffffbffff);
    }
    v11 = v9->f0x12190_32;
    v12 = v11 << 2;
    *(uint32_u *)(g_149ab3b80 + v12) = 1;
    *(uint32_u *)(g_149ab3be0 + v12) = 6;
    v9->f0x12530_32 = 1;
    *(uint64_u *)(g_149ab3c10 + (v11 << 3)) = ((uint64_u)(sub_14517a290(v9, 6, 24, g_149ab3bb0 + v12)));
    v13 = as_f32((uint32_t)a3) * 0.5f / v1;
    v14 = 0.5f - v13;
    v15 = v13 + 0.5f;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    v17 = f32_fma(v15, 2.0f, -1.0f);
    v18 = ((uint64_t)v16->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v19 = ((struct s_1432bcf10_42 *)(*(ptr_u *)v18));
    v19->f0x0_64 = 0x3f800000bf800000;
    v19->f0x8_64 = 0xffffffff00000000;
    *(uint64_u *)(((char *)((void *)v19)) + 16) = 0;
    *(uint64_u *)(((char *)((void *)v19)) + 24) = 0xbf800000bf800000;
    v19->f0x20_64 = 0xffffffff00000000;
    v19->f0x28_64 = 0x3f80000000000000;
    *(ptr_u *)v18 = ((char *)((void *)v19)) + 72;
    v19->f0x30_f32 = f32_fma(v14, 2.0f, -1.0f);
    v19->f0x34_64 = 0xbf800000;
    v19->f0x3c_32 = 0xffffffff;
    v19->f0x40_f32 = v14;
    v19->f0x44_32 = 0x3f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    }
    v20 = ((uint64_t)v16->f0x12190_32 << 3) + (uint64_t)g_149ab3c10;
    v21 = ((struct s_1432bcf10_44 *)(*(ptr_u *)v20));
    v21->f0x0_f32 = v17;
    v21->f0x4_64 = 0x3f800000;
    v21->f0xc_32 = 0xffffffff;
    v21->f0x10_f32 = v15;
    v21->f0x14_32 = 0;
    v21->f0x18_f32 = v17;
    v21->f0x1c_64 = 0xbf800000;
    v21->f0x24_32 = 0xffffffff;
    v21->f0x28_f32 = v15;
    *(ptr_u *)v20 = ((char *)((void *)v21)) + 72;
    *(uint64_u *)(((char *)((void *)v21)) + 44) = 0x3f8000003f800000;
    *(uint64_u *)(((char *)((void *)v21)) + 52) = 0xbf800000;
    v21->f0x3c_32 = 0xffffffff;
    v21->f0x40_64 = 0x3f8000003f800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (struct s_1432bcf10_35 *)v4->f0x12a8_64;
    }
    sub_1402aacf0(v16);
    sub_141f8e960(((struct s_140b39840_0 *)(&g_1485604d0)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = v4->f0x12a8_64 + 0x1237c;
    if (*(uint8_t *)v22 == 1) {
        *(uint8_t *)v22 = 0;
    }
    return;
}

void sub_1432bd470(int8_t a1)
{
    struct s_1432bd470_32 *v1;
    uint64_t v2, v3, v4;
    uint32_t local_1c;

    v1 = (struct s_1432bd470_32 *)sub_140963620();
    v1->f0xf58_32 = 3920;
    v2 = (uint64_t)(uint32_t)a1 * 24;
    v3 = v2 + (uint64_t)g_148560560;
    v4 = *(uint64_u *)v3;
    sub_140b171b0(((void *)(*(int8_t *)(g_14856056f + v2) < 0 ? v3 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb))), 3920, ((char *)((void *)v1)) + 8, &local_1c);
    v1->f0x4_32 = *(uint32_u *)(g_148560558 + v2);
    v1->f0xf58_32 = local_1c;
    sub_1432bd4f0(); return;
}

void sub_1432bd4f0(void)
{
    struct s_1432bd4f0_32 *v1;

    v1 = (struct s_1432bd4f0_32 *)sub_140963620();
    v1->f0x0_16 = 1;
    v1->f0x2_8 = 1;
    return;
}

void sub_1432bd510(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_1432bd510_32 *v1;

    v1 = (struct s_1432bd510_32 *)sub_140963620();
    v1->f0x4_32 = a3;
    v1->f0xf58_32 = a2;
    memcpy(((char *)((void *)v1)) + 8, a1, a2);
    sub_1432bd4f0(); return;
}

int8_t sub_1432bd550(void)
{
    uint64_t v1;
    uint8_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v1 = ((uint64_t)(sub_140963620()));
    } else {
        v1 = ((uint64_t)(sub_1407f9410()));
    }
    if (*(uint8_t *)v1 != 1) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)(v1 + 1);
    }
    return v2;
}

void sub_1432bd5b0(void)
{
    struct s_1432bd5b0_33 *v1;
    struct s_1432bd5b0_34 *v2;
    uint16_t v3, v26, v31, v36, v49, v55, v57;
    void *v4, *v42, *v58;
    uint64_t v5, v6, v9, v14, v17, v27, v29, v30, v33, v34, v35, v47, v48, v50, v51, v53, v54, v56, v59,
        v60;
    uint32_t v7, v8, v21, v22, v23, v24, v52, v61, v62;
    bool v10, v63;
    int32_t v11, v12, v64, v65;
    struct s_1432bd5b0_35 *v13;
    struct s_1432bd5b0_38 *v15, *v20, *v25, *v28, *v32, *v37, *v41, *v43;
    uint8_t v16, v39, v45, v46;
    struct s_144e6cf90_0 *v18;
    struct s_1432bd5b0_40 *v19;
    struct s_1432bd5b0_46 *v38;
    struct s_14517acd0_3 *v40;
    struct s_1432bd5b0_50 *v44;
    uint8_t local_5e[6];
    uint8_t local_58[32];

    v1 = (struct s_1432bd5b0_33 *)sub_1407f9410();
    if (v1->f0x0_8 != 1) {
        return;
    }
    v2 = ((struct s_1432bd5b0_34 *)(*(ptr_u *)sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), *(uint32_u *)&g_146ade8f4)));
    for (;;) {
        v3 = v2->f0x28_16;
        if (v3 == 0) goto continue_1432bd629;
        v4 = (void *)v2->f0x20_64;
        v5 = (uint32_t)v3 - 1;
        v6 = 0;
        for (;;) {
            v7 = (uint32_t)(v5 + v6) >> 1;
            v8 = *(uint32_u *)(((char *)(v4)) + ((uint64_t)v7 << 2));
            if (v8 == 0x7fe3724a) {
                v9 = v7;
                break;
            }
            v10 = v8 < 0x7fe3724a;
            v11 = v10 ? (uint32_t)v5 : v7 - 1;
            v12 = v10 ? v7 + 1 : (uint32_t)v6;
            if (v12 > v11) goto continue_1432bd629;
            v5 = (uint32_t)v11;
            v6 = (uint32_t)v12;
        }
    L_b13:
        v13 = ((struct s_14002eb40_36 *)(*(ptr_u *)(v2->f0x30_64 + (v9 << 3))));
        if (v13 == NULL) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v14 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        v15 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
        v16 = v15->f0x1237c_8;
        if (v16 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v15 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
            }
            sub_1453fa0a0(v15);
        }
        v17 = sub_1432bdd20();
        v18 = ((struct s_140004430_0 *)(*(ptr_u *)&g_148562468));
        v19 = ((struct s_140032520_39 *)(*(ptr_u *)(((char *)((void *)v18)) + ((uint64_t)(uint32_t)sub_144e6cf90(v18) << 3))));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v20 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
        *(uint64_u *)local_58 = v17;
        sub_1450a5da0(v20, v17 != 0, local_58, 0, 0, 0, 0, 0);
        v21 = *(uint32_u *)&g_148562488;
        v22 = *(uint32_u *)&g_14856248c;
        v23 = *(uint32_u *)&g_148562490;
        *(uint64_u *)&local_58[24] = 0;
        *(uint32_u *)local_58 = v1->f0x4_32;
        *(uint32_u *)&local_58[4] = v21;
        *(uint32_u *)&local_58[8] = v22;
        *(uint32_u *)&local_58[12] = v23;
        v24 = *(uint32_u *)&g_148562498;
        *(uint32_u *)&local_58[16] = *(uint32_u *)&g_148562494;
        *(uint32_u *)&local_58[20] = v24;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v19 != NULL) {
            if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v25 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
                v25->f0x121a4_8 = 1;
                *(uint32_u *)local_5e = 0xffffffff;
                *(uint16_u *)&local_5e[4] = 0xffff;
                sub_144dbce00(v25, 0, v19, ((struct s_140037f30_1 *)(local_5e)), 259);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(uint16_u *)&g_148562462;
        if (v26 != 0) {
            v27 = v19->f0x28_64;
            v28 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
            v29 = (uint32_t)v26 >> 2;
            v30 = (uint64_t)v28 + (v29 << 3) + 64;
            if (*(uint64_u *)v30 != v27) {
                *(uint64_u *)v30 = v27;
                v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v26 & 3));
                sub_144d9dcb0(v28, v26, 0);
                *(uint16_u *)(((char *)((void *)v28)) + (v29 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint16_u *)&g_148562460;
        if (v31 != 0) {
            v32 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
            v33 = v13->f0x28_64;
            v34 = (uint32_t)v31 >> 2;
            v35 = (uint64_t)v32 + (v34 << 3) + 64;
            if (*(uint64_u *)v35 != v33) {
                *(uint64_u *)v35 = v33;
                v32->f0x20_64 = v32->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
                sub_144d9dcb0(v32, v31, 0);
                *(uint16_u *)(((char *)((void *)v32)) + (v34 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(uint16_u *)&g_148562464;
        if (v36 != 0) {
            v37 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
            sub_144da8e20(v37, v36, sub_144e3d460(v37, v36, local_58, 32));
            *(uint16_u *)(((char *)((void *)v37)) + ((uint64_t)((uint32_t)v36 >> 2) << 1) + 0x70c0) = 0;
        }
        v38 = ((struct s_1402aa5c0_1 *)(*(ptr_u *)&g_148562448));
        v39 = *(uint8_t *)&g_148562450;
        v40 = ((struct s_140032520_35 *)(*(ptr_u *)&g_148562458));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14517acd0(((void *)(v38->f0xc68_64)), ((void *)(v38->f0xc70_64)), ((struct s_140004430_0 *)(*(uint64_u *)v14)), v40, v39, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v41 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
        if (v41->f0x12320_64 != 0) {
            v41->f0x12320_64 = 0;
            v41->f0x12522_8 = v41->f0x12522_8 | 0x80;
        }
        if (v41->f0x12530_32 != 0) {
            *(v256_t *)(((char *)((void *)v41)) + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)(((char *)((void *)v41)) + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v41)) + 0x12618) = v256(0, 0, 0, 0);
            v41->f0x12523_8 = v41->f0x12523_8 | 0x20;
        }
        v41->f0x12530_32 = 0;
        sub_14517acc0(v41, 3, 0);
        if ((*(uint32_u *)v41->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v41) != 0) {
                v42 = (void *)v41->f0x12198_64;
                while ((*(uint32_u *)v42 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v42, 0, 1);
                }
                sub_140056cb0(v41, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v43 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
        v44 = (struct s_1432bd5b0_50 *)v43->f0x12748_64;
        if (v44 != NULL) {
            v45 = v44->f0xa_8;
            if ((v45 & 0xf) != 0) {
                if ((v45 & 1) != 0) {
                    v46 = v43->f0x12750_8;
                    if (v43->f0x1236c_8 != v46) {
                        v43->f0x1236c_8 = v46;
                        v47 = v43->f0x12520_64;
                        if (v43->f0x123ec_8 == v46) {
                            v48 = v47 & 0xfffffffffff7ffff;
                        } else {
                            v48 = v47 | 0x80000;
                        }
                        v43->f0x12520_64 = v48;
                    }
                }
                if ((v45 & 2) != 0) {
                    v49 = v43->f0x12752_16;
                    if (v43->f0x1236e_16 != v49) {
                        v43->f0x1236e_16 = v49;
                        v50 = v43->f0x12520_64;
                        if (v43->f0x123ee_16 == v49) {
                            v51 = v50 & 0xffffffffffefffff;
                        } else {
                            v51 = v50 | 0x100000;
                        }
                        v43->f0x12520_64 = v51;
                    }
                }
                if ((v45 & 8) != 0) {
                    v52 = v43->f0x12758_32;
                    if (v43->f0x12368_32 != v52) {
                        v43->f0x12368_32 = v52;
                        v53 = v43->f0x12520_64;
                        if (v43->f0x123e8_32 == v52) {
                            v54 = v53 & 0xfffffffffdffffff;
                        } else {
                            v54 = v53 | 0x2000000;
                        }
                        v43->f0x12520_64 = v54;
                    }
                }
                if ((v45 & 4) != 0) {
                    v55 = v43->f0x12754_16;
                    if (v43->f0x12378_16 != v55) {
                        v43->f0x12378_16 = v55;
                        v43->f0x12522_8 = v43->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v43->f0x12748_64 = 0;
        if (v43->f0x12330_64 != 0) {
            v43->f0x12330_64 = 0;
            v56 = v43->f0x12520_64;
            v43->f0x12520_64 = v43->f0x123b0_64 == 0 ? v56 & 0xfffffff37f46ffff : v56 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
        }
        v43->f0x1237c_8 = 0;
        if (v16 == 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v43 = ((struct s_140004430_0 *)(*(ptr_u *)v14));
        }
        sub_1453f9fa0(v43);
        return;
    continue_1432bd629:
        v2 = (struct s_1432bd5b0_34 *)v2->f0x10_64;
        if (v2 == NULL) {
            v2 = ((struct s_1432bd5b0_34 *)(*(ptr_u *)&g_14ab83b08));
            if (v2 == NULL) {
                return;
            }
            v57 = v2->f0x28_16;
            if (v57 == 0) {
                return;
            }
            v58 = (void *)v2->f0x20_64;
            v59 = (uint32_t)v57 - 1;
            v60 = 0;
            for (;;) {
                v61 = (uint32_t)(v59 + v60) >> 1;
                v62 = *(uint32_u *)(((char *)(v58)) + ((uint64_t)v61 << 2));
                if (v62 == 0x7fe3724a) {
                    v9 = v61;
                    goto L_b13;
                }
                v63 = v62 < 0x7fe3724a;
                v64 = v63 ? (uint32_t)v59 : v61 - 1;
                v65 = v63 ? v61 + 1 : (uint32_t)v60;
                if (v65 > v64) {
                    return;
                }
                v59 = (uint32_t)v64;
                v60 = (uint32_t)v65;
            }
        }
    }
}

uint64_t sub_1432bdd20(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148562478;
    if (v1 == 0) {
        v1 = *(uint64_u *)&g_148562470;
    }
    return v1;
}

uint64_t sub_1432bdd40(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_148560548;
    *(uint64_u *)a1 = v1;
    return v1;
}

void sub_1432bdd50(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_148560540;
    return;
}

void sub_1432bdd60(void)
{
    *(uint8_t *)sub_140963620() = 0;
    return;
}

void sub_1432bdd80(void)
{
    struct s_1432bdd80_32 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct class_146197d60 *v5;
    struct class_146197d60 *v6;
    uint64_t v7, v16;
    void *v8, *v10;
    uint32_t v9, v14, v15;
    struct s_1432bdd80_33 *v11, *v12;
    struct class_146623780 *v13;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_148562468));
    if (v1 != NULL) {
        v2 = (struct s_144faf600_0 *)v1->f0x0_64;
        if (v2 != NULL) {
            sub_144faf600(v2);
            v1->f0x0_64 = 0;
        }
        v3 = (struct s_144faf600_0 *)v1->f0x8_64;
        if (v3 != NULL) {
            sub_144faf600(v3);
            v1->f0x8_64 = 0;
        }
        v4 = (struct s_144faf600_0 *)v1->f0x10_64;
        if (v4 != NULL) {
            sub_144faf600(v4);
            v1->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v1)));
        sub_144d9c130(((uint64_t)(v1)));
        *(uint64_u *)&g_148562468 = 0;
    }
    v5 = ((struct class_146197d60 *)(*(ptr_u *)&g_148562478));
    if (v5 != NULL) {
        sub_14529c130(v5);
        *(uint64_u *)&g_148562478 = 0;
    }
    v6 = ((struct class_146197d60 *)(*(ptr_u *)&g_148562470));
    if (v6 != NULL) {
        sub_14529c130(v6);
        *(uint64_u *)&g_148562470 = 0;
    }
    v7 = *(uint64_u *)&g_148560548;
    v8 = (void *)(*(uint64_u *)&g_14999abf8 + 48);
    sub_140c75480(((struct s_140c75480_0 *)(v8)));
    v9 = *(uint32_u *)&g_147458438;
    if (v9 != 0) {
        v10 = (void *)(*(uint64_u *)&g_147458430 + ((v7 % v9) << 3));
        v11 = ((struct s_1432bdd80_33 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            if (v7 != v11->f0x0_64) {
                for (;;) {
                    v12 = (struct s_1432bdd80_33 *)v11->f0x10_64;
                    if (v12 == NULL) goto L_1432bdeb9;
                    if (v7 == v12->f0x0_64) {
                        v10 = ((char *)((void *)v11)) + 16;
                        v11 = v12;
                        break;
                    }
                    v11 = v12;
                }
            }
            *(uint64_u *)v10 = v11->f0x10_64;
            sub_144fc9930(&local_28, 0);
            sub_144d9c130(((uint64_t)(v11)));
            sub_144fd9d80(local_28);
            *(uint32_u *)&g_147458440 = *(uint32_u *)&g_147458440 - 1;
        }
    }
L_1432bdeb9:
    sub_144e9b630(((struct s_140c75480_0 *)(v8)));
    sub_144fefc30(&g_148560550);
    v13 = ((struct class_146623780 *)(*(ptr_u *)&g_148562480));
    *(uint64_u *)v13->f0x30_64 = 0;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        v13->vt->vf0_deleting_dtor(v13, 1);
    }
    v15 = *(uint32_u *)&g_146ade8f8;
    v16 = sub_14003b530(((struct class_146306520 *)(&g_14ab42e88)), v15);
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_2c, v15);
    sub_1425968d0(local_2c);
    *(uint64_u *)v16 = 0;
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab42e88 + 232))(&g_14ab42e88, v15);
    *(uint64_u *)&g_148562480 = 0;
    return;
}

void sub_1432bdf50(void)
{
    *(uint8_t *)&g_1476599d8 = 0;
    *(uint64_u *)&g_1476599d0 = 0;
    *(uint32_u *)&g_1476599dc = 0;
    *(uint64_u *)&g_147659a08 = 0;
    sub_1432bdf90();
    *(uint32_u *)&g_1476599c8 = 0;
    return;
}

void sub_1432bdf90(void)
{
    struct class_146197d60 *v1;
    struct s_141f79130_0 *v2;
    uint64_t v3;

    v1 = ((struct class_146197d60 *)(*(ptr_u *)&g_1476599a8));
    if (v1 != NULL) {
        sub_14529c130(v1);
        *(uint64_u *)&g_1476599a8 = 0;
        v2 = ((struct s_14005bce0_47 *)(*(ptr_u *)&g_1476599b0));
        sub_141f79130(v2);
        sub_1418ef680(v2);
        *(uint64_u *)&g_1476599b0 = 0;
        v3 = *(uint64_u *)&g_1476599b8;
        if (v3 != 0) {
            sub_14186c9c0(v3);
            *(uint64_u *)&g_1476599b8 = 0;
        }
        *(uint64_u *)&g_1476599c0 = 0;
    }
    return;
}

uint64_t sub_1432be000(void)
{
    return *(uint64_u *)(*(uint8_t *)&g_1476599cc != 0 ? (uint64_t)&g_1476599a8 : (uint64_t)&g_147659a08);
}

int32_t sub_1432be020(struct s_1432be020_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x44_32;
    a1->f0x44_32 = 7;
    return v1;
}

__regs_t sub_1432be030(struct s_1432be030_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    a1->f0x0_8 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 4) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 12) = 0x3f8000003f800000;
    v1 = *(uint32_u *)&g_1476599dc;
    if (v1 == 2) {
        *(uint32_u *)&g_1476599dc = 3;
        v2 = *(uint128_u *)&g_1476599f0;
        a1->f0x10_32 = *(uint32_u *)&g_147659a00;
        *(uint128_u *)a1 = v2;
        return __tailcall(sub_145b924c0(&g_1476599f0));
    }
    return __regs(  v1,   u128(0x3f8000003f800000, 0x0));
}

int8_t sub_1432be080(struct s_1432be080_0 *a1)
{
    return a1->f0x44_32 == 4;
}

int32_t sub_1432be090(void)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;

    if (*(uint32_u *)&g_1476599dc != 7) {
        v1 = *(uint32_u *)&g_1476599e0;
        if (v1 != 2) {
            return v1;
        }
        v2 = 4;
    } else {
        v3 = *(uint32_u *)&g_1476599c8;
        v4 = *(uint32_u *)&g_14a9437ac;
        if (v3 == 0) {
            *(uint32_u *)&g_1476599c8 = v4;
            return v4;
        }
        v5 = v4 - v3;
        if (v5 < 3) {
            return v5;
        }
        v6 = *(uint32_u *)&g_1476599e0;
        if (v6 != 0) {
            return v6;
        }
        sub_1432bdf90();
        v2 = 1;
    }
    v7 = *(uint32_u *)&g_1476599dc;
    *(uint32_u *)&g_1476599dc = v2;
    return v7;
}

uint64_t sub_1432be0f0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4, v6, v7;
    uint64_t v3;
    int64_t v5;

    if (*(uint32_u *)&g_1476599dc == 7) {
        v1 = 0;
        v2 = *(uint32_u *)&g_1476599e0;
        *(uint32_u *)&g_1476599e0 = v1;
        return v2;
    }
    if (*(uint32_u *)&g_1476599e0 == 0 && *(uint8_t *)a3 == 1) {
        *(uint32_u *)&g_1476599e0 = 1;
        v3 = *(uint64_u *)&g_1476599e8;
        ((fn_t)v3)(a3, a1, sub_1432be000(), a2);
        v4 = *(uint32_u *)&g_14a9437ac;
        *(uint32_u *)&g_147659a10 = v4;
        return v4;
    }
    if (*(uint32_u *)&g_1476599e0 == 1) {
        v5 = *(uint32_u *)&g_14a9437ac - (uint64_t)*(uint32_u *)&g_147659a10;
        if (v5 < 2) {
            return v5;
        }
        v1 = 2;
        v2 = *(uint32_u *)&g_1476599e0;
        *(uint32_u *)&g_1476599e0 = v1;
        return v2;
    }
    v6 = *(uint32_u *)&g_1476599e0;
    if (v6 != 2) {
        return v6;
    }
    v7 = *(uint32_u *)&g_1476599dc;
    if (v7 != 4) {
        return v7;
    }
    v1 = 0;
    v2 = *(uint32_u *)&g_1476599e0;
    *(uint32_u *)&g_1476599e0 = v1;
    return v2;
}

int32_t sub_1432be1b0(void)
{
    uint64_t v1;
    struct class_1463deef8 *v2;
    uint32_t v3;
    float v4, v5;

    v1 = sub_145a08b70(((struct s_140032520_53 *)(&g_147659998)));
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    v2 = (struct class_1463deef8 *)sub_144f97130(3296);
    if (v2 != NULL) {
        sub_141c9bf90(((struct class_146187b70 *)(v2)));
        v2->vt = ((struct class_1463deef8_vtbl *)((void *)&g_1463deef8));
        v2->f0x830_64 = 0xffffffff00000000;
        *(uint128_u *)(((char *)((void *)v2)) + 2112) = 0;
        v2->f0x850_32 = 0;
        sub_141f67540(((struct s_141499b60_0 *)(((char *)((void *)v2)) + 2132)));
    }
    *(ptr_u *)&g_147659a28 = v2;
    *(uint32_u *)&g_147659a34 = 1;
    v3 = *(uint32_u *)&g_147659a38;
    *(uint32_u *)&g_147659a38 = 0;
    *(ptr_u *)&g_147659a18 = (void *)&g_147659998;
    *(uint32_u *)&g_147659a20 = 0;
    *(uint32_u *)&g_147659a4c = 0x3f800000;
    *(uint64_u *)&g_147659a3c = 0x3e86e979;
    *(uint64_u *)(((char *)((void *)&g_147659a3c)) + 8) = 0x3f8000003f3c8b44;
    v4 = (float)*(int32_u *)&g_1492d7924 / (float)*(int32_u *)&g_1492d7928;
    if (!(v4 > 1.7777778f)) {
        v1 = v3;
    } else {
        v5 = 0.42044446f / v4;
        *(float_u *)&g_147659a3c = 0.5f - v5;
        *(float_u *)&g_147659a44 = v5 + 0.5f;
        v1 = v3;
    }
    return v1;
}

struct class_1463deef8 *class_1463deef8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1463deef8_vtbl *)((void *)&g_1463deef8));
    sub_1432bc3f0(this);
    ((struct class_146187b70 *)((struct class_146187b70 *)this))->dtor_3();
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

int32_t sub_1432be300(void)
{
    struct s_1432be020_0 *v1;
    struct class_1463deef8 *v2;
    struct class_1463deef8 *v3;
    uint32_t v4;

    if ((uint8_t)sub_1432be370() == 0) {
        v1 = ((struct s_140032520_53 *)(*(ptr_u *)&g_147659a18));
        if (v1 != NULL) {
            sub_1432be020(v1);
        }
        v2 = ((struct class_1463deef8 *)(*(ptr_u *)&g_147659a28));
        if (v2 != NULL) {
            sub_1432bc470(v2);
            v3 = ((struct class_1463deef8 *)(*(ptr_u *)&g_147659a28));
            if (v3 != NULL) {
                v3->vt->vf0_deleting_dtor(v3, 1);
            }
            *(uint64_u *)&g_147659a28 = 0;
        }
    }
    *(uint64_u *)&g_147659a18 = 0;
    *(uint32_u *)&g_147659a20 = 0;
    v4 = *(uint32_u *)&g_147659a34;
    *(uint32_u *)&g_147659a34 = 0;
    return v4;
}

int8_t sub_1432be370(void)
{
    uint8_t v1, v3;
    uint64_t v2, v4, v5;

    if (*(uint64_u *)&g_147659a18 == 0) {
        v1 = 0;
    } else if (*(uint64_u *)&g_147659a28 != 0) {
        v2 = sub_1432be3e0();
        v3 = (uint8_t)sub_1432be400() & (uint8_t)v2;
        v4 = sub_1432bc450(*(uint32_u *)(*(uint64_u *)&g_147659a28 + 2096));
        v5 = sub_145a08b70(((struct s_140032520_53 *)(*(uint64_u *)&g_147659a18)));
        v1 = ((uint32_t)v5 == 1) & v3 & (uint8_t)v4;
    } else {
        v1 = 0;
    }
    return v1;
}

int8_t sub_1432be3e0(void)
{
    bool v1;

    v1 = (uint32_t)sub_1432be410() == 1;
    return v1;
}

int8_t sub_1432be400(void)
{
    return *(uint32_u *)&g_147659a38 == 0;
}

int32_t sub_1432be410(void)
{
    return *(uint32_u *)&g_147659a34;
}

void sub_1432be420(void)
{
    *(uint32_u *)&g_147659a30 = 4;
    sub_1432be430(); return;
}

int32_t sub_1432be430(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147659a34;
    *(uint32_u *)&g_147659a34 = 8;
    return v1;
}

void sub_1432be440(void)
{
    struct s_1432bc520_0 *v1;
    uint64_t v2, v3;
    uint32_t v4, v5, v6, v8;
    struct s_1432be440_32 *v7;
    uint8_t local_4a8[1176];

    if (*(uint64_u *)&g_147659a18 == 0) {
        return;
    }
    v1 = ((struct s_142d8e130_32 *)(*(ptr_u *)&g_147659a28));
    if (v1 == NULL) {
        return;
    }
    sub_1432bc520(((struct class_1463deef8 *)(v1)));
    if (*(uint32_u *)&g_147659a34 == 1) {
        return;
    }
    if (*(uint32_u *)&g_147659a34 != 8) {
        if (*(uint32_u *)&g_147659a34 == 10) {
            v2 = sub_1432bc450(*(uint32_u *)(*(uint64_u *)&g_147659a28 + 2096));
            v3 = sub_145a08b70(((struct s_140032520_53 *)(*(uint64_u *)&g_147659a18)));
            if ((uint8_t)sub_1432be400() == 0 || (uint8_t)v2 == 0 || (uint32_t)v3 != 1) {
                return;
            }
            v4 = 1;
            *(uint32_u *)&g_147659a34 = v4;
            return;
        }
        if (*(uint32_u *)&g_147659a34 != 2) {
            if (*(uint32_u *)&g_147659a34 != 3) {
                if (*(uint32_u *)&g_147659a34 == 4) {
                    v5 = *(uint32_u *)(*(uint64_u *)&g_147659a28 + 2124);
                    if (v5 == 1) {
                        return;
                    }
                    if (v5 != 3) {
                        sub_1432be430(); return;
                    }
                    v4 = 5;
                    *(uint32_u *)&g_147659a34 = v4;
                    return;
                }
                if (*(uint32_u *)&g_147659a34 == 5) {
                    memset(local_4a8, 0, 1174);
                    sub_142218e30(((struct s_141499b60_0 *)(*(uint64_u *)&g_147659a28 + 2132)), local_4a8);
                    if ((uint8_t)sub_1432bc4a0(((struct class_1463deef8 *)(*(uint64_u *)&g_147659a28)), ((uint64_t)(local_4a8))) == 0) {
                        sub_1432be430();
                        return;
                    }
                    v4 = 6;
                    *(uint32_u *)&g_147659a34 = v4;
                    return;
                }
                if (*(uint32_u *)&g_147659a34 != 6) {
                    if (*(uint32_u *)&g_147659a34 == 9) {
                        v4 = 10;
                        *(uint32_u *)&g_147659a34 = v4;
                        return;
                    }
                    return;
                }
                v6 = *(uint32_u *)(*(uint64_u *)&g_147659a28 + 2096);
                if (v6 == 4) {
                    sub_1432be020(((struct s_140032520_53 *)(*(uint64_u *)&g_147659a18)));
                    sub_1432bc470(((struct class_1463deef8 *)(*(uint64_u *)&g_147659a28)));
                    *(uint32_u *)&g_147659a30 = 3;
                    v4 = 9;
                    *(uint32_u *)&g_147659a34 = v4;
                    return;
                }
                if (v6 == 3) {
                    *(uint32_u *)&g_147659a30 = 2;
                    sub_1432be430(); return;
                }
                return;
            }
            if (*(uint32_u *)&g_147659a38 == 3) {
                sub_1432be430(); return;
            }
        } else if ((uint8_t)sub_1432be080(((struct s_140032520_53 *)(*(uint64_u *)&g_147659a18))) != 0) {
            v7 = ((struct s_1432be440_32 *)(*(ptr_u *)&g_147659a28));
            if ((uint8_t)sub_1432bc450(v7->f0x830_32) == 0) {
                *(uint32_u *)&g_147659a30 = 2;
                sub_1432be430(); return;
            }
            v8 = *(uint32_u *)&g_147659a38;
            if (v7->f0x840_64 == 0 || v8 != 0) {
                *(uint32_u *)&g_147659a30 = 2;
                sub_1432be430(); return;
            }
            v4 = 3;
            *(uint32_u *)&g_147659a34 = v4;
            return;
        }
        if (*(uint32_u *)&g_147659a38 != 4) {
            return;
        }
        *(uint32_u *)&g_147659a30 = 2;
        sub_1432be430(); return;
    }
    if ((uint8_t)sub_1432be400() == 0) {
        return;
    }
    sub_1432be020(((struct s_140032520_53 *)(*(uint64_u *)&g_147659a18)));
    sub_1432bc470(((struct class_1463deef8 *)(*(uint64_u *)&g_147659a28)));
    v4 = 10;
    *(uint32_u *)&g_147659a34 = v4;
    return;
}

uint64_t sub_1432be6a0(struct s_1432be6a0_0 *a1)
{
    struct s_1432be6a0_32 *v1;
    struct s_1432be6a0_33 *v2;
    uint32_t v3, v5, v8;
    struct s_140979650_1 *v4;
    uint64_t v6, v7;
    uint32_t local_4;

    v1 = ((struct s_1432be6a0_32 *)(*(ptr_u *)&g_147659a18));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = ((struct s_1432bc4a0_0 *)(*(ptr_u *)&g_147659a28));
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)&g_147659a34 == 8 || *(uint32_u *)&g_147659a34 == 10 || *(uint32_u *)&g_147659a34 == 9) {
        v3 = *(uint32_u *)&g_147659a38;
        *(uint32_u *)&g_147659a38 = 0;
        v1 = (struct s_1432be6a0_32 *)(uint64_t)v3;
    } else {
        if (*(uint32_u *)&g_147659a34 == 3) {
            if (*(uint32_u *)&g_147659a38 == 0) {
                *(uint32_u *)&g_147659a38 = 1;
                v4 = (struct s_140979650_1 *)v1->f0x18_64;
                a1->f0x121a4_8 = 1;
                sub_140979650(a1, v4);
                v5 = *(uint32_u *)&g_14a9437ac;
                *(uint32_u *)&g_147659a20 = v5;
                return v5;
            }
        }
        if (*(uint32_u *)&g_147659a34 != 3) {
            return (uint64_t)v1;
        }
        if (*(uint32_u *)&g_147659a38 != 1) {
            return (uint64_t)v1;
        }
        if (*(uint32_u *)&g_14a9437ac - *(uint32_u *)&g_147659a20 >= 2) {
            *(uint32_u *)&g_147659a38 = 2;
            *(uint32_u *)&g_147659a20 = 0;
            v6 = v2->f0x840_64;
            v7 = v2->f0x848_32;
            local_4 = 0;
            v1 = (struct s_1432be6a0_32 *)sub_1432bc2f0(a1, ((struct s_1432bc2f0_1 *)(v1->f0x18_64)), v6, v7, ((uint64_t)(&local_4)));
            if ((uint8_t)(uint64_t)v1 == 0) {
                v8 = 4;
            } else {
                sub_1432bc460(((struct class_1463deef8 *)(*(uint64_u *)&g_147659a28)), local_4);
                v8 = 3;
            }
            *(uint32_u *)&g_147659a38 = v8;
        }
    }
    return (uint64_t)v1;
}
