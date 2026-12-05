#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14236d6e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140054df0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1400607c0.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006be10.h"
#include "unsorted/14006ceb0.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14007a980.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400fe7d0.h"
#include "unsorted/1401025a0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401f4640.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14047eb00.h"
#include "unsorted/14049b7c0.h"
#include "unsorted/14049b7f0.h"
#include "unsorted/1405dcc20.h"
#include "unsorted/1405f23c0.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406e9390.h"
#include "unsorted/140978220.h"
#include "unsorted/1409df920.h"
#include "unsorted/140a8c070.h"
#include "unsorted/140aec2a0.h"
#include "unsorted/140aec460.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/140b7b6b0.h"
#include "unsorted/140fd4d50.h"
#include "unsorted/141581280.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141647220.h"
#include "unsorted/141adc9b0.h"
#include "unsorted/141b78840.h"
#include "unsorted/141c86e30.h"
#include "unsorted/141ca7840.h"
#include "unsorted/141cd5210.h"
#include "unsorted/141d269b0.h"
#include "unsorted/141d40f90.h"
#include "unsorted/141d5d7c0.h"
#include "unsorted/141db5b50.h"
#include "unsorted/141dbcf60.h"
#include "unsorted/141dcf3a0.h"
#include "unsorted/141defed0.h"
#include "unsorted/141e03d30.h"
#include "unsorted/141f6cca0.h"
#include "unsorted/141f6cf20.h"
#include "unsorted/141f79130.h"
#include "unsorted/14235c630.h"
#include "unsorted/142475aa0.h"
#include "unsorted/142493550.h"
#include "unsorted/14337c590.h"
#include "unsorted/144079490.h"
#include "unsorted/14476d930.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9efc0.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f24280.h"
#include "unsorted/144f28cd0.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/144f66800.h"
#include "unsorted/144f97130.h"
#include "unsorted/144faf600.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc2180.h"
#include "unsorted/14501f4a0.h"
#include "unsorted/1450cc300.h"
#include "unsorted/145204e60.h"
#include "unsorted/14528d980.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1458c0d40.h"
#include "unsorted/145a29e80.h"
#include "unsorted/145a4d030.h"
#include "unsorted/145b6be60.h"
#include "unsorted/145b6eb90.h"
#include "unsorted/145b6ec40.h"
#include "unsorted/145b774c0.h"
#include "unsorted/145be9800.h"
#include "unsorted/145ca3600.h"
#include "unsorted/145ca3b50.h"
#include "unsorted/145eaae20.h"
#include "unsorted/145eab440.h"
#include "unsorted/145eab450.h"

void sub_14236d6e0(void)
{
    struct s_14236d6e0_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_14236d6e0_33 *v4;
    void *v5;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000001f;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 31) {
            v4 = ((struct s_140061300_0 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v4->f0x94_32 == -1) {
        return;
    }
    sub_145b774c0(v4); return;
}

void sub_14236d7b0(void)
{
    struct s_14236d7b0_32 *v1;
    uint32_t v2, v10, v12, v13, v17, v19, v26, v27, v31;
    uint64_t v3, v6, v7, v8, v16, v20, v22, v28, v29, v33;
    struct s_14236d7b0_33 *v4;
    void *v5, *v18, *v21, *v25, *v32, *v34;
    struct s_14236d7b0_34 *v9, *v11;
    uint8_t v14;
    int32_t v15;
    struct s_14236d7b0_35 *v23, *v24;
    struct s_14236d7b0_36 *v30;
    uint8_t local_168[32];
    uint8_t local_148[128];
    uint8_t local_c8[104];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_c8)), 0, 0);
    *(uint64_u *)&local_c8[29] = 0;
    *(uint64_u *)&local_c8[24] = 0;
    *(uint32_u *)&local_c8[37] = 1;
    *(uint8_t *)&local_c8[41] = 1;
    *(uint64_u *)&local_c8[44] = 0;
    *(uint64_u *)&local_c8[56] = 0;
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[16] = 0xffffffff0000001c;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 28) {
            v4 = ((struct s_140061300_0 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
    if (v4->f0x94_32 == -1) {
        return;
    }
    sub_145ca3600(((struct s_140008d40_0 *)(local_168)));
    sub_145b6be60(v4, ((uint64_t)(local_168)));
    v7 = *(uint64_u *)local_168;
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(2, *(int8_t *)&local_168[15] < 0 ? (uint64_t)local_168 : (v7 != 0 ? v7 : (uint64_t)&g_14678d1bb),   &v8);
    *(uint64_u *)&g_14ab464c0 = v8;
    sub_141d5d7c0(local_148, v8, (__clobbered_r8 & 0xffffffffffff0000) | 36);
    v9 = ((struct s_14236d7b0_34 *)(*(ptr_u *)&local_168[24]));
    v10 = *(uint32_u *)&local_168[20];
    if (v10 != 0) {
        v11 = v9;
        do {
            ((struct class_1461c01c0 *)((struct class_1461c01c0 *)local_148))->ctor(v11);
            v12 = *(uint32_u *)&g_14ab464d0;
            if (v12 != 0) {
                v13 = v12;
                v14 = *(uint8_t *)&g_14ab464df == 0;
            } else {
                v15 = (uint32_t)sub_1400f6200(10);
                *(uint32_u *)&g_14ab464d0 = v15;
                *(uint64_u *)&g_14ab464c8 = sub_144f97130(v15 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v15 << 3);
                if (v15 != 0) {
                    v16 = 0;
                    do {
                        *(uint64_u *)(*(uint64_u *)&g_14ab464c8 + (v16 << 3)) = 0;
                        v16 = v16 + 1;
                    } while ((uint32_t)v15 != v16);
                }
                *(uint8_t *)&g_14ab464df = 1;
                v13 = v15;
                v14 = 0;
            }
            v17 = *(uint32_u *)&g_14ab464d8 + 1;
            *(uint32_u *)&g_14ab464d8 = v17;
            if (v17 != v13 || v14 != 0) {
                v18 = *(ptr_u *)&g_14ab464c8;
            } else {
                v19 = (uint32_t)sub_1400f6200(v13);
                v20 = (uint64_t)v19 << 3;
                v18 = (void *)sub_144f97130((int32_t)v19 < 0 ? 0xffffffffffffffff : v20);
                memset(v18, 0, v20);
                v21 = *(ptr_u *)&g_14ab464c8;
                if (v13 != 0) {
                    v22 = 0;
                    do {
                        v23 = ((struct s_14236d7b0_35 *)(*(ptr_u *)(((char *)(v21)) + (v22 << 3))));
                        while (v23 != NULL) {
                            v24 = (struct s_14236d7b0_35 *)v23->f0x100_64;
                            v25 = ((char *)(v18)) + ((uint64_t)(v23->f0x0_32 % v19) << 3);
                            v23->f0x100_64 = *(uint64_u *)v25;
                            *(ptr_u *)v25 = v23;
                            v23 = v24;
                        }
                        v22 = v22 + 1;
                    } while (v22 != v13);
                }
                *(uint32_u *)&g_14ab464d0 = v19;
                if (v21 == NULL) {
                    v26 = v19;
                } else {
                    sub_144d9c130(((uint64_t)(v21)));
                    v26 = *(uint32_u *)&g_14ab464d0;
                }
                *(ptr_u *)&g_14ab464c8 = v18;
                v13 = v26;
            }
            v27 = v11->f0x0_32;
            v28 = (uint64_t)(v27 % v13) << 3;
            v29 = *(uint64_u *)(((char *)(v18)) + v28);
            v30 = (struct s_14236d7b0_36 *)sub_144f97130(272);
            if (v30 == NULL) goto continue_b31;
            v30->f0x0_32 = v27;
            v30->f0x10_64 = (uint64_t)&g_1461c01c0;
            memcpy(((char *)((void *)v30)) + 24, &local_148[8], 208);
            v31 = *(uint32_u *)&local_c8[92];
            *(uint128_u *)&v30->f0xe8_32 = 0;
            if (v31 != 0) {
                v32 = *(ptr_u *)&local_c8[96];
                v33 = (uint64_t)v31 << 3;
                v34 = (void *)sub_144d9c140(8, v33);
                v30->f0xf0_64 = (uint64_t)v34;
                if (v34 == NULL) {
                    __trap("bp");
                }
                v30->f0xe8_32 = v31;
                memcpy(v34, v32, v33);
                v18 = *(ptr_u *)&g_14ab464c8;
                v30->f0xec_32 = v31;
            }
            v30->f0x100_64 = v29;
        continue_b31:
            *(ptr_u *)(((char *)(v18)) + v28) = v30;
            ((struct class_1461c01c0 *)((struct class_1461c01c0 *)local_148))->dtor();
            v11 = ((struct s_14236d7b0_34 *)(((char *)((void *)v11)) + 160));
        } while ((uint64_t)v11 != (uint64_t)v10 * 160 + (uint64_t)v9);
        v9 = ((struct s_14236d7b0_34 *)(*(ptr_u *)&local_168[24]));
    }
    *(uint32_u *)&local_168[20] = 0;
    if (v9 != NULL) {
        sub_144d9c130(((uint64_t)(v9)));
    }
    *(uint32_u *)&local_168[16] = 0;
    *(uint64_u *)&local_168[24] = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_168)));
    return;
}

