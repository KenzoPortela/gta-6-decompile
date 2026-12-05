#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145766970.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140037f30.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/140113370.h"
#include "unsorted/140118560.h"
#include "unsorted/1401399d0.h"
#include "unsorted/14013a6f0.h"
#include "unsorted/14014ba70.h"
#include "unsorted/1401d94c0.h"
#include "unsorted/140204cb0.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/140537400.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/140cba630.h"
#include "unsorted/140fe46e0.h"
#include "unsorted/14150c1c0.h"
#include "unsorted/14150c2a0.h"
#include "unsorted/1415f0d80.h"
#include "unsorted/1419f4070.h"
#include "unsorted/141aa4740.h"
#include "unsorted/141aa4790.h"
#include "unsorted/141aa4870.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141d186a0.h"
#include "unsorted/141d65570.h"
#include "unsorted/141d655d0.h"
#include "unsorted/141ee1200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145013af0.h"
#include "unsorted/1451d17a0.h"
#include "unsorted/145338c90.h"
#include "unsorted/1454b5f00.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456fdce0.h"
#include "unsorted/145a9c550.h"

struct class_1463dd9c0 *class_1463dd9c0::ctor(uint64_t a2)
{
    ((struct class_1463dd810 *)((struct class_1463dd810 *)this))->ctor_2(a2, 22);
    this->vt = ((struct class_1463dd9c0_vtbl *)((void *)&g_1463dd9c0));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 1968)));
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 3808)));
    this->f0x1620_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 5696)));
    this->f0x1d80_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 7584)));
    this->f0x24e0_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 9472)));
    this->f0x2c40_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x2c60)));
    this->f0x33a0_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x33c0)));
    this->f0x3b00_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x3b20)));
    this->f0x4260_8 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(((char *)((void *)this)) + 0x4280)));
    this->f0x49c0_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x4a04_8 = 0;
    }
    *(ptr_u *)&g_148527b08 = this;
    this->f0x7a4_32 = 64;
    this->f0x12_16 = 2;
    this->f0xc_32 = (uint32_t)sub_141aa4870(0, ((struct class_1463dd810 *)(this)));
    sub_141aa4900(((struct class_1463dd810 *)(this)), ((void *)(((uint64_t)*(int32_u *)&g_148527a90 ^ 1) * 0x3360 + 0x1484dfab0)), 0x34d83a5f, 0x209795ec);
    sub_145766bf0();
    return this;
}

struct class_1463dd810 *class_1463dd810::ctor_2(uint64_t a2, uint32_t a3)
{
    ((struct class_1463dd760 *)((struct class_1463dd760 *)this))->ctor_2(a2, a3);
    this->vt = ((struct class_1463dd810_vtbl *)((void *)&g_1463dd810));
    sub_141aa4770(((struct s_140072420_33 *)(((char *)((void *)this)) + 1920)));
    return this;
}

struct class_1463dd760 *class_1463dd760::ctor_2(uint64_t a2, uint32_t a3)
{
    void *v1;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_144e3bfa0(((void *)(a2)));
    }
    ((struct class_1461ce2d0 *)((struct class_1461ce2d0 *)this))->ctor_2(v1, a3);
    this->vt = ((struct class_1463dd760_vtbl *)((void *)&g_1463dd760));
    this->f0x760_16 = 1;
    this->f0x768_64 = a2;
    *(uint128_t *)(((char *)((void *)this)) + 1904) = 0;
    return this;
}

struct class_1461ce2d0 *class_1461ce2d0::ctor_2(void *a2, uint32_t a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 32;
    this->vt = ((struct class_1461ce2d0_vtbl *)((void *)&g_1461ce2d0));
    this->f0x8_32 = a3;
    this->f0xc_32 = 0xffffffff;
    this->f0x10_16 = 0;
    sub_1451d17a0(((struct s_140031a00_35 *)(v1)));
    this->f0x750_32 = 0x10000ff;
    if (a2 != NULL) {
        memcpy(v1, a2, 1840);
    }
    this->f0x10_16 = 0xffff;
    return this;
}

void sub_145766bf0(void)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_145766c40(0);
    v2 = (uint8_t)sub_145766c40(1) | (uint8_t)v1;
    v3 = sub_145766c40(2);
    if (((uint8_t)sub_145766c40(3) | (uint8_t)v3 | v2) != 1) {
        return;
    }
    sub_145766d30(); return;
}

