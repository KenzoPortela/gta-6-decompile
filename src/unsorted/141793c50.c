#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141793c50.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140049600.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/140323580.h"
#include "unsorted/1403930b0.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1455db8cc.h"

float sub_141793c50(void *a1, uint16_t a2, int32_t a3, void *a4, uint8_t a5)
{
    struct s_1407e7cc0_0 *v1;
    int32_t v2, v8, v12, v13, v15;
    uint64_t v3, v4, v9, v35;
    uint32_t v5, v21, v31, v32, v33, v34;
    struct s_141793c50_36 *v6;
    struct s_141793c50_37 *v7;
    struct s_141793c50_34 *v10;
    struct s_141793c50_35 *v11;
    bool v14;
    v256_t v16, v22, v23, v24, v25, v26, v27;
    uint128_t v17, v18, v19, v20, v28, v29;
    float v30, v36;
    uint8_t local_e8[76];
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)&g_14ab72e08;
    local_9c = 2;
    local_78 = *(uint128_t *)a1;
    v2 = (uint32_t)sub_1407e7cc0(v1, &local_78, &g_146516580, local_98, 4, &local_9c, &local_9c, 0);
    if (v2 < 1) {
        v3 = *(uint64_u *)&g_146df5b88;
    } else {
        if (a5 == 0) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = (struct s_141793c50_36 *)sub_144da10f0(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_e8 + (v4 << 3) + 80) - 32) & 0xfffffffffffffff0) + 156));
                if (v6 == NULL) goto continue_b34;
                v7 = (struct s_141793c50_37 *)sub_144f3ea40(v6->f0x650_64, 114);
                if (v7 == NULL || v7->f0x110_16 != a2) goto continue_b34;
                v8 = v7->f0x5c8_32;
                if (v8 >= 0) {
                    v5 = v5 | ((uint32_t)1 << ((uint32_t)v8 & 0x1f));
                }
            continue_b34:
                v4 = v4 + 1;
            } while ((uint32_t)v2 != v4);
        } else {
            v9 = 0;
            v5 = 0;
            do {
                v10 = (struct s_141793c50_34 *)sub_144da10f0(*(uint32_u *)((*(uint64_u *)(*(uint64_u *)(local_e8 + (v9 << 3) + 80) - 32) & 0xfffffffffffffff0) + 156));
                if (v10 == NULL) goto continue_b8;
                v11 = (struct s_141793c50_35 *)sub_144f3ea40(v10->f0x650_64, 114);
                if (v11 == NULL) goto continue_b8;
                if (v11->f0x110_16 == a2) {
                    v12 = v11->f0x5c8_32;
                    if (v12 >= 0) {
                        v5 = v5 | ((uint32_t)1 << ((uint32_t)v12 & 0x1f));
                    }
                }
                v13 = (uint32_t)sub_141793f60(v11, a2);
                if (v13 >= 0) {
                    v5 = v5 | ((uint32_t)1 << ((uint32_t)v13 & 0x1f));
                }
            continue_b8:
                v9 = v9 + 1;
            } while ((uint32_t)v2 != v9);
        }
        if (v5 != 0) {
            v14 = a3 < 1;
            if (v14) {
                v15 = 0;
            } else {
                v16 = zext256_32(v5);
                v17 = 0;
                v18 = 0;
                v19 = u128(0x300000002, 0x100000000);
                v20 = u128(0x700000006, 0x500000004);
                v21 = (uint32_t)(a3 + 7) & 0x7ffffff8;
                do {
                    v22 = concat256_128(v20, v19);
                    v23 = v_add32x8(v22, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v24 = concat256_128(v18, v17);
                    v25 = v_add32x8(and256(v_lshrv32x8(v_shuffle32x8(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0), and256(v22, v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f))), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001)), v24);
                    v17 = trunc128_256(v25);
                    v18 = extract128_256(v25, 128);
                    v19 = trunc128_256(v23);
                    v20 = extract128_256(v23, 128);
                    v21 = v21 - 8;
                } while (v21 != 0);
                v26 = zext256_32((uint32_t)(a3 - 1));
                v27 = v_select32x8(v_eq32x8(v22, v_umin32x8(v22, v_shuffle32x8(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0))), v25, v24);
                v28 = v_add32x4(v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v27, 128), trunc128_256(v27), 1, 3, 5, 7));
                v29 = v_add32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v15 = v_add32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            }
            v3 = *(uint64_u *)&g_146df5b88;
            if (a3 > v15) {
                v3 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
                *(uint64_u *)&g_146df5b88 = v3;
                if (!v14) {
                    v30 = (float)(a3 - v15) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff);
                    v31 = 0;
                    v32 = f32_to_i32_trunc(v30);
                    do {
                        if ((v5 >> (v31 & 0x1f)) & 1) goto continue_b23;
                        if (v32 == 0) {
                            v33 = as_u32(v30);
                            *(uint32_u *)a4 = v31;
                            return as_f32(v33);
                        }
                        v32 = v32 - 1;
                    continue_b23:
                        v34 = v31 + 1;
                        v31 = v34;
                    } while ((uint32_t)a3 != v31);
                }
            }
        } else {
            v3 = *(uint64_u *)&g_146df5b88;
        }
    }
    v35 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_146df5b88 = v35;
    v36 = (float)a3 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v35 & 0x7fff);
    v31 = f32_to_i32_trunc(v36);
    v33 = as_u32(v36);
    *(uint32_u *)a4 = v31;
    return as_f32(v33);
}