void sub_14236db70(void)
{
    struct s_14236db70_32 *v1;
    uint32_t v2, v8, v9, v11;
    uint64_t v3, v6, v12, v15;
    struct s_14236db70_33 *v4, *v10;
    void *v5, *v14;
    struct s_14236db70_34 *v7;
    struct s_14236db70_35 *v13;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    *(uint64_u *)&g_14ab45e80 = 0;
    *(uint32_u *)&g_14ab45e88 = 0;
    *(uint32_u *)&g_14ab45f20 = 0;
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000001a;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 26) {
            v4 = ((struct s_14041bc50_35 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v4->f0x94_32 == -1) {
        v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    } else {
        do {
            sub_14236eec0(v4);
            v7 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
            v8 = v7->f0x4_32;
            v9 = v4->f0x94_32 + 1;
            for (;;) {
                if (v9 >= v8) {
                    v4 = ((struct s_14041bc50_35 *)(((char *)((void *)v7)) + 96));
                    break;
                }
                v10 = (struct s_14236db70_33 *)(v7->f0x8_64 + (uint64_t)v9 * 192);
                if (v10->f0x90_32 == v4->f0x90_32) {
                    v4 = v10;
                    break;
                }
                v9 = v9 + 1;
            }
        } while (v4->f0x94_32 != -1);
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000001e;
    v11 = v7->f0x4_32 + 1;
    v12 = 0xffffffffffffff40;
    for (;;) {
        if (v11 == 1) {
            v13 = ((struct s_140061300_0 *)(((char *)((void *)v7)) + 96));
            break;
        }
        v14 = (void *)v7->f0x8_64;
        v15 = v12 + 192;
        if (*(uint32_u *)(((char *)(v14)) + v12 + 336) == 30) {
            v13 = ((struct s_140061300_0 *)(((char *)(v14)) + v15));
            break;
        }
        v11 = v11 - 1;
        v12 = v15;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v13->f0x94_32 != -1) {
        sub_145b6eb90(v13);
    }
    sub_14236d6e0();
    *(uint8_t *)&g_14ab461ad = 1;
    return;
}

uint64_t sub_14236dd60(struct s_14236dd60_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v5;
    uint64_t v2, v7, v9, v11, v14;
    struct s_14236dd60_33 *v3;
    uint16_t v4;
    uint8_t v6;
    struct s_1415e6800_0 *v8;
    struct s_1415e6800_0 *v10;
    struct s_1415e6800_0 *v12;
    struct s_14236dd60_34 *v13;

    v1 = a5;
    a1->f0x0_32 = a6;
    a1->f0x81b0_32 = a2;
    a1->f0x81b4_32 = a3;
    a1->f0x81b8_32 = a4;
    a1->f0x81bc_32 = v1;
    a1->f0x8_32 = a2;
    a1->f0xc_32 = a3;
    a1->f0x10_32 = a4;
    a1->f0x14_32 = v1;
    v2 = ((uint64_t)(sub_141adcc20(((void *)("WindNew")), 0)));
    a1->f0xc8_64 = v2;
    if (v2 == 0) {
        return v2;
    }
    a1->f0x8_64 = (uint64_t)v_add32x4((uint128_t)a1->f0x8_64, u128(0x300000003, 0x300000003)) & 0xfffffffcfffffffc;
    a1->f0x10_32 = (a1->f0x10_32 + 3) & 0xfffffffc;
    sub_14236e090(((struct s_14236e090_0 *)(a1)));
    v3 = (struct s_14236dd60_33 *)a1->f0xc8_64;
    v4 = v3->f0xcf8_16;
    a1->f0x1e0_8 = (uint8_t)sub_144f28cd0(((void *)(v3->f0xc80_64)), v4, 0xe5789a32);
    a1->f0x1e1_8 = (uint8_t)sub_144f28cd0(((void *)(v3->f0xc80_64)), v4, 0x6f5b34bd);
    v5 = a1->f0x0_32;
    if (((uint8_t)v5 & 2) == 0) {
        v6 = v5;
    } else {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176;
        v8 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v8);
        a1->f0x208_64 = (uint64_t)v8;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v8, 2, 128, 100, 1, 0, 8, 45, 0)   == 0) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v9 = sub_1400063f0();
                *(uint64_u *)v7 = v9;
            } else {
                v9 = *(uint64_u *)v7;
            }
            if (v9 != -1) {
                __trap("bp");
            }
        }
        v10 = (struct s_1415e6800_0 *)sub_144f97130(64);
        sub_14002fc20(v10);
        a1->f0x210_64 = (uint64_t)v10;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v10, 2, 128, 100, 1, 0, 8, 45, 0)   == 0) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v11 = sub_1400063f0();
                *(uint64_u *)v7 = v11;
            } else {
                v11 = *(uint64_u *)v7;
            }
            if (v11 != -1) {
                __trap("bp");
            }
        }
        v6 = a1->f0x0_32;
    }
    if ((v6 & 1) != 0) {
        v12 = (struct s_1415e6800_0 *)sub_144f97130(64);
        *(v256_u *)v12 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v12)) + 32) = v256(0, 0, 0, 0);
        sub_14002fc20(v12);
        a1->f0x228_64 = (uint64_t)v12;
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1415e6800)(v12, 2, 128, 796, 1, 0, 8, 45, 0)   == 0) {
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v13 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v13->f0x1440_8 = 1;
                v14 = sub_1400063f0();
                v13->f0x1438_64 = v14;
            } else {
                v14 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v14 != -1) {
                __trap("bp");
            }
        }
    }
    a1->f0x4_8 = 1;
    v2 = ((uint64_t)(sub_1450cd090(0x71f02f71)));
    a1->f0x128_64 = v2;
    if (v2 == 0) {
        v2 = *(uint64_u *)&g_148406210;
        a1->f0x128_64 = v2;
    }
    return v2;
}