int8_t sub_145766c40(uint32_t a1)
{
    uint64_t v1, v4, v5, v6;
    float v2, v7, v8;
    uint32_t v3;
    uint8_t v9, v10;
    uint8_t local_98[47];
    uint8_t local_69[33];

    v1 = a1;
    v2 = *(float_u *)&g_1484ddbd0;
    *(uint8_t *)local_69 = 0;
    v3 = (a1 << 2) & 0xc;
    v4 = v1 * 36;
    *(uint64_u *)&local_69[17] = 0x400566663fe80000;
    *(uint64_u *)&local_69[25] = 0x4011000040110000;
    *(uint64_u *)&local_69[1] = 0x3b1374bc3b449ba6;
    *(uint64_u *)&local_69[9] = 0x3b75c2903b449ba6;
    v5 = v1 << 2;
    v6 = (uint64_t)local_98 + v5;
    v7 = v2 * *(float_u *)(v6 + 64);
    v8 = v2 * *(float_u *)(v6 + 48);
    *(float_u *)(g_1484dc9e0 + v5) = v7;
    *(float_u *)(g_1484dca00 + v5) = v8;
    v9 = (uint8_t)sub_14150c1c0(((struct s_14150c1c0_0 *)(((char *)((void *)&g_1484dca28)) + v4)), v7, v8, local_69);
    *(uint8_t *)(g_1484dcb4c + (uint64_t)(v3 + 2) * 6) = v9;
    *(uint8_t *)(g_1484dcb4c + (uint64_t)v3 * 6) = v9;
    v10 = (uint8_t)sub_14150c1c0(((struct s_14150c1c0_0 *)(v4 + 0x1484dcab8)), v7, v8, local_69);
    *(uint8_t *)(g_1484dcb4c + (uint64_t)(v3 + 3) * 6) = v10;
    *(uint8_t *)(g_1484dcb4c + (uint64_t)(v3 + 1) * 6) = v10;
    return *(uint8_t *)local_69;
}