int32_t sub_141793f60(struct s_141793f60_0 *a1, uint16_t a2)
{
    struct s_141793f60_32 *v1;

    v1 = (struct s_141793f60_32 *)a1->f0x780_64;
    if (v1 == NULL || v1->f0x4_32 == 0) {
        return 0xffffffff;
    }
    return sub_141793f90((void *)a1 + 1920, a2);
}

int32_t sub_141793f90(struct s_141793f90_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v5, v8, v10, v12, v14;
    bool v4, v11, v16, v20;
    void *v6;
    uint64_t v7, v9;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_48;

    if (a1->f0xc_32 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = a1->f0x18_32;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = a1->f0x18_32;
                v4 = v2 == v3;
                a1->f0x18_32 = v4 ? v2 + 1 : v3;
                if (v2 != v3) {
                    v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                    continue;
                }
                v5 = a1->f0xc_32;
                if (v5 == 0) {
                    v1 = 0xffffffff;
                    sub_140323580((void *)a1 + 24);
                    return v1;
                }
                v6 = (void *)a1->f0x10_64;
                v7 = 0;
                for (;;) {
                    v8 = *(uint32_u *)(v6 + v7 + 4);
                    if ((uint16_t)sub_1410dae10(v8) == a2) break;
                    v7 = v7 + 8;
                    if ((uint64_t)v5 << 3 == v7) {
                        v1 = 0xffffffff;
                        sub_140323580((void *)a1 + 24);
                        return v1;
                    }
                }
                v1 = (uint32_t)sub_140e37200(v8);
                sub_140323580((void *)a1 + 24);
                return v1;
            }
            v9 = v2;
            v10 = a1->f0x18_32;
            v11 = v2 == v10;
            a1->f0x18_32 = v11 ? v2 + 256 : v10;
            if (v2 != v10) {
                v2 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)a1->f0x20_64 >> 7) & 0xffffff;
            v13 = a1->f0x20_64;
            v14 = v12;
            while (v14 != 0) {
                if (v13 < 4294967296) {
                    pause();
                    v13 = a1->f0x20_64;
                } else {
                    v15 = a1->f0x20_64;
                    v16 = v13 == v15;
                    a1->f0x20_64 = v16 ? v13 + -4294967296 : v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                v14 = v14 - 1;
            }
            v18 = a1->f0x20_64;
            do {
                local_48 = v18;
                for (; v18 <= 4294967295; v18 = local_48) {
                    if ((uint8_t)sub_140006180((void *)a1 + 32, 1, &local_48) != 0) goto L_b17;
                }
                v19 = a1->f0x20_64;
                v20 = v18 == v19;
                a1->f0x20_64 = v20 ? v18 + -4294967296 : v19;
                v18 = v20 ? v18 : v19;
            } while (local_48 != (uint64_t)v18);
        L_b17:
            v2 = v9;
        }
    }
    return v1;
}