void sub_14236e090(struct s_14236e090_0 *a1)
{
    float v1, v2;
    uint32_t v3, v38, v66, v71, v73;
    uint128_t v4, v5, v6, v67;
    int64_t v7, v8;
    void *v9, *v12, *v14, *v18, *v19, *v24, *v26, *v30, *v32, *v36, *v70, *v72;
    struct s_14236e090_33 *v10;
    uint64_t v11, v13, v15, v16, v20, v21, v22, v27, v28, v33, v34, v40, v41, v44, v45, v48, v49, v50,
        v53, v54, v55, v58, v59, v60, v61, v64, v68, v69, v74;
    uint8_t v17, v39;
    struct s_141647220_0 *v23;
    struct s_141647630_2 *v25;
    struct s_141647220_0 *v29;
    struct s_141647630_2 *v31;
    struct s_141647220_0 *v35;
    struct s_141647630_2 *v37;
    struct s_141647220_0 *v42;
    struct s_141647630_2 *v43;
    struct s_141647220_0 *v46;
    struct s_141647630_2 *v47;
    struct s_141647220_0 *v51;
    struct s_141647630_2 *v52;
    struct s_141647220_0 *v56;
    struct s_141647630_2 *v57;
    struct s_141647220_0 *v62;
    struct s_141647630_2 *v63;
    struct s_14236e090_34 *v65;
    uint64_t local_110;
    uint8_t local_108[64];
    uint8_t local_c4[14];
    uint8_t local_b6[14];
    uint64_t local_a8;
    uint8_t local_a0[37];

    v1 = a1->f0x14_f32;
    v2 = 1.0f / v1;
    v3 = ((uint32_t)f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x8_32 * v2) + 3) & 0xfffffffc;
    a1->f0x8_32 = f32_to_i64_trunc(v1 * (float)(int64_t)(uint64_t)v3);
    v4 = v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(a1->f0xc_64) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0));
    v5 = v_ftosi_rtz32x4(v4);
    v6 = v_add32x4(v5 | (v_ftosi_rtz32x4(v_fsub32x4(v4, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v5, 31)), u128(0x300000003, 0x300000003)) & u128(0xfffffffcfffffffc, 0xfffffffcfffffffc);
    v7 = (uint32_t)v6;
    v8 = (uint32_t)(v6 >> 32);
    a1->f0xc_32 = f32_to_i64_trunc(v1 * (float)v7);
    a1->f0x10_32 = f32_to_i64_trunc(v1 * (float)v8);
    a1->f0x18_32 = v3;
    a1->f0x1c_64 = v6;
    sub_14501f4a0(((struct s_1403441f0_0 *)(local_b6)), 10, (uint16_t)v3, (uint16_t)(uint32_t)v6, 1, 0, 255, (uint32_t)(v6 >> 32), 3);
    v9 = (void *)*(uint64_t __seg_gs *)0x58;
    local_110 = v3;
    *(uint64_u *)&local_108[48] = v7;
    *(uint64_u *)&local_108[40] = v8;
    if (*(uint8_t *)(*(uint64_u *)v9 + 5184) != 1) {
        v10 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v10->f0x1440_8 = 1;
        v11 = sub_1400063f0();
        v10->f0x1438_64 = v11;
        v12 = ((char *)((void *)v10)) + 5176;
    } else {
        v12 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v11 = *(uint64_u *)v12;
    }
    v13 = (v3 * (uint32_t)v6 * (uint32_t)(v6 >> 32)) << 2;
    if (v11 == -1) {
        v14 = NULL;
        v15 = v13 << 1;
    } else {
        sub_144ec6720();
        v15 = v13 << 1;
        v14 = (void *)sub_144f97130(v15);
        sub_144ec6670();
        memset(v14, 0, v15);
    }
    *(ptr_u *)&local_108[56] = v14;
    *(ptr_u *)local_a0 = v14;
    *(uint64_u *)&local_a0[8] = v15;
    *(uint128_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_a0[29] = 0;
    v16 = 0;
    v17 = 1;
    for (;;) {
        v18 = ((char *)((void *)a1)) + (v16 << 3);
        v19 = ((char *)(v18)) + 208;
        v20 = *(uint64_u *)v19;
        *(uint128_t *)local_108 = 0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v21 = sub_1400063f0();
            *(uint64_u *)v12 = v21;
        } else {
            v21 = *(uint64_u *)v12;
        }
        *(uint64_u *)v19 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_b6)), 1, 2, v21 == -1 ? 0 : (uint64_t)local_a0, 136, 0, ((uint64_t)(local_108)), 0, v20);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v22 = sub_1400063f0();
            *(uint64_u *)v12 = v22;
        } else {
            v22 = *(uint64_u *)v12;
        }
        if (v22 != -1) {
            v23 = ((struct class_1461ecdb0 *)(*(ptr_u *)v19));
            v24 = ((char *)(v18)) + 392;
            v25 = ((struct s_1406eb740_2 *)(*(ptr_u *)v24));
            *(uint64_u *)local_108 = 2;
            *(uint64_u *)&local_108[8] = 15;
            *(uint32_u *)&local_108[16] = 4095;
            *(uint64_u *)&local_108[20] = 0;
            *(uint64_u *)v24 = sub_141647220(v23, ((struct s_140f7d260_1 *)(local_108)), v25);
        }
        if ((a1->f0x0_8 & 2) != 0) {
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_c4)), 42, local_110, *(uint64_u *)&local_108[48], 1, 0, 255, (uint32_t)*(uint64_u *)&local_108[40], 3);
            v26 = ((char *)(v18)) + 240;
            v27 = *(uint64_u *)v26;
            *(uint128_t *)local_108 = 0;
            *(uint64_u *)v26 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c4)), 1, 2, 0, 136, 0, ((uint64_t)(local_108)), 0, v27);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v28 = sub_1400063f0();
                *(uint64_u *)v12 = v28;
            } else {
                v28 = *(uint64_u *)v12;
            }
            if (v28 != -1) {
                v29 = ((struct class_1461ecdb0 *)(*(ptr_u *)v26));
                v30 = ((char *)(v18)) + 424;
                v31 = ((struct s_1406eb740_2 *)(*(ptr_u *)v30));
                *(uint64_u *)local_108 = 2;
                *(uint64_u *)&local_108[8] = 15;
                *(uint32_u *)&local_108[16] = 4095;
                *(uint64_u *)&local_108[20] = 0;
                *(uint64_u *)v30 = sub_141647220(v29, ((struct s_140f7d260_1 *)(local_108)), v31);
            }
        }
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c4)), 54, local_110, *(uint64_u *)&local_108[48], 1, 0, 255, (uint32_t)*(uint64_u *)&local_108[40], 3);
        v32 = ((char *)(v18)) + 224;
        v33 = *(uint64_u *)v32;
        *(uint128_t *)local_108 = 0;
        *(uint64_u *)v32 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c4)), 1, 2, 0, 136, 0, ((uint64_t)(local_108)), 0, v33);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v34 = sub_1400063f0();
            *(uint64_u *)v12 = v34;
        } else {
            v34 = *(uint64_u *)v12;
        }
        if (v34 != -1) {
            v35 = ((struct class_1461ecdb0 *)(*(ptr_u *)v32));
            v36 = ((char *)(v18)) + 408;
            v37 = ((struct s_1406eb740_2 *)(*(ptr_u *)v36));
            *(uint64_u *)local_108 = 2;
            *(uint64_u *)&local_108[8] = 15;
            *(uint32_u *)&local_108[16] = 4095;
            *(uint64_u *)&local_108[20] = 0;
            *(uint64_u *)v36 = sub_141647220(v35, ((struct s_140f7d260_1 *)(local_108)), v37);
        }
        if ((v17 & 1) != 0) {
            v16 = 1;
            v17 = 0;
        } else {
            break;
        }
    }
    v38 = a1->f0x0_32;
    if (((uint8_t)v38 & 2) == 0) {
        v39 = v38;
    } else {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c4)), 61, local_110, *(uint64_u *)&local_108[48], 1, 0, 255, (uint32_t)*(uint64_u *)&local_108[40], 3);
        v40 = a1->f0x100_64;
        *(uint128_t *)local_108 = 0;
        a1->f0x100_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c4)), 1, 2, 0, 136, 0, ((uint64_t)(local_108)), 0, v40);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v41 = sub_1400063f0();
            *(uint64_u *)v12 = v41;
        } else {
            v41 = *(uint64_u *)v12;
        }
        if (v41 != -1) {
            v42 = (struct s_141647220_0 *)a1->f0x100_64;
            v43 = (struct s_141647630_2 *)a1->f0x1b8_64;
            *(uint64_u *)local_108 = 2;
            *(uint64_u *)&local_108[8] = 15;
            *(uint32_u *)&local_108[16] = 4095;
            *(uint64_u *)&local_108[20] = 0;
            a1->f0x1b8_64 = sub_141647220(v42, ((struct s_140f7d260_1 *)(local_108)), v43);
        }
        v39 = a1->f0x0_32;
    }
    if ((v39 & 0x20) != 0) {
        sub_14501f4a0(((struct s_1403441f0_0 *)(local_c4)), 10, local_110, *(uint64_u *)&local_108[48], 1, 0, 255, (uint32_t)*(uint64_u *)&local_108[40], 3);
        v44 = a1->f0x120_64;
        local_a8 = 0;
        *(uint128_t *)local_108 = 0;
        a1->f0x120_64 = ((uint64_t)(sub_141defed0(22, 23, &local_a8, ((struct s_140164db0_1 *)(local_c4)), 2, 136, ((uint64_t)(local_108)), 0, v44)));
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v45 = sub_1400063f0();
            *(uint64_u *)v12 = v45;
        } else {
            v45 = *(uint64_u *)v12;
        }
        if (v45 != -1) {
            v46 = (struct s_141647220_0 *)a1->f0x120_64;
            v47 = (struct s_141647630_2 *)a1->f0x1d8_64;
            *(uint64_u *)local_108 = 2;
            *(uint64_u *)&local_108[8] = 15;
            *(uint32_u *)&local_108[16] = 4095;
            *(uint64_u *)&local_108[20] = 0;
            a1->f0x1d8_64 = sub_141647220(v46, ((struct s_140f7d260_1 *)(local_108)), v47);
        }
        v48 = a1->f0x110_64;
        *(uint128_t *)local_108 = 0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v49 = sub_1400063f0();
            *(uint64_u *)v12 = v49;
        } else {
            v49 = *(uint64_u *)v12;
        }
        a1->f0x110_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c4)), 1, 2, v49 == -1 ? 0 : (uint64_t)local_a0, 136, 0, ((uint64_t)(local_108)), 0, v48);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v50 = sub_1400063f0();
            *(uint64_u *)v12 = v50;
        } else {
            v50 = *(uint64_u *)v12;
        }
        if (v50 != -1) {
            v51 = (struct s_141647220_0 *)a1->f0x110_64;
            v52 = (struct s_141647630_2 *)a1->f0x1c8_64;
            *(uint64_u *)local_108 = 2;
            *(uint64_u *)&local_108[8] = 15;
            *(uint32_u *)&local_108[16] = 4095;
            *(uint64_u *)&local_108[20] = 0;
            a1->f0x1c8_64 = sub_141647220(v51, ((struct s_140f7d260_1 *)(local_108)), v52);
        }
        v53 = a1->f0x118_64;
        *(uint128_t *)local_108 = 0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v54 = sub_1400063f0();
            *(uint64_u *)v12 = v54;
        } else {
            v54 = *(uint64_u *)v12;
        }
        a1->f0x118_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_c4)), 1, 2, v54 == -1 ? 0 : (uint64_t)local_a0, 136, 0, ((uint64_t)(local_108)), 0, v53);
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v55 = sub_1400063f0();
            *(uint64_u *)v12 = v55;
        } else {
            v55 = *(uint64_u *)v12;
        }
        if (v55 != -1) {
            v56 = (struct s_141647220_0 *)a1->f0x118_64;
            v57 = (struct s_141647630_2 *)a1->f0x1d0_64;
            *(uint64_u *)local_108 = 2;
            *(uint64_u *)&local_108[8] = 15;
            *(uint32_u *)&local_108[16] = 4095;
            *(uint64_u *)&local_108[20] = 0;
            a1->f0x1d0_64 = sub_141647220(v56, ((struct s_140f7d260_1 *)(local_108)), v57);
        }
    }
    v58 = a1->f0x108_64;
    *(uint128_t *)local_108 = 0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v59 = sub_1400063f0();
        *(uint64_u *)v12 = v59;
    } else {
        v59 = *(uint64_u *)v12;
    }
    a1->f0x108_64 = sub_145204e60(0, ((struct s_140164db0_1 *)(local_b6)), 1, 2, v59 == -1 ? 0 : (uint64_t)local_a0, 136, 0, ((uint64_t)(local_108)), 0, v58);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v60 = sub_1400063f0();
        *(uint64_u *)v12 = v60;
    } else {
        v60 = *(uint64_u *)v12;
    }
    v61 = *(uint64_u *)&local_108[56];
    if (v60 != -1) {
        v62 = (struct s_141647220_0 *)a1->f0x108_64;
        v63 = (struct s_141647630_2 *)a1->f0x1c0_64;
        *(uint64_u *)local_108 = 2;
        *(uint64_u *)&local_108[8] = 15;
        *(uint32_u *)&local_108[16] = 4095;
        *(uint64_u *)&local_108[20] = 0;
        a1->f0x1c0_64 = sub_141647220(v62, ((struct s_140f7d260_1 *)(local_108)), v63);
    }
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    if ((a1->f0x0_8 & 8) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
        v64 = sub_1400063f0();
        *(uint64_u *)v12 = v64;
    } else {
        v64 = *(uint64_u *)v12;
    }
    if (v64 == -1) {
        return;
    }
    v65 = (struct s_14236e090_34 *)sub_144f97130(120);
    if (v65 == NULL) {
        a1->f0x130_64 = 0;
    } else {
        sub_141c86e30(v65);
        v66 = local_110;
        *(v256_u *)(((char *)((void *)v65)) + 88) = v256(0, 0, 0, 0);
        v67 = v_lshr32x4(v6, 1);
        a1->f0x130_64 = (uint64_t)v65;
        v68 = (uint32_t)(v67 >> 32) * ((uint32_t)v67 * (v66 >> 1));
        v69 = v68 << 2;
        v70 = (void *)sub_144f97130(v69);
        a1->f0x240_64 = (uint64_t)v70;
        memset(v70, 0, v69);
        *(ptr_u *)local_108 = v70;
        *(uint64_u *)&local_108[8] = v69;
        *(uint128_u *)&local_108[16] = 0;
        *(uint64_u *)&local_108[29] = 0;
        sub_141d40f90(((struct s_141d40f90_0 *)(v65)), 1, v68, (uint32_t)sub_144d9f3c0(39) >> 3, 2, ((uint64_t)(local_108)), 2, 39, 0, 0);
        v71 = (uint32_t)sub_144f244d0((uint8_t)*(uint32_u *)(a1->f0x130_64 + 84));
        if (a1->f0x17c_32 >= v71) {
            a1->f0x17c_32 = v71;
            return;
        }
        if (a1->f0x178_32 >= v71) {
            a1->f0x17c_32 = v71;
            return;
        }
        v72 = (void *)sub_144d9c140(16, v71 << 4);
        v73 = a1->f0x17c_32;
        if (v73 != 0) {
            memcpy(v72, ((void *)(a1->f0x180_64)), (uint64_t)v73 << 4);
        }
        v74 = a1->f0x180_64;
        if (v74 != 0) {
            sub_144d9c130(v74);
        }
        a1->f0x180_64 = (uint64_t)v72;
        a1->f0x178_32 = v71;
        a1->f0x17c_32 = v71;
    }
    return;
}