void sub_145766d30(void)
{
    struct s_145766d30_33 *v1;
    struct s_145766d30_34 *v2;
    uint16_t v3, v4, v6, v7, v25, v26, v39, v46;
    uint8_t v5, v12, v13, v17, v18, v19, v23, v35, v36, v37;
    uint64_t v8, v16, v22, v40, v42, v47, v49, v52;
    struct s_141d655d0_0 *v9;
    uint32_t v10;
    struct s_145766d30_53 *v11;
    void *v14, *v20, *v24;
    struct s_145766d30_37 *v15;
    struct s_145766d30_54 *v21;
    struct s_145766d30_39 *v27;
    struct s_145766d30_40 *v28;
    struct s_145766d30_55 *v29;
    struct s_145766d30_56 *v30;
    struct s_145766d30_42 *v31;
    struct s_145766d30_43 *v32;
    struct s_145766d30_44 *v33;
    struct s_145766d30_45 *v34;
    struct s_145766d30_46 *v38;
    struct s_145766d30_47 *v41;
    struct s_145766d30_48 *v43;
    struct s_145766d30_57 *v44;
    struct s_145766d30_58 *v45;
    struct s_145766d30_50 *v48;
    struct s_145766d30_51 *v50;
    struct s_145766d30_59 *v51;
    uint8_t local_119;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_fc;
    uint8_t local_f8[16];
    uint8_t local_e8[40];
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[20];
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[12];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(uint128_t *)local_68 = 0;
    sub_141d65570(((struct s_140057970_32 *)(local_68)), 1);
    v1 = ((struct s_140038110_0 *)(*(ptr_u *)&local_68[8]));
    v1->f0x0_64 = 0;
    v1->f0x8_16 = 55;
    *(uint32_u *)&local_68[4] = 1;
    v2 = (struct s_145766d30_34 *)sub_144d9c140(2, 24);
    v3 = *(uint16_u *)&g_149c3d7e6;
    if (v2 != NULL) {
        v4 = *(uint16_u *)&g_149c3d7e8;
        v5 = *(uint8_t *)&g_149c3d7e4;
        v2->f0x0_16 = v4;
        v2->f0x2_16 = v3;
        v2->f0x4_8 = v5;
        v2->f0x5_8 = 0;
        v2->f0x6_16 = v4;
        v2->f0x8_16 = v3;
        v2->f0xa_8 = v5;
        v2->f0xb_8 = 0;
        v2->f0xc_16 = v4;
        v2->f0xe_16 = v3;
        v2->f0x10_8 = v5;
        v2->f0x11_8 = 0;
        v2->f0x12_16 = v4;
        v2->f0x14_16 = v3;
        v2->f0x16_8 = v5;
        v2->f0x17_8 = 0;
    }
    *(uint16_u *)&g_1484dcb56 = v3;
    v6 = *(uint16_u *)&g_1490a2e7a;
    v7 = *(uint16_u *)&g_1484dcb58;
    *(uint16_u *)&g_1484dcb54 = v6;
    v2->f0x4_16 = v7;
    v2->f0x0_32 = *(uint32_u *)&g_1484dcb54;
    *(uint16_u *)&g_1484dcb6e = v3;
    *(uint16_u *)&g_1484dcb6c = v6;
    v2->f0xa_16 = *(uint16_u *)&g_1484dcb70;
    v2->f0x6_32 = *(uint32_u *)&g_1484dcb6c;
    *(uint16_u *)&g_1484dcb86 = v3;
    *(uint16_u *)&g_1484dcb84 = v6;
    v2->f0x10_16 = *(uint16_u *)&g_1484dcb88;
    v2->f0xc_32 = *(uint32_u *)&g_1484dcb84;
    *(uint16_u *)&g_1484dcb9e = v3;
    *(uint16_u *)&g_1484dcb9c = v6;
    v2->f0x16_16 = *(uint16_u *)&g_1484dcba0;
    v2->f0x12_32 = *(uint32_u *)&g_1484dcb9c;
    *(uint128_t *)local_78 = 0;
    v8 = sub_1415f2230(((void *)("unlit_draw")));
    sub_1454b5f00(((struct s_140cc94e0_0 *)(local_78)), ((struct s_140cc94e0_1 *)(*(uint64_u *)*(uint64_u *)&g_1484dca20)), (uint8_t)v8, 0xfffff, 0);
    v9 = ((struct s_141d655d0_0 *)(*(ptr_u *)&local_78[8]));
    v10 = *(uint32_u *)&local_78[4];
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    *(ptr_u *)&local_b4[12] = v9;
    sub_141d655d0(v9, v10, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_fc = 0;
        local_100 = 0xffffffff;
        if (v11->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_fc = 0;
        local_100 = 0xffffffff;
    }
    v12 = *(uint8_t *)&g_1484dce18;
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    local_8c = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(v12, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_8c)), ((uint64_t)(&local_100)), ((uint64_t)(&local_fc)), 0);
    *(uint32_u *)local_b4 = 0;
    local_b8 = 0xffffffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint8_t *)&g_1484dce1c;
    *(ptr_u *)&local_e8[24] = ((char *)((void *)v2)) + 6;
    *(ptr_u *)&local_e8[32] = ((char *)((void *)v2)) + 12;
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    local_90 = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(v13, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_90)), ((uint64_t)(&local_b8)), ((uint64_t)(local_b4)), 0);
    v14 = *(ptr_u *)&g_1484dca20;
    *(ptr_u *)local_e8 = v2;
    *(ptr_u *)local_f8 = v1;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(*(uint64_u *)v14)), *(uint8_t *)&g_1484dce18, 0xfffff, ((uint64_t)(local_f8)), ((uint64_t)(local_e8)));
    *(uint128_t *)local_e8 = 0;
    sub_141d186a0(((struct s_140057970_32 *)(local_e8)), 4);
    v15 = ((struct s_145766d30_37 *)(*(ptr_u *)&local_e8[8]));
    v16 = v2->f0x10_64;
    *(ptr_u *)&local_b4[4] = v1;
    v15->f0x10_64 = v16;
    *(uint128_u *)v15 = *(uint128_u *)v2;
    v17 = *(uint8_t *)&g_146b4e144;
    v15->f0x4_8 = v17;
    v15->f0xa_8 = v17;
    v15->f0x10_8 = v17;
    v15->f0x16_8 = v17;
    *(ptr_u *)local_f8 = v15;
    *(uint32_u *)&local_f8[8] = 4;
    *(ptr_u *)local_88 = v1;
    *(uint32_u *)&local_88[8] = 1;
    v18 = *(uint8_t *)&g_1484dce18;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(sub_141adcc20(((void *)("rope_standard")), 0))), v18, 0xfffff, ((uint64_t)(local_88)), ((uint64_t)(local_f8)));
    sub_144d9c130(((uint64_t)(v15)));
    v19 = *(uint8_t *)&g_1484dce20;
    local_bc = 0;
    v20 = (void *)*(uint64_t __seg_gs *)0x58;
    local_119 = v19;
    if (*(uint8_t *)(*(uint64_u *)(((char *)(v20)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_104 = 0xffffffff;
        if (v21->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_104 = 0xffffffff;
    }
    v22 = *(uint64_u *)&local_b4[4];
    *(ptr_u *)local_e8 = v2;
    local_94 = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint64_u *)local_f8 = v22;
    *(uint32_u *)&local_f8[8] = 1;
    v23 = local_119;
    sub_1419f4070(v23, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_94)), ((uint64_t)(&local_104)), ((uint64_t)(&local_bc)), 0);
    v24 = *(ptr_u *)&g_1484dca20;
    *(ptr_u *)local_e8 = v2;
    *(uint64_u *)local_f8 = v22;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1415f21c0(((struct s_140cc94e0_1 *)(*(uint64_u *)v24)), v23, 0xfffff, ((uint64_t)(local_f8)), ((uint64_t)(local_e8)));
    v25 = *(uint16_u *)&g_149c3d7e6;
    v26 = *(uint16_u *)&g_1490a2e7a;
    v27 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[24]));
    *(uint16_u *)&g_1484dcb5c = v25;
    *(uint16_u *)&g_1484dcb5a = v26;
    v2->f0x4_16 = *(uint16_u *)&g_1484dcb5e;
    v2->f0x0_32 = *(uint32_u *)&g_1484dcb5a;
    *(uint16_u *)&g_1484dcb74 = v25;
    *(uint16_u *)&g_1484dcb72 = v26;
    v27->f0x4_16 = *(uint16_u *)&g_1484dcb76;
    v27->f0x0_32 = *(uint32_u *)&g_1484dcb72;
    *(uint16_u *)&g_1484dcb8c = v25;
    v28 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
    *(uint16_u *)&g_1484dcb8a = v26;
    v28->f0x4_16 = *(uint16_u *)&g_1484dcb8e;
    v28->f0x0_32 = *(uint32_u *)&g_1484dcb8a;
    *(uint16_u *)&g_1484dcba4 = v25;
    *(uint16_u *)&g_1484dcba2 = v26;
    v2->f0x16_16 = *(uint16_u *)&g_1484dcba6;
    v2->f0x12_32 = *(uint32_u *)&g_1484dcba2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v29 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_108 = 0;
        if (v29->f0x8_8 != 0) {
            local_10c = 256;
        } else {
            sub_1455db994();
            v30 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            local_10c = 256;
            if (v30->f0x8_8 == 0) {
                sub_1455db994();
            }
        }
    } else {
        local_108 = 0;
        local_10c = 256;
    }
    *(ptr_u *)local_e8 = v2;
    *(uint64_u *)local_f8 = v22;
    local_98 = 9;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_1419f4070(local_119, 0xfffff, ((uint64_t)(local_f8)), ((struct s_140004ce0_1 *)(local_e8)), ((uint64_t)(&local_98)), ((uint64_t)(&local_10c)), ((uint64_t)(&local_108)), 0);
    sub_145a9c550(1, ((void *)(v22)), 1, v2, 4);
    *(ptr_u *)local_e8 = v2;
    *(uint64_u *)local_f8 = v22;
    *(uint32_u *)&local_e8[8] = 4;
    *(uint32_u *)&local_f8[8] = 1;
    sub_14570aac0(((uint64_t)(local_f8)), ((uint64_t)(local_e8)));
    v31 = (struct s_145766d30_42 *)sub_140fe4890();
    if (v31 != NULL) {
        v32 = (struct s_145766d30_43 *)sub_140fe48a0();
        if (v32 != NULL) {
            v33 = (struct s_145766d30_44 *)sub_14150c2a0();
            *(uint128_t *)local_f8 = 0;
            sub_140cc13b0(((struct s_140057970_32 *)(local_f8)), 2);
            v34 = ((struct s_145766d30_45 *)(*(ptr_u *)&local_f8[8]));
            v34->f0x0_64 = (uint64_t)v31;
            v34->f0x8_64 = (uint64_t)v32;
            v35 = v31->f0x13_8;
            v36 = v32->f0x13_8;
            if (v33 == NULL) {
                v37 = 0;
            } else {
                v37 = v33->f0x13_8;
            }
            *(uint128_t *)local_e8 = 0;
            sub_141d65570(((struct s_140057970_32 *)(local_e8)), 1);
            v38 = ((struct s_145705490_37 *)(*(ptr_u *)&local_e8[8]));
            v38->f0x0_8 = v35;
            v38->f0x1_8 = v36;
            v38->f0x6_16 = 0;
            v38->f0x2_32 = 0;
            v38->f0x8_8 = v37;
            v38->f0x9_8 = 0;
            sub_144d9c130(((uint64_t)(v34)));
            v39 = *(uint16_u *)&g_149c3d7e6;
            *(uint16_u *)&g_1484dcb4a = v39;
            *(uint16_u *)&g_1484dcb48 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x4_16 = *(uint16_u *)&g_1484dcb4c;
            v2->f0x0_32 = *(uint32_u *)&g_1484dcb48;
            *(uint16_u *)&g_1484dcb62 = v39;
            v40 = sub_145013af0();
            v41 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[24]));
            *(uint16_u *)&g_1484dcb60 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v40 << 1));
            v41->f0x4_16 = *(uint16_u *)&g_1484dcb64;
            v41->f0x0_32 = *(uint32_u *)&g_1484dcb60;
            *(uint16_u *)&g_1484dcb7a = v39;
            v42 = sub_145013af0();
            v43 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
            *(uint16_u *)&g_1484dcb78 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v42 << 1));
            v43->f0x4_16 = *(uint16_u *)&g_1484dcb7c;
            v43->f0x0_32 = *(uint32_u *)&g_1484dcb78;
            *(uint16_u *)&g_1484dcb92 = v39;
            *(uint16_u *)&g_1484dcb90 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x16_16 = *(uint16_u *)&g_1484dcb94;
            v2->f0x12_32 = *(uint32_u *)&g_1484dcb90;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v44 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_110 = 0;
                if (v44->f0x8_8 != 0) {
                    local_114 = 0xffffffff;
                } else {
                    sub_1455db994();
                    v45 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    local_114 = 0xffffffff;
                    if (v45->f0x8_8 == 0) {
                        sub_1455db994();
                    }
                }
            } else {
                local_110 = 0;
                local_114 = 0xffffffff;
            }
            *(ptr_u *)local_f8 = v2;
            *(ptr_u *)local_88 = v38;
            local_9c = 2;
            *(uint32_u *)&local_f8[8] = 4;
            *(uint32_u *)&local_88[8] = 1;
            sub_1419f4070(local_119, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_9c)), ((uint64_t)(&local_114)), ((uint64_t)(&local_110)), 0);
            v46 = *(uint16_u *)&g_149c3d7e6;
            *(uint16_u *)&g_1484dcb50 = v46;
            *(uint16_u *)&g_1484dcb4e = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x4_16 = *(uint16_u *)&g_1484dcb52;
            v2->f0x0_32 = *(uint32_u *)&g_1484dcb4e;
            *(uint16_u *)&g_1484dcb68 = v46;
            v47 = sub_145013af0();
            v48 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[24]));
            *(uint16_u *)&g_1484dcb66 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v47 << 1));
            v48->f0x4_16 = *(uint16_u *)&g_1484dcb6a;
            v48->f0x0_32 = *(uint32_u *)&g_1484dcb66;
            *(uint16_u *)&g_1484dcb80 = v46;
            v49 = sub_145013af0();
            v50 = ((struct s_140037f30_1 *)(*(ptr_u *)&local_e8[32]));
            *(uint16_u *)&g_1484dcb7e = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)v49 << 1));
            v50->f0x4_16 = *(uint16_u *)&g_1484dcb82;
            v50->f0x0_32 = *(uint32_u *)&g_1484dcb7e;
            *(uint16_u *)&g_1484dcb98 = v46;
            *(uint16_u *)&g_1484dcb96 = *(uint16_u *)(g_1484dce14 + ((uint64_t)(uint8_t)sub_145013af0() << 1));
            v2->f0x16_16 = *(uint16_u *)&g_1484dcb9a;
            v2->f0x12_32 = *(uint32_u *)&g_1484dcb96;
            local_c0 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v51 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_118 = 256;
                if (v51->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                local_118 = 256;
            }
            *(ptr_u *)local_f8 = v2;
            *(ptr_u *)local_88 = v38;
            local_a0 = 2;
            *(uint32_u *)&local_f8[8] = 4;
            *(uint32_u *)&local_88[8] = 1;
            sub_1419f4070(local_119, 0xfffff, ((uint64_t)(local_88)), ((struct s_140004ce0_1 *)(local_f8)), ((uint64_t)(&local_a0)), ((uint64_t)(&local_118)), ((uint64_t)(&local_c0)), 0);
            sub_144d9c130(((uint64_t)(v38)));
        }
    }
    v52 = *(uint64_u *)&local_b4[12];
    if (v52 != 0) {
        sub_144d9c130(v52);
    }
    sub_144d9c130(((uint64_t)(v2)));
    sub_144d9c130(*(uint64_u *)&local_b4[4]); return;
}