void sub_14236ed60(struct s_14236ed60_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_141b78860_0 *v4;
    struct s_144faf600_0 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;

    v1 = (struct s_141b78860_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x58_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x60_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x60_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x68_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x68_64 = 0;
    }
    v4 = (struct s_141b78860_0 *)a1->f0x70_64;
    if (v4 != NULL) {
        sub_141b78860(v4);
        a1->f0x70_64 = 0;
    }
    v5 = (struct s_144faf600_0 *)a1->f0x0_64;
    if (v5 != NULL) {
        sub_144faf600(v5);
        a1->f0x0_64 = 0;
    }
    v6 = (struct s_144faf600_0 *)a1->f0x8_64;
    if (v6 != NULL) {
        sub_144faf600(v6);
        a1->f0x8_64 = 0;
    }
    v7 = (struct s_144faf600_0 *)a1->f0x10_64;
    if (v7 != NULL) {
        sub_144faf600(v7);
        a1->f0x10_64 = 0;
    }
    return;
}

void sub_14236ee70(struct s_14236ee70_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    sub_1406ebaa0(a1->f0x0_32, (uint16_t)a1->f0x4_32, a1->f0x8_8, ((struct s_14006dc20_1 *)(a1->f0x10_64)), a1->f0x18_32, a1->f0x1c_8, a1->f0x1d_8, a1->f0x1e_8, a4);
    return;
}

void sub_14236eec0(void *a1)
{
    void *v1, *v3, *v4, *v19, *v20, *v33;
    uint64_t v2, v7, v10, v12, v14, v17, v18, v21, v22, v24, v25, v27, v29, v31, v35, v37, v38, v39;
    uint8_t v5;
    struct s_144079490_0 *v6;
    uint32_t v8, v9, v13, v15, v32, v40, v41, v42, v44, v45, v46;
    struct s_1403c9020_0 *v11;
    struct s_1403c9020_0 *v16;
    struct s_1401bd1f0_0 *v23;
    int32_t v26, v28, v30, v34, v36, v43;
    uint8_t local_148[32];
    uint8_t local_128[264];

    v1 = *(ptr_u *)&g_14abcd240;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[200] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[136] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696;
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        v3 = ((char *)(v1)) + 104;
        v4 = NULL;
    } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v4 = v3;
    } else {
        sub_1455db994();
        v3 = *(ptr_u *)v2;
        v4 = v3;
    }
    *(uint128_u *)&local_148[8] = *(uint128_u *)(((char *)(v3)) + 8);
    *(ptr_u *)local_148 = (void *)&g_14667d140;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint64_u *)&local_148[24] = *(uint64_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(ptr_u *)&local_148[24] = v4;
    }
    v6 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    *(uint8_t *)&local_148[19] = *(uint8_t *)&local_148[19] | 4;
    *(ptr_u *)v2 = local_148;
    sub_145a4d030(v6, a1, ((uint64_t)(local_128)));
    *(ptr_u *)local_148 = (void *)&g_14667d140;
    v7 = *(uint64_u *)&local_148[24];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)v2 = v7;
    v8 = *(uint32_u *)&local_128[12];
    v9 = *(uint32_u *)&g_14ab45ee4;
    if (v9 >= v8) {
        if (v9 > v8) {
            v10 = (uint64_t)v8 << 4;
            v11 = (struct s_1403c9020_0 *)(*(uint64_u *)&g_14ab45ee8 + v10);
            v12 = ((uint64_t)v9 << 4) - v10;
            do {
                sub_1403c9020(v11);
                v11 = ((struct s_140008d40_0 *)(((char *)((void *)v11)) + 16));
                v12 = v12 - 16;
            } while (v12 != 0);
        }
    } else {
        if (*(uint32_u *)&g_14ab45ee0 >= v8) {
            v13 = v9;
            v14 = *(uint64_u *)&g_14ab45ee8;
        } else {
            v14 = sub_144d9c140(8, (uint64_t)v8 << 4);
            v15 = *(uint32_u *)&g_14ab45ee4;
            if (v15 != 0) {
                v16 = ((struct s_140008d40_0 *)(*(ptr_u *)&g_14ab45ee8));
                v17 = (uint64_t)v15 << 4;
                v18 = 0;
                do {
                    v19 = (void *)(v14 + v18);
                    if (v19 != NULL) {
                        v20 = ((char *)((void *)v16)) + v18;
                        *(uint128_u *)v19 = *(uint128_u *)v20;
                        *(uint128_u *)v20 = 0;
                    }
                    v18 = v18 + 16;
                } while (v17 != v18);
                do {
                    sub_1403c9020(v16);
                    v16 = ((struct s_140008d40_0 *)(((char *)((void *)v16)) + 16));
                    v17 = v17 - 16;
                } while (v17 != 0);
            }
            v21 = *(uint64_u *)&g_14ab45ee8;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(uint64_u *)&g_14ab45ee8 = v14;
            *(uint32_u *)&g_14ab45ee0 = v8;
            v13 = *(uint32_u *)&g_14ab45ee4;
        }
        if (v13 != v8) {
            v22 = (uint64_t)v13 << 4;
            v23 = (struct s_1401bd1f0_0 *)(v14 + v22);
            v24 = ((uint64_t)v8 << 4) - v22;
            do {
                if (v23 != NULL) {
                    sub_1401bd1f0(v23, 0, 0);
                }
                v23 = ((struct s_140008d40_0 *)(((char *)((void *)v23)) + 16));
                v24 = v24 - 16;
            } while (v24 != 0);
        }
    }
    *(uint32_u *)&g_14ab45ee4 = v8;
    if (v8 != 0) {
        v25 = 0;
        do {
            sub_14047eb00(((struct s_140008d40_0 *)(*(uint64_u *)&g_14ab45ee8 + v25)), ((struct s_140008d40_0 *)(*(uint64_u *)&local_128[16] + v25)));
            v25 = v25 + 16;
        } while ((uint64_t)v8 << 4 != v25);
    }
    v26 = *(uint32_u *)&local_128[28];
    sub_141dcf3a0((uint32_t)v26);
    if (v26 >= 1) {
        v27 = 0;
        do {
            sub_141f6cca0(((struct s_141f6cca0_0 *)(*(uint64_u *)&local_128[32] + v27)), __noarg, __noarg, __noarg);
            v27 = v27 + 312;
        } while ((uint64_t)((int64_t)v26 * 312) != v27);
    }
    v28 = *(uint32_u *)&local_128[44];
    sub_141dbcf60((uint32_t)v28);
    if (v28 >= 1) {
        v29 = 0;
        do {
            sub_14236f3a0(((struct s_14236f3a0_0 *)(*(uint64_u *)&local_128[48] + v29)));
            v29 = v29 + 40;
        } while ((uint64_t)(((int64_t)v28 << 3) + ((int64_t)v28 << 5)) != v29);
    }
    v30 = *(uint32_u *)&local_128[60];
    sub_141db5b50((uint32_t)v30);
    if (v30 >= 1) {
        v31 = 0;
        do {
            sub_14236f3f0(((struct s_14236f3f0_0 *)(*(uint64_u *)&local_128[64] + v31)));
            v31 = v31 + 80;
        } while ((uint64_t)(((int64_t)v30 << 4) + ((int64_t)v30 << 6)) != v31);
    }
    v32 = *(uint32_u *)&local_128[236];
    *(uint32_u *)&g_14ab45ed4 = 0;
    if (v32 != 0) {
        v33 = *(ptr_u *)&local_128[240];
        sub_145ca3b50(v32);
        memcpy(((void *)(*(uint64_u *)&g_14ab45ed8)), v33, (uint64_t)v32 << 3);
        *(uint32_u *)&g_14ab45ed4 = v32;
    }
    sub_14236f540();
    v34 = *(uint32_u *)&local_128[76];
    if (v34 >= 1) {
        v35 = 0;
        do {
            sub_145a29e80(((struct s_145a29e80_0 *)(*(uint64_u *)&local_128[80] + v35)));
            v35 = v35 + 24;
        } while ((uint64_t)(((int64_t)v34 << 3) + ((int64_t)v34 << 4)) != v35);
    }
    memset(((void *)(*(uint64_u *)&g_14ab45ec8)), 0, *(uint32_u *)&g_14ab45ec4);
    v36 = *(uint32_u *)&local_128[92];
    if (v36 >= 1) {
        v37 = 0;
        do {
            v38 = *(uint64_u *)&local_128[96] + v37;
            v39 = *(uint64_u *)v38;
            v40 = (uint32_t)sub_145a29f00(((void *)(*(int8_t *)(v38 + 15) < 0 ? v38 : (v39 == 0 ? (uint64_t)&g_14678d1bb : v39))));
            if ((int32_t)v40 >= 0 && v40 < *(uint32_u *)&g_14ab45eb4) {
                *(uint8_t *)(*(uint64_u *)&g_14ab45ec8 + v40) = 1;
            }
            v37 = v37 + 16;
        } while ((uint64_t)((int64_t)v36 << 4) != v37);
    }
    *(uint32_u *)&g_14ab4615c = 0;
    v41 = *(uint32_u *)&g_14ab45f20;
    v42 = *(uint32_u *)&g_14ab46148;
    v43 = 0;
    v44 = 0;
    while (v41 != (uint32_t)v43) {
        v45 = v43 + 1;
        v46 = v44 + *(uint8_t *)(g_14ab46024 + v43) * v42;
        *(uint32_u *)&g_14ab4615c = v46;
        v43 = v45;
        v44 = v46;
    }
    *(uint128_u *)&g_14ab46270 = *(uint128_u *)&local_128[248];
    sub_145be9800(((struct s_145be9800_0 *)(local_128)));
    return;
}

uint64_t sub_14236f3a0(struct s_14236f3a0_0 *a1)
{
    uint64_t v1, v2;

    v1 = *(uint32_u *)&g_14ab45e88;
    v2 = *(uint64_u *)&g_14ab45ea8 + v1 * 40;
    *(uint32_u *)v2 = a1->f0x0_32;
    *(uint64_u *)(v2 + 8) = a1->f0x8_64;
    *(uint64_u *)(v2 + 16) = a1->f0x10_64;
    *(uint64_u *)(v2 + 24) = a1->f0x18_64;
    *(uint32_u *)(v2 + 32) = a1->f0x20_32;
    *(uint32_u *)&g_14ab45e88 = *(uint32_u *)&g_14ab45e88 + 1;
    return v1 * 5;
}

void sub_14236f3f0(struct s_14236f3f0_0 *a1)
{
    struct s_14236f3f0_0 *v1;
    void *v2;
    uint64_t v3, v4, v5, v7;
    uint32_t v6;

    v1 = (struct s_14236f3f0_0 *)a1->f0x0_64;
    v2 = *(ptr_u *)&g_14ab45eb8;
    v3 = (uint64_t)*(uint32_u *)&g_14ab45e80 * 56;
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, (int8_t)a1->f0xf_8 < 0 ? (uint64_t)a1 : (v1 != NULL ? (uint64_t)v1 : (uint64_t)&g_14678d1bb),   &v4);
    *(uint32_u *)(((char *)(v2)) + v3) = v4;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 4) = a1->f0x28_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 12) = a1->f0x2c_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 8) = a1->f0x30_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 16) = a1->f0x34_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 20) = a1->f0x38_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 24) = a1->f0x3c_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 28) = a1->f0x40_32;
    *(uint32_u *)(*(uint64_u *)&g_14ab45eb8 + (uint64_t)*(uint32_u *)&g_14ab45e80 * 56 + 32) = a1->f0x44_32;
    v5 = sub_14236fef0(a1->f0x20_32);
    v6 = *(uint32_u *)&g_14ab45e80;
    v7 = *(uint64_u *)&g_14ab45eb8 + (uint64_t)v6 * 56;
    *(uint64_u *)(v7 + 40) = v5;
    *(uint64_u *)(v7 + 48) = sub_14236ff20(a1->f0x24_32);
    if (v5 != 0) {
        *(uint32_u *)&g_14ab45e80 = v6 + 1;
    }
    return;
}

void sub_14236f540(void)
{
    struct s_14236f540_32 *v1;
    uint32_t v2;
    uint64_t v3, v6;
    struct s_14236f540_33 *v4;
    void *v5;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14abcd238));
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_58)), 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff0000001b;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = ((struct s_140061300_0 *)(((char *)((void *)v1)) + 96));
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(((char *)(v5)) + v3 + 336) == 27) {
            v4 = ((struct s_140061300_0 *)(((char *)(v5)) + v6));
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(((struct s_140008d40_0 *)(local_58)));
    if (v4->f0x94_32 != -1) {
        sub_145b6ec40(v4);
        sub_14236f620(); return;
    }
    return;
}

void sub_14236f620(void)
{
    uint128_t xmm11;
    uint128_t xmm9;
    uint128_t ymm9h;
    uint128_t ymm11h;
    uint16_t v1, v8, v9, v42, v78, v82, v85;
    struct s_14236f620_32 *v2, *v5;
    v256_t v3, v4, v13, v14, v15, v20, v21, v22, v23, v24, v25, v26, v32, v33, v34, v35, v37, v38, v39,
        v40, v41, v46, v50, v51, v52, v53, v55, v58, v59, v60, v76, v77;
    uint128_t v6, v7, v16, v17, v18, v19, v27, v28, v29, v30, v36, v48, v49, v54, v56, v57, v61, v62;
    bool v10;
    void *v11, *v12, *v43, *v65, *v67, *v68, *v71, *v73, *v86, *v88;
    uint64_t v31, v44, v45, v47, v64, v69, v70, v87;
    float v63, v66;
    uint32_t v72, v74, v75, v79, v89;
    struct s_14236f620_33 *v80, *v81;
    struct s_14236f620_34 *v83, *v84;
    uint8_t local_d8[32];

    v1 = *(uint16_u *)&g_14ab46530;
    if (v1 != 0) {
        v2 = ((struct s_14236f620_32 *)(*(ptr_u *)&g_14ab46528));
        v3 = concat256_128(ymm9h, xmm9);
        v4 = v_eq32x8(v3, v3);
        *(v256_u *)local_d8 = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v5 = v2;
        v6 = trunc128_256(v4);
        v7 = extract128_256(v4, 128);
        do {
            v8 = v5->f0x38_16;
            v9 = v5->f0x18_16;
            v10 = v8 != 0;
            if (((v8 == v9) & v10) != 1) {
                if (v5->f0x3a_16 >= v9) {
                    v5->f0x38_16 = v9;
                    if (v9 == 0) goto continue_b27;
                    v11 = (void *)v5->f0x30_64;
                } else {
                    v12 = (void *)v5->f0x30_64;
                    v11 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
                    if (v10) {
                        if (v8 != 16) {
                            if (v8 != 32) {
                                memcpy(v11, v12, (uint64_t)v8 << 2);
                                goto L_b10;
                            }
                            v13 = *(v256_u *)(((char *)(v12)) + 64);
                            v14 = *(v256_u *)v12;
                            v15 = *(v256_u *)(((char *)(v12)) + 32);
                            *(v256_u *)(((char *)(v11)) + 96) = *(v256_u *)(((char *)(v12)) + 96);
                            *(v256_u *)(((char *)(v11)) + 64) = v13;
                            v16 = trunc128_256(v15);
                            v17 = extract128_256(v15, 128);
                            v18 = trunc128_256(v14);
                            v19 = extract128_256(v14, 128);
                        } else {
                            v20 = *(v256_u *)v12;
                            v21 = *(v256_u *)(((char *)(v12)) + 32);
                            v16 = trunc128_256(v21);
                            v17 = extract128_256(v21, 128);
                            v18 = trunc128_256(v20);
                            v19 = extract128_256(v20, 128);
                        }
                        *(v256_u *)(((char *)(v11)) + 32) = concat256_128(v17, v16);
                        *(v256_u *)v11 = concat256_128(v19, v18);
                        goto L_b19;
                    }
                L_b10:
                    if (v12 != NULL) {
                    L_b19:
                        sub_144d9c130(((uint64_t)(v12)));
                    }
                    v5->f0x3a_16 = v9;
                    v5->f0x30_64 = (uint64_t)v11;
                    v5->f0x38_16 = v9;
                    ymm11h = __clobbered_ymm11h;
                }
                v22 = concat256_128(ymm11h, xmm11);
                v23 = v_eq32x8(v22, v22);
                v24 = zext256_64((uint64_t)v9 - 1);
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v26 = zext256_32(as_u32(1.0f / (float)(int32_t)(uint32_t)v9));
                v27 = u128(0x1, 0x0);
                v28 = u128(0x3, 0x2);
                v29 = u128(0x5, 0x4);
                v30 = u128(0x7, 0x6);
                v31 = 0;
                do {
                    v32 = concat256_128(v28, v27);
                    v33 = concat256_128(v30, v29);
                    v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)), v_truncsats32to16x8(v_sgt64x4(xor256(v32, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v25)));
                    v35 = xor256(v23, v_shuffle64x4(v34, v34, 0, 2, 1, 3));
                    v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
                    v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
                    v38 = v_sub32x8(v_shuffle32x8(concat256_128(v29, v27), v_shuffle128x2(v32, v33, 1, 3), 0, 2, 8, 10, 4, 6, 12, 14), v23);
                    v39 = v_fmul32x8(v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0), v_fadd32x8(v_shuffle16x16(v38, v256(0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000, 0x4b0000004b000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v_fsub32x8(v_shuffle16x16(v_lshr32x8(v38, 16), v256(0x5300000053000000, 0x5300000053000000, 0x5300000053000000, 0x5300000053000000), 0, 17, 2, 19, 4, 21, 6, 23, 8, 25, 10, 27, 12, 29, 14, 31), v256(0x5300008053000080, 0x5300008053000080, 0x5300008053000080, 0x5300008053000080))));
                    __unknown("unlifted vmaskmovps mem=rw",   v11,   v31,   trunc128_256(v37),   trunc128_256(v39),   extract128_256(v37, 128),   extract128_256(v39, 128));
                    v31 = v31 + 8;
                    v40 = v_add64x4(v32, v256(0x8, 0x8, 0x8, 0x8));
                    v41 = v_add64x4(v33, v256(0x8, 0x8, 0x8, 0x8));
                    v27 = trunc128_256(v40);
                    v28 = extract128_256(v40, 128);
                    v29 = trunc128_256(v41);
                    v30 = extract128_256(v41, 128);
                } while (((uint32_t)((uint64_t)v9 + 7) & 0xfffffff8) != v31);
                v42 = v5->f0x18_16;
                v6 = u128(0x5300000053000000, 0x5300000053000000);
                v7 = u128(0x5300000053000000, 0x5300000053000000);
                xmm11 = trunc128_256(v23);
                ymm11h = extract128_256(v23, 128);
            } else {
                v43 = (void *)v5->f0x30_64;
                v44 = (uint64_t)v8 + 0x3fffffffffffffff;
                v45 = v44 & 0x3fffffffffffffff;
                v46 = or256(v_shuffle64x4(zext256_64(v45), zext256_64(v45), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v47 = 0;
                v48 = 0;
                v49 = 0;
                do {
                    v50 = v_shuffle64x4(zext256_64(v47), zext256_64(v47), 0, 0, 0, 0);
                    v51 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v50, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v46)));
                    v52 = v_shuffle64x4(v51, v51, 0, 2, 1, 3);
                    v53 = xor256(concat256_128(v7, v6), v52);
                    v54 = ((uint128_t)v_truncsats32to16x4(extract128_256(v53, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v53));
                    v55 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v54, v54, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v43,   v47,   trunc128_256(v55),   extract128_256(v55, 128),   &v56,   &v57);
                    v47 = v47 + 8;
                    v58 = concat256_128(v49, v48);
                    v59 = v_fadd32x8(concat256_128(v56, v57), v58);
                    v48 = trunc128_256(v59);
                    v49 = extract128_256(v59, 128);
                } while (v45 - ((uint32_t)v44 & 7) + 8 != v47);
                v60 = v_select32x8(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v58, v59);
                v61 = v_fadd32x4(v_shuffle32x4(extract128_256(v60, 128), trunc128_256(v60), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v60, 128), trunc128_256(v60), 1, 3, 5, 7));
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                v63 = 0.0f;
                v64 = 0;
                do {
                    v65 = ((char *)(v43)) + v64;
                    v66 = f32_fma(1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))), *(float_u *)v65, v63);
                    *(float_u *)v65 = v66;
                    v64 = v64 + 4;
                    v63 = v66;
                } while ((uint64_t)v8 << 2 != v64);
                v42 = v8;
            }
            if (v42 == 0) goto continue_b27;
            v67 = (void *)v5->f0x10_64;
            v68 = (void *)v5->f0x20_64;
            v69 = 0;
            do {
                v70 = v69 << 2;
                v71 = ((char *)(v67)) + v70;
                v72 = (uint32_t)sub_141cd5210(*(uint32_u *)v71);
                *(uint32_u *)v71 = v72 == -1 ? 0 : v72;
                v73 = ((char *)(v68)) + v70;
                v74 = *(uint32_u *)v73;
                v75 = (uint32_t)sub_141cd5210(v74);
                *(uint32_u *)v73 = v74 == -1 ? 0 : v75;
                v69 = v69 + 1;
            } while (v42 != v69);
            v7 = 0;
            ymm11h = 0;
        continue_b27:
            v5 = ((struct s_14236f620_32 *)(((char *)((void *)v5)) + 80));
            v76 = concat256_128(v7, v6);
            v77 = v_eq32x8(v76, v76);
            v6 = trunc128_256(v77);
            v7 = extract128_256(v77, 128);
        } while ((uint64_t)v5 != ((uint32_t)((uint64_t)v1 * 5) << 4) + (uint64_t)v2);
    }
    v78 = *(uint16_u *)&g_14ab46540;
    if (v78 == 0) {
        v79 = *(uint32_u *)&g_14ab46524;
        if (v79 == 0) {
            return;
        }
        sub_14236fb30(v79); return;
    }
    v80 = ((struct s_14236f620_33 *)(*(ptr_u *)&g_14ab46538));
    v81 = v80;
    do {
        v82 = v81->f0x10_16;
        if (v82 == 0) goto continue_b38;
        v83 = (struct s_14236f620_34 *)v81->f0x8_64;
        v84 = v83;
        do {
            v85 = v84->f0x10_16;
            if (v85 == 0) goto continue_b37;
            v86 = (void *)v84->f0x8_64;
            v87 = 0;
            do {
                v88 = ((char *)(v86)) + v87;
                v89 = (uint32_t)sub_141f6cf20(*(uint32_u *)v88);
                *(uint32_u *)v88 = v89 == -1 ? 0 : v89;
                v87 = v87 + 4;
            } while ((uint32_t)v85 << 2 != v87);
        continue_b37:
            v84 = ((struct s_1400682f0_33 *)(((char *)((void *)v84)) + 40));
        } while ((uint64_t)v84 != (uint64_t)v83 + (uint64_t)v82 * 40);
    continue_b38:
        v81 = ((struct s_14236f620_33 *)(((char *)((void *)v81)) + 24));
    } while ((uint64_t)v81 != (uint64_t)v80 + (uint64_t)v78 * 24);
    v79 = *(uint32_u *)&g_14ab46524;
    if (v79 == 0) {
        return;
    }
    sub_14236fb30(v79); return;
}

void sub_14236fb30(uint32_t a1)
{
    uint16_t v1;
    struct s_14236fb30_32 *v2;
    void *v3;
    uint32_t v4, v5, v7, v8, v9, v11;
    uint64_t v6, v10;

    v1 = *(uint16_u *)&g_14ab46540;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_141d269b0_37 *)(*(ptr_u *)&g_14ab46538));
    v3 = ((char *)((void *)v2)) + (uint64_t)*(uint32_u *)&g_14ab46548 * 24;
    v4 = *(uint32_u *)v3;
    v5 = *(uint32_u *)(*(uint64_u *)(((char *)(v3)) + 8) + (uint64_t)*(uint32_u *)&g_14ab4654c * 40);
    v6 = 0;
    for (;;) {
        if (v2->f0x0_32 == a1) break;
        v6 = v6 + 1;
        if (v1 == v6) {
            return;
        }
        v2 = ((struct s_141d269b0_37 *)(((char *)((void *)v2)) + 24));
    }
    sub_145eab440((uint32_t)v6);
    v7 = *(uint32_u *)&g_14ab4654c;
    v8 = (uint32_t)v2->f0x10_16 - 1;
    v9 = v7 < v8 ? v7 : v8;
    v10 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
    v11 = *(uint32_u *)(v2->f0x8_64 + v10);
    sub_145eab450(v9);
    sub_14236fc00(v4, a1);
    sub_14236fc90(v5, v11);
    sub_14337c590(*(uint32_u *)(v2->f0x8_64 + v10 + 4)); return;
}

uint64_t sub_14236fc00(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint8_t v2;
    struct s_14236fd20_0 *v4;
    uint32_t v5;
    uint8_t local_88[8];
    uint8_t local_80[104];

    v1 = a1;
    v2 = *(uint32_u *)&g_14ab45f14 != 0;
    if (((a1 != a2) & v2) != 1) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_88)), *(uint32_u *)&g_14ab45f18);
        v4 = (struct s_14236fd20_0 *)sub_144f61f30(*(uint32_u *)&g_14ab45f1c);
        v5 = *(uint32_u *)&g_14ab45f14;
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_14236fd20(v4, v5, ((struct s_14006be10_32 *)(local_80)), v1, a2);
        v3 = sub_140644920(((struct s_140005030_32 *)(local_88)));
    }
    return v3;
}

uint64_t sub_14236fc90(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint8_t v2;
    struct s_14236fd20_0 *v4;
    uint32_t v5;
    uint8_t local_88[8];
    uint8_t local_80[104];

    v1 = a1;
    v2 = *(uint32_u *)&g_14ab45f08 != 0;
    if (((a1 != a2) & v2) != 1) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        sub_140644b10(((struct s_140005030_32 *)(local_88)), *(uint32_u *)&g_14ab45f0c);
        v4 = (struct s_14236fd20_0 *)sub_144f61f30(*(uint32_u *)&g_14ab45f10);
        v5 = *(uint32_u *)&g_14ab45f08;
        *(uint128_u *)&local_80[80] = 0;
        *(uint64_u *)&local_80[96] = 0;
        sub_14236fd20(v4, v5, ((struct s_14006be10_32 *)(local_80)), v1, a2);
        v3 = sub_140644920(((struct s_140005030_32 *)(local_88)));
    }
    return v3;
}

void sub_14236fd20(struct s_14236fd20_0 *a1, uint32_t a2, struct s_14236fd20_2 *a3, uint32_t a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7;
    uint128_t v4;
    uint8_t local_118[24];
    uint8_t local_f0[15];
    uint8_t local_e1[89];
    uint32_t local_88;
    uint8_t local_60[24];
    uint8_t local_48[16];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a5;
    *(uint32_u *)local_48 = a4;
    *(uint32_u *)&local_48[4] = 0;
    *(uint32_u *)&local_48[8] = v1;
    *(uint32_u *)&local_48[12] = 0;
    sub_144f61f00(&local_88);
    if (local_88 == a1->f0x348_32) {
        if (a1->f0x344_8 == 3) {
            __chkstk();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if ((int32_t)a2 < 0) {
                v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5232) + ((a2 & 0xf) << 6);
                v3 = *(uint64_u *)(*(uint64_u *)(v2 + 5520) + ((a2 >> 4) & 0xffff) * *(uint32_u *)(v2 + 5532)) & 0xffffffffffffff;
            } else {
                v3 = 0;
            }
            v4 = *(uint128_t *)local_48;
            *(uint64_u *)local_118 = v3;
            *(ptr_u *)local_60 = local_118;
            *(ptr_u *)&local_60[8] = &local_88;
            *(uint64_u *)&local_60[16] = 0x400000003;
            *(uint128_u *)&local_118[8] = v4;
            v5 = a3->f0x50_64;
            if (v5 != 0) {
                ((fn_t)v5)(((uint64_t)a3 + 15) & 0xfffffffffffffff0, local_60);
            }
            sub_140b7b6b0(((struct s_1400634d0_0 *)(local_60)));
            goto L_b13;
        }
    }
    v6 = a3->f0x58_64;
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_e1 & 0xfffffffffffffff0, ((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_e1[65] = a3->f0x50_64;
    *(uint64_u *)&local_e1[73] = v6;
    *(uint64_u *)&local_e1[81] = a3->f0x60_64;
    sub_140aec460(a1, a2, local_48, 2, 0, ((uint64_t)(local_f0)));
L_b13:
    v7 = a3->f0x60_64;
    if (v7 != 0) {
        ((fn_t)v7)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    }
    return;
}

uint64_t sub_14236fef0(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab45e84;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab45e98;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 368;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

uint64_t sub_14236ff20(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab45e88;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab45ea8;
        v3 = v1;
        do {
            if (*(uint32_u *)v2 == a1) {
                return (uint64_t)v2;
            }
            v2 = ((char *)(v2)) + 40;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 0;
}

void sub_14236ff50(uint32_t a1)
{
    uint64_t v1, v5;
    uint16_t v2;
    void *v3;
    uint32_t v4;

    v1 = *(uint64_u *)&g_14ab46538 + (uint64_t)*(uint32_u *)&g_14ab46548 * 24;
    v2 = *(uint16_u *)(v1 + 16);
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)(v1 + 8);
    v4 = *(uint32_u *)(((char *)(v3)) + (uint64_t)*(uint32_u *)&g_14ab4654c * 40);
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)v3 == a1) break;
        v5 = v5 + 1;
        if (v2 == v5) {
            return;
        }
        v3 = ((char *)(v3)) + 40;
    }
    sub_145eab450((uint32_t)v5);
    sub_14236fc90(v4, a1);
    sub_14337c590(*(uint32_u *)(((char *)(v3)) + 4)); return;
}

void sub_14236ffd0(uint32_t a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v7;
    struct s_14236ffd0_32 *v5, *v6;
    uint32_t local_24;

    if (a1 == 8) {
        sub_141ca7840(&local_24, *(uint64_u *)&g_14ab464c0);
        v1 = local_24;
        if ((~v1 & 0x3fffff) != 0) {
            sub_14528d980(*(uint32_u *)&g_14ab42e90, v1, 0);
        }
    } else {
        if (a1 != 1) {
            sub_1423700b0(a1); return;
        }
        v2 = *(uint32_u *)&g_14ab464d0;
        if (v2 != 0) {
            v3 = 0;
            v4 = v2;
            do {
                v5 = ((struct s_14236ffd0_32 *)(*(ptr_u *)(*(uint64_u *)&g_14ab464c8 + (v3 << 3))));
                if (v5 == NULL) goto continue_b7;
                do {
                    v6 = (struct s_14236ffd0_32 *)v5->f0x100_64;
                    ((struct class_1461c01c0 *)((struct class_1461c01c0 *)((uint64_t)v5 + 16)))->dtor();
                    sub_144d9c130(((uint64_t)(v5)));
                    v5 = v6;
                } while (v5 != NULL);
                v4 = *(uint32_u *)&g_14ab464d0;
            continue_b7:
                v3 = v3 + 1;
            } while (v3 < v4);
        }
        v7 = *(uint64_u *)&g_14ab464c8;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        *(uint64_u *)&g_14ab464c8 = 0;
        *(uint32_u *)&g_14ab464d8 = 0;
        *(uint32_u *)&g_14ab464d0 = 0;
    }
    sub_1423700b0(a1); return;
}

void sub_1423700b0(uint32_t a1)
{
    struct s_1423700b0_34 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    uint64_t v5;
    void *v6, *v9, *v11;
    struct s_1423702f0_0 *v7;
    struct s_14235db60_0 *v8;
    struct s_141f79130_0 *v10;
    struct s_141f79130_0 *v12;
    struct s_1423700b0_32 *v13;
    struct s_144faf600_0 *v14;
    struct s_144faf600_0 *v15;
    struct s_144faf600_0 *v16;
    struct s_1423700b0_33 *v17;
    struct s_144faf600_0 *v18;
    struct s_144faf600_0 *v19;
    struct s_144faf600_0 *v20;

    if (a1 == 4) {
        v1 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_14a01ad68));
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
        }
        *(uint64_u *)&g_14a01ad68 = 0;
        v5 = *(uint64_u *)&g_14a01afc0;
        if (v5 == 0) {
            v6 = (void *)&g_14a01afc0;
        } else {
            sub_144d9c130(v5);
            v6 = (void *)&g_14a01afc0;
        }
    } else {
        if (a1 != 1) {
            sub_1423707c0(a1); return;
        }
        sub_1423702f0(((struct s_1401f48c0_0 *)(&g_149ff00f0)));
        v7 = ((struct s_1401f48c0_0 *)(*(ptr_u *)&g_149ff82c0));
        if (v7 != NULL) {
            sub_1423702f0(v7);
            v8 = ((struct s_1401f48c0_0 *)(*(ptr_u *)&g_149ff82c0));
            if (v8 != NULL) {
                sub_14235db60(v8);
                sub_144d9c130(((uint64_t)(v8)));
                *(uint64_u *)&g_149ff82c0 = 0;
            }
        }
        v9 = *(ptr_u *)&g_14a01ad78;
        if (v9 != NULL) {
            v10 = ((struct s_14005bce0_47 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_142489320(v10);
            }
            sub_144d9c130(((uint64_t)(v9)));
            *(uint64_u *)&g_14a01ad78 = 0;
        }
        v11 = *(ptr_u *)&g_14a01ad90;
        if (v11 != NULL) {
            v12 = ((struct s_14005bce0_47 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                sub_142489320(v12);
            }
            sub_144d9c130(((uint64_t)(v11)));
            *(uint64_u *)&g_14a01ad90 = 0;
        }
        v13 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_14a01ad60));
        if (v13 != NULL) {
            v14 = (struct s_144faf600_0 *)v13->f0x0_64;
            if (v14 != NULL) {
                sub_144faf600(v14);
                v13->f0x0_64 = 0;
            }
            v15 = (struct s_144faf600_0 *)v13->f0x8_64;
            if (v15 != NULL) {
                sub_144faf600(v15);
                v13->f0x8_64 = 0;
            }
            v16 = (struct s_144faf600_0 *)v13->f0x10_64;
            if (v16 != NULL) {
                sub_144faf600(v16);
                v13->f0x10_64 = 0;
            }
            sub_142495980(((struct s_140a8c260_32 *)(v13)));
            sub_144d9c130(((uint64_t)(v13)));
        }
        *(uint64_u *)&g_14a01ad60 = 0;
        v17 = ((struct s_1401f48c0_37 *)(*(ptr_u *)&g_149ff00a8));
        if (v17 == NULL) {
            v6 = (void *)&g_149ff00a8;
            *(uint64_u *)v6 = 0;
            sub_1423707c0(a1); return;
        }
        v18 = (struct s_144faf600_0 *)v17->f0x0_64;
        if (v18 != NULL) {
            sub_144faf600(v18);
            v17->f0x0_64 = 0;
        }
        v19 = (struct s_144faf600_0 *)v17->f0x8_64;
        if (v19 != NULL) {
            sub_144faf600(v19);
            v17->f0x8_64 = 0;
        }
        v20 = (struct s_144faf600_0 *)v17->f0x10_64;
        if (v20 != NULL) {
            sub_144faf600(v20);
            v17->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v17)));
        sub_144d9c130(((uint64_t)(v17)));
        v6 = (void *)&g_149ff00a8;
    }
    *(uint64_u *)v6 = 0;
    sub_1423707c0(a1); return;
}

void sub_1423702f0(struct s_1423702f0_0 *a1)
{
    struct s_141b78860_0 *v1;
    struct s_141b78860_0 *v2;
    struct s_141b78860_0 *v3;
    struct s_144fb0380_0 *v4;
    struct s_144fb0380_0 *v5;
    struct s_144fb0380_0 *v6;
    struct s_141b78860_0 *v7;
    struct s_141b78860_0 *v8;
    struct s_141b78860_0 *v9;
    struct s_144fb0380_0 *v10;
    struct s_144fb0380_0 *v11;
    struct s_144fb0380_0 *v12;
    struct s_141b78860_0 *v13;
    struct s_144fb0380_0 *v14;
    struct s_141b78860_0 *v15;
    struct s_144fb0380_0 *v16;
    struct s_141b78860_0 *v17;
    struct s_141b78860_0 *v18;
    struct s_141b78860_0 *v19;
    struct s_144fb0380_0 *v20;
    struct s_144fb0380_0 *v21;
    struct s_144fb0380_0 *v22;
    struct s_14236ed60_0 *v23;
    uint64_t v24, v42;
    struct s_1423702f0_32 *v25;
    struct s_144faf600_0 *v26;
    struct s_144faf600_0 *v27;
    struct s_144faf600_0 *v28;
    struct s_1423702f0_33 *v29;
    struct s_144faf600_0 *v30;
    struct s_144faf600_0 *v31;
    struct s_144faf600_0 *v32;
    struct s_1423702f0_34 *v33;
    struct s_144faf600_0 *v34;
    struct s_144faf600_0 *v35;
    struct s_144faf600_0 *v36;
    struct s_141b78860_0 *v37;
    struct s_144fb0380_0 *v38;
    struct s_141b78860_0 *v39;
    struct s_144fb0380_0 *v40;
    struct s_1423702f0_35 *v41;

    v1 = (struct s_141b78860_0 *)a1->f0x188_64;
    if (v1 != NULL) {
        sub_141b78860(v1);
        a1->f0x188_64 = 0;
    }
    v2 = (struct s_141b78860_0 *)a1->f0x1a8_64;
    if (v2 != NULL) {
        sub_141b78860(v2);
        a1->f0x1a8_64 = 0;
    }
    v3 = (struct s_141b78860_0 *)a1->f0x198_64;
    if (v3 != NULL) {
        sub_141b78860(v3);
        a1->f0x198_64 = 0;
    }
    v4 = (struct s_144fb0380_0 *)a1->f0xe0_64;
    if (v4 != NULL) {
        sub_144fb0380(v4);
        a1->f0xe0_64 = 0;
    }
    v5 = (struct s_144fb0380_0 *)a1->f0xd0_64;
    if (v5 != NULL) {
        sub_144fb0380(v5);
        a1->f0xd0_64 = 0;
    }
    v6 = (struct s_144fb0380_0 *)a1->f0xf0_64;
    if (v6 != NULL) {
        sub_144fb0380(v6);
        a1->f0xf0_64 = 0;
    }
    v7 = (struct s_141b78860_0 *)a1->f0x190_64;
    if (v7 != NULL) {
        sub_141b78860(v7);
        a1->f0x190_64 = 0;
    }
    v8 = (struct s_141b78860_0 *)a1->f0x1b0_64;
    if (v8 != NULL) {
        sub_141b78860(v8);
        a1->f0x1b0_64 = 0;
    }
    v9 = (struct s_141b78860_0 *)a1->f0x1a0_64;
    if (v9 != NULL) {
        sub_141b78860(v9);
        a1->f0x1a0_64 = 0;
    }
    v10 = (struct s_144fb0380_0 *)a1->f0xe8_64;
    if (v10 != NULL) {
        sub_144fb0380(v10);
        a1->f0xe8_64 = 0;
    }
    v11 = (struct s_144fb0380_0 *)a1->f0xd8_64;
    if (v11 != NULL) {
        sub_144fb0380(v11);
        a1->f0xd8_64 = 0;
    }
    v12 = (struct s_144fb0380_0 *)a1->f0xf8_64;
    if (v12 != NULL) {
        sub_144fb0380(v12);
        a1->f0xf8_64 = 0;
    }
    v13 = (struct s_141b78860_0 *)a1->f0x1c8_64;
    if (v13 != NULL) {
        sub_141b78860(v13);
        a1->f0x1c8_64 = 0;
    }
    v14 = (struct s_144fb0380_0 *)a1->f0x110_64;
    if (v14 != NULL) {
        sub_144fb0380(v14);
        a1->f0x110_64 = 0;
    }
    v15 = (struct s_141b78860_0 *)a1->f0x1d0_64;
    if (v15 != NULL) {
        sub_141b78860(v15);
        a1->f0x1d0_64 = 0;
    }
    v16 = (struct s_144fb0380_0 *)a1->f0x118_64;
    if (v16 != NULL) {
        sub_144fb0380(v16);
        a1->f0x118_64 = 0;
    }
    v17 = (struct s_141b78860_0 *)a1->f0x1c0_64;
    if (v17 != NULL) {
        sub_141b78860(v17);
        a1->f0x1c0_64 = 0;
    }
    v18 = (struct s_141b78860_0 *)a1->f0x1b8_64;
    if (v18 != NULL) {
        sub_141b78860(v18);
        a1->f0x1b8_64 = 0;
    }
    v19 = (struct s_141b78860_0 *)a1->f0x1d8_64;
    if (v19 != NULL) {
        sub_141b78860(v19);
        a1->f0x1d8_64 = 0;
    }
    v20 = (struct s_144fb0380_0 *)a1->f0x108_64;
    if (v20 != NULL) {
        sub_144fb0380(v20);
        a1->f0x108_64 = 0;
    }
    v21 = (struct s_144fb0380_0 *)a1->f0x100_64;
    if (v21 != NULL) {
        sub_144fb0380(v21);
        a1->f0x100_64 = 0;
    }
    v22 = (struct s_144fb0380_0 *)a1->f0x120_64;
    if (v22 != NULL) {
        sub_144fb0380(v22);
        a1->f0x120_64 = 0;
    }
    v23 = (struct s_14236ed60_0 *)a1->f0x130_64;
    if (v23 != NULL) {
        sub_14236ed60(v23);
        sub_144d9c130(((uint64_t)(v23)));
        a1->f0x130_64 = 0;
    }
    v24 = a1->f0x240_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
        a1->f0x240_64 = 0;
    }
    v25 = (struct s_1423702f0_32 *)a1->f0x208_64;
    if (v25 != NULL) {
        v26 = (struct s_144faf600_0 *)v25->f0x0_64;
        if (v26 != NULL) {
            sub_144faf600(v26);
            v25->f0x0_64 = 0;
        }
        v27 = (struct s_144faf600_0 *)v25->f0x8_64;
        if (v27 != NULL) {
            sub_144faf600(v27);
            v25->f0x8_64 = 0;
        }
        v28 = (struct s_144faf600_0 *)v25->f0x10_64;
        if (v28 != NULL) {
            sub_144faf600(v28);
            v25->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v25)));
        sub_144d9c130(((uint64_t)(v25)));
        a1->f0x208_64 = 0;
    }
    v29 = (struct s_1423702f0_33 *)a1->f0x210_64;
    if (v29 != NULL) {
        v30 = (struct s_144faf600_0 *)v29->f0x0_64;
        if (v30 != NULL) {
            sub_144faf600(v30);
            v29->f0x0_64 = 0;
        }
        v31 = (struct s_144faf600_0 *)v29->f0x8_64;
        if (v31 != NULL) {
            sub_144faf600(v31);
            v29->f0x8_64 = 0;
        }
        v32 = (struct s_144faf600_0 *)v29->f0x10_64;
        if (v32 != NULL) {
            sub_144faf600(v32);
            v29->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v29)));
        sub_144d9c130(((uint64_t)(v29)));
        a1->f0x210_64 = 0;
    }
    v33 = (struct s_1423702f0_34 *)a1->f0x228_64;
    if (v33 != NULL) {
        v34 = (struct s_144faf600_0 *)v33->f0x0_64;
        if (v34 != NULL) {
            sub_144faf600(v34);
            v33->f0x0_64 = 0;
        }
        v35 = (struct s_144faf600_0 *)v33->f0x8_64;
        if (v35 != NULL) {
            sub_144faf600(v35);
            v33->f0x8_64 = 0;
        }
        v36 = (struct s_144faf600_0 *)v33->f0x10_64;
        if (v36 != NULL) {
            sub_144faf600(v36);
            v33->f0x10_64 = 0;
        }
        sub_142495980(((struct s_140a8c260_32 *)(v33)));
        sub_144d9c130(((uint64_t)(v33)));
        a1->f0x228_64 = 0;
    }
    v37 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14751f5e0));
    if (v37 != NULL) {
        sub_141b78860(v37);
        *(uint64_u *)&g_14751f5e0 = 0;
    }
    v38 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14751f5c0));
    if (v38 != NULL) {
        sub_144fb0380(v38);
        *(uint64_u *)&g_14751f5c0 = 0;
    }
    v39 = ((struct s_1406eb740_2 *)(*(ptr_u *)&g_14751f5e8));
    if (v39 != NULL) {
        sub_141b78860(v39);
        *(uint64_u *)&g_14751f5e8 = 0;
    }
    v40 = ((struct class_1461ecdb0 *)(*(ptr_u *)&g_14751f5d0));
    if (v40 != NULL) {
        sub_144fb0380(v40);
        *(uint64_u *)&g_14751f5d0 = 0;
    }
    v41 = ((struct s_1423702f0_35 *)(*(ptr_u *)&g_14751f638));
    if (v41 != NULL) {
        sub_1424957a0(((struct class_146197d60 *)(v41->f0x8_64)));
        sub_1424957a0(((struct class_146197d60 *)(v41->f0x0_64)));
        sub_144d9c130(((uint64_t)(v41)));
        *(uint64_u *)&g_14751f638 = 0;
    }
    v42 = *(uint64_u *)&g_14751f5b0;
    if (v42 != 0) {
        sub_144d9c130(v42);
        *(uint64_u *)&g_14751f5b0 = 0;
    }
    return;
}

void sub_1423707c0(uint32_t a1)
{
    if (a1 == 1) {
        sub_14476e850(); return;
    }
    return;
}

void sub_1423707d0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6;
    uint32_t v7, v8;

    if (*(uint16_u *)&g_14ab46540 > a1) {
        v1 = *(ptr_u *)&g_14ab46538;
        v2 = ((char *)(v1)) + (uint64_t)a1 * 24;
        if (*(uint16_u *)(((char *)(v2)) + 16) > a2) {
            v3 = ((char *)(v2)) + 8;
            v4 = ((char *)(v1)) + (uint64_t)*(uint32_u *)&g_14ab46548 * 24;
            v5 = a2;
            v6 = (v5 << 3) + (v5 << 5);
            v7 = *(uint32_u *)(*(uint64_u *)v3 + v6);
            v8 = *(uint32_u *)(*(uint64_u *)(((char *)(v4)) + 8) + (uint64_t)*(uint32_u *)&g_14ab4654c * 40);
            sub_14236fc00(*(uint32_u *)v4, *(uint32_u *)v2);
            sub_14236fc90(v8, v7);
            sub_145eab440(a1);
            sub_145eab450(a2);
            *(uint64_u *)&g_14ab46140 = 0;
            sub_14337c590(*(uint32_u *)(*(uint64_u *)v3 + v6 + 4)); return;
        }
    }
    return;
}

void sub_142370890(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6;
    uint64_t v3, v7;

    v1 = *(uint16_u *)&g_14ab46540;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab46538;
    v3 = 0;
    do {
        v4 = ((char *)(v2)) + v3 * 24;
        if (*(uint32_u *)v4 != a1) goto continue_1423708d6;
        v5 = *(uint16_u *)(((char *)(v4)) + 16);
        if (v5 == 0) goto continue_1423708d6;
        v6 = *(ptr_u *)(((char *)(v4)) + 8);
        v7 = 0;
        do {
            if (*(uint32_u *)v6 == a2) {
                sub_1423707d0((uint32_t)v3, (uint32_t)v7); return;
            }
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 40;
        } while (v5 != v7);
    continue_1423708d6:
        v3 = v3 + 1;
    } while (v3 != v1);
    return;
}
