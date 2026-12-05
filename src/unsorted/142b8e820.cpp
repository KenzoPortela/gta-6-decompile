#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b8e820.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007210.h"
#include "unsorted/140007c20.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014c20.h"
#include "unsorted/140031d50.h"
#include "unsorted/140032520.h"
#include "unsorted/140040120.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400535a0.h"
#include "unsorted/140065fb0.h"
#include "unsorted/14006a130.h"
#include "unsorted/14006bd80.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/140073030.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400763f0.h"
#include "unsorted/140092750.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14042eb80.h"
#include "unsorted/1404e0560.h"
#include "unsorted/140609a20.h"
#include "unsorted/140a087c0.h"
#include "unsorted/140a88ac0.h"
#include "unsorted/140d9c460.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/140e143b0.h"
#include "unsorted/140e28840.h"
#include "unsorted/140fc5030.h"
#include "unsorted/140fccd90.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/1413124e0.h"
#include "unsorted/14138dc70.h"
#include "unsorted/1413dadd0.h"
#include "unsorted/141a67930.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/1424b7470.h"
#include "unsorted/1424b7950.h"
#include "unsorted/1424c72b0.h"
#include "unsorted/142789f80.h"
#include "unsorted/14308abd0.h"
#include "unsorted/14308c7b0.h"
#include "unsorted/1431a6e30.h"
#include "unsorted/1431a6e60.h"
#include "unsorted/1431a6ea0.h"
#include "unsorted/1431a6ee0.h"
#include "unsorted/1431a6f60.h"
#include "unsorted/1431a6fd0.h"
#include "unsorted/1431a71a0.h"
#include "unsorted/143997e50.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144ec8bd0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451e6cf0.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/14537e320.h"
#include "unsorted/14549d080.h"
#include "unsorted/145647140.h"
#include "unsorted/145717c10.h"
#include "unsorted/1457f6890.h"

void class_146337d60::vf15()
{
    uint64_t v1;
    uint8_t v2;
    struct s_142b8e820_32 *v3;

    v1 = ((uint64_t)(sub_142b8f350(this)));
    if (v1 != 0) {
        sub_142b8f3d0(this, ((void *)(v1)));
    }
    v2 = this->f0x3e4_8;
    if ((v2 & 1) != 0) {
        v3 = (struct s_142b8e820_32 *)this->f0x10_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
                this->f0x3e4_8 = (v2 & 0xbf) | ((uint8_t)sub_14527f5c0(v3, 1, 0, 1) << 6);
            }
        }
    }
    return;
}

void sub_142b8e890(struct s_142b8e890_0 *a1)
{
    struct s_140fcd140_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140fcd140_0 *)sub_14549d080(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        local_18 = *(uint128_t *)a1;
        sub_140fcd140(v1, &local_18);
    }
    return;
}

void sub_142b8e8d0(void *a1, struct s_142b8e8d0_1 *a2, struct s_142b8e8d0_2 *a3)
{
    uint16_t v1, v3, v4;
    uint64_t v2, v8;
    void *v5, *v6;
    uint32_t v7;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = a3->f0x8_16;
        v5 = (void *)((v2 << 8) + a2->f0x0_64);
        if (v4 == 0) {
            sub_1424c72b0(((struct s_1401ea720_1 *)(*(uint64_u *)a1)), v5);
            v3 = a2->f0x8_16;
        } else {
            v6 = (void *)a3->f0x0_64;
            v7 = *(uint32_u *)v5;
            v8 = 0;
            while (*(uint32_u *)(((char *)(v6)) + v8) != v7) {
                v8 = v8 + 256;
                if ((uint32_t)v4 << 8 == v8) {
                    sub_1424c72b0(((struct s_1401ea720_1 *)(*(uint64_u *)a1)), v5);
                    v3 = a2->f0x8_16;
                    break;
                }
            }
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

int32_t sub_142b8e940(struct s_142b8e940_0 *a1)
{
    uint32_t v1;

    if (a1->f0x0_32 == 0 || a1->f0x10_64 == 0) {
        v1 = 0;
    } else {
        v1 = a1->f0x18_64 != 0;
    }
    return v1;
}

void sub_142b8e960(struct s_142b8e960_0 *a1, uint128_t a2)
{
    struct s_142b8e960_32 *v1;

    sub_14042fa70(((struct s_1400199d0_0 *)(a1->f0x310_64)), 0x76a3e, v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a2)), u128(0x3e8000003e800000, 0x3e8000003e800000), a2));
    sub_1402f0750(((struct s_1400199d0_0 *)(a1->f0x310_64)), 0x2ee60864);
    sub_140dce540(a1);
    a1->f0x2b8_16 = a1->f0x2b8_16 & 0xf7ef;
    v1 = (struct s_142b8e960_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1 != NULL) {
        v1->f0x44_32 = 0xbf800000;
    }
    return;
}

void sub_142b8e9e0(struct s_142b8e9f0_0 *a1)
{
    sub_142b8e9f0(a1); return;
}

void sub_142b8e9f0(struct s_142b8e9f0_0 *a1)
{
    sub_145717c10(a1);
    sub_142b8e960(a1, -1.0f);
    a1->f0x2ba_8 = a1->f0x2ba_8 | 2;
    return;
}

void sub_142b8ea20(struct s_142b8ea20_0 *a1, struct s_142b8ea20_1 *a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    sub_142b8f330(v1, ((struct s_140073030_34 *)(a1->f0x250_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea40(struct s_142b8f2d0_0 *a1, struct s_142b8ea40_1 *a2)
{
    sub_142b8f2d0(a1, a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea50(struct s_142b8f2a0_0 *a1, struct s_142b8ea50_1 *a2)
{
    sub_142b8f2a0(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea60(struct s_142b8f250_0 *a1, struct s_142b8ea60_1 *a2)
{
    sub_142b8f250(a1, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea70(struct s_142b8ea70_0 *a1, struct s_142b8ea70_1 *a2)
{
    sub_142b8eac0(((struct s_140001440_32 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8ea90(struct s_142b8f0a0_0 *a1)
{
    sub_142b8f0a0(a1); return;
}

void sub_142b8eaa0(struct s_142b8eaa0_0 *a1, struct s_142b8eaa0_1 *a2)
{
    sub_142b8ee20(((struct s_140001440_32 *)(a1->f0x10_64)), a2->f0x0_32, ((struct s_1400525e0_35 *)(a2->f0x8_64))); return;
}

void sub_142b8eac0(struct s_142b8ead0_0 *a1, uint32_t a2, struct s_14308bea0_2 *a3)
{
    sub_142b8ead0(a1, a2, a3); return;
}

void sub_142b8ead0(struct s_142b8ead0_0 *a1, uint32_t a2, struct s_14308bea0_2 *a3)
{
    struct s_142b8ead0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_142b8ead0_32 *)sub_140e29510(a1->f0x9c_32);
        if (v1 != NULL) {
            if ((uint8_t)sub_14138dc70((uint32_t)((int32_t)(v1->f0xd0_32 << 7) >> 25)) != 0) {
                sub_14308bea0(((struct s_14308bea0_0 *)(v1)), a2, a3); return;
            }
        }
    }
    return;
}

void sub_142b8eb30(struct s_1424b1650_0 *a1, struct s_142b8eb30_1 *a2, struct s_144d9e2f0_0 *a3)
{
    uint32_t v1, v3, v4, v9, v10, v12, v13;
    struct s_142b8eb30_32 *v2;
    void *v5, *v6;
    struct s_14006e9f0_0 *v7;
    uint64_t v8, v11;
    int32_t v14, v15;
    struct s_142b8eb30_33 *v16;
    struct s_144ec8fa0_0 *v17;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x15c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = (struct s_14006e9f0_0 *)((struct class_1462e6510 *)((struct class_1462e6510 *)v6))->vf20();
    if (v7 == NULL) {
        return;
    }
    local_48 = 0xffffffff;
    sub_140092750(&local_40, sub_144d9e2f0(a3, 0x7ed018a7));
    v8 = ((uint64_t)(sub_1403b78b0(((struct s_140088f00_0 *)(local_40)))));
    if (v8 != 0) {
        v9 = *(uint32_u *)v8;
        if (v9 != 0x2cbca648) {
            sub_1400746e0(((struct class_146699e40 *)(v7)), v9, &local_48);
            goto L_b14;
        }
    }
    v10 = a2->f0x114_32;
    if (v10 != 0) {
        v11 = sub_1413dadd0(a2);
        v12 = f32_to_i32_trunc((float)(int64_t)(uint64_t)((v10 - 1) * (uint32_t)v11) / (float)(int64_t)(uint64_t)(uint32_t)sub_1424b1650(a1) + 1.5f);
        v13 = v12 - 1;
        if (((v13 < v10) & ((int32_t)v12 > 0)) == 1) {
            sub_1400746e0(((struct class_146699e40 *)(v7)), *(uint32_u *)(a2->f0x118_64 + ((uint64_t)v13 << 2)), &local_48);
            if (a2->f0x114_32 > v12) {
                local_44 = 0xffffffff;
                sub_1400746e0(((struct class_146699e40 *)(v7)), *(uint32_u *)(a2->f0x118_64 + ((uint64_t)v12 << 2)), &local_44);
                v14 = local_44;
                if (v14 >= 0) {
                    a2->f0x180_32 = v14;
                }
            }
        }
    }
L_b14:
    v15 = local_48;
    if (v15 < 0) {
        return;
    }
    v16 = (struct s_142b8eb30_33 *)sub_144e258f0(((struct s_1400016d0_33 *)(v6)));
    if (v16 != NULL) {
        v17 = (struct s_144ec8fa0_0 *)v16->f0x170_64;
        if (v17 != NULL) {
            sub_144ec8f40(v17, (uint32_t)v15, 8);
            return;
        }
    }
    sub_14006e9f0(v7, (uint32_t)v15);
    return;
}

void *sub_142b8ed20(struct s_142b8ed20_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_142b8ed20_32 *v3;
    struct s_142b8ed20_33 *v4;
    uint64_t local_18;

    v1 = a1->f0x258_32;
    if (v1 != 0) {
        v2 = (void *)sub_1424b74d0(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_142b8ed20_32 *)sub_140dcedf0(a1);
    if (v3 != NULL) {
        v4 = (struct s_142b8ed20_33 *)sub_140a09d30(((void *)(v3->f0x10_64)), v3->f0x18_16, 0);
        if (v4 != NULL) {
            sub_140a09d40(((struct s_140551590_0 *)(v4)), &local_18);
            v2 = (void *)sub_1424b7470(local_18);
            if (v2 != NULL) {
                return v2;
            }
            v2 = (void *)sub_1424b74d0(v4->f0xc8_32);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}

void *sub_142b8eda0(struct s_142b8eda0_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_142b8eda0_32 *v3;
    struct s_142b8eda0_33 *v4;
    uint64_t local_18;

    v1 = a1->f0x258_32;
    if (v1 != 0) {
        v2 = (void *)sub_1424b75a0(v1);
        if (v2 != NULL) {
            return v2;
        }
    }
    v3 = (struct s_142b8eda0_32 *)sub_140dcedf0(a1);
    if (v3 != NULL) {
        v4 = (struct s_142b8eda0_33 *)sub_140a09d30(((void *)(v3->f0x10_64)), v3->f0x18_16, 0);
        if (v4 != NULL) {
            sub_140a09d40(((struct s_140551590_0 *)(v4)), &local_18);
            v2 = (void *)sub_1424b7530(local_18);
            if (v2 != NULL) {
                return v2;
            }
            v2 = (void *)sub_1424b75a0(v4->f0xc8_32);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    return NULL;
}

void sub_142b8ee20(struct s_142b8ee20_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142b8ee20_32 *v1;
    uint64_t v2, v7, v10, v19, v27, v30;
    uint32_t v3, v5, v6, v8, v9, v14, v16, v18, v20, v21, v22, v24, v26, v28, v29;
    void *v4, *v12, *v17, *v25;
    struct s_142b8ee20_33 *v11;
    struct s_142b8ee20_34 *v13;
    struct s_142b8ee20_35 *v15;
    struct s_142b8ee20_36 *v23;
    uint8_t local_89;
    uint32_t local_88;
    uint8_t local_84[8];
    uint8_t local_7c[12];
    uint8_t local_70[12];
    uint8_t local_64[12];
    uint128_t local_58;

    if (a2 != 0xcd0331a1) {
        return;
    }
    v1 = (struct s_142b8ee20_32 *)sub_140fe83b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_1431a6e30(a3);
    sub_1431a6e60(a3, local_84);
    sub_1431a6ea0(a3, &local_88);
    sub_1431a6ee0(a3, local_7c);
    v3 = v1->f0x154_32;
    v4 = (void *)v1->f0x158_64;
    *(uint32_u *)&local_84[4] = v3;
    local_89 = (uint8_t)sub_14537e320(v3, v4);
    *(ptr_u *)&local_7c[4] = a1;
    if ((uint8_t)v2 == 0) {
        v5 = local_88;
    } else {
        v6 = v1->f0x160_32;
        v5 = local_88;
        if (v6 != 0) {
            v7 = 0;
            v8 = *(uint32_u *)local_7c;
            for (;;) {
                v9 = (uint32_t)sub_144da2350(((void *)(v7)));
                v10 = *(uint64_u *)(((char *)((void *)v1)) + ((uint64_t)(v9 / 3) << 3) + 360) + (uint64_t)(v9 % 3) * 40;
                v11 = ((struct s_14006bd80_33 *)(*(ptr_u *)v10));
                if (v11 == NULL) goto continue_b30;
                v12 = *(ptr_u *)(v10 + 8);
                if (v12 == NULL) goto continue_b30;
                if (*(uint64_u *)(v10 + 24) == 0) goto continue_b30;
                v13 = ((struct s_140014c20_0 *)(*(ptr_u *)(v10 + 32)));
                if (v13 == NULL || v13->f0x8_32 == 0) goto continue_b30;
                v14 = *(uint32_u *)v12;
                if (((v5 != 0) & (v5 != v14)) != 0) goto continue_b30;
                v15 = (struct s_142b8ee20_35 *)sub_140065fb0(local_89, v14);
                if (v15 == NULL) goto continue_b30;
                if (v8 == 0 || v15->f0x18_32 == v8) {
                    v16 = v15->f0xc_32;
                    if (v16 != 0) {
                        v17 = (void *)v15->f0x10_64;
                        v18 = v11->f0x3c_32;
                        v19 = 0;
                        for (;;) {
                            v20 = *(uint32_u *)(((char *)(v17)) + v19);
                            if (v18 != v20) break;
                            v19 = v19 + 184;
                            if ((uint64_t)v16 * 184 == v19) goto L_b21;
                        }
                        if (v20 != 0) {
                            v21 = v20;
                            break;
                        }
                        v5 = v14;
                    }
                L_b21:
                    v22 = v15->f0x4_32;
                    if (v22 == 0) goto continue_b30;
                    v23 = (struct s_142b8ee20_36 *)sub_140065fb0(local_89, v22);
                    if (v23 == NULL) goto continue_b30;
                    v24 = v23->f0xc_32;
                    if (v24 == 0) goto continue_b30;
                    v25 = (void *)v23->f0x10_64;
                    v26 = v11->f0x3c_32;
                    v27 = 0;
                    for (;;) {
                        v28 = *(uint32_u *)(((char *)(v25)) + v27);
                        if (v26 != v28) break;
                        v27 = v27 + 184;
                        if ((uint64_t)v24 * 184 == v27) goto continue_b30;
                    }
                    if (v28 != 0) {
                        v21 = v28;
                        break;
                    }
                    v5 = v14;
                } else {
                    v8 = v8;
                }
            continue_b30:
                v7 = v7 + 1;
                if (v7 == v6) goto L_b33;
            }
            *(uint32_u *)local_84 = v21;
            v5 = v14;
        }
    }
L_b33:
    v29 = *(uint32_u *)local_84;
    if (v29 != 0) {
        if (v5 != 0) {
            sub_141a67930(((struct s_141a678a0_0 *)(local_64)), v5, local_89, v29);
            sub_143997e50(*(uint32_u *)&local_84[4], ((void *)(v1->f0x300_64)), ((struct s_1400715f0_34 *)(local_64)));
            v30 = *(uint64_u *)&local_7c[4];
            local_58 = 0;
            sub_142797ae0(((struct s_14001b020_1 *)(local_70)), ((void *)(v30)), 1, ((struct s_1401807d0_0 *)(local_64)), 2, ((uint64_t)(&local_58)));
        }
    }
    return;
}

void sub_142b8f0a0(struct s_142b8f0a0_0 *a1)
{
    struct s_142b8f0a0_32 *v1;
    uint16_t v2;
    uint64_t v3, v6;
    struct s_142b8f0a0_33 *v4;
    uint8_t v5;
    uint32_t v7, v9, v10;
    struct s_142b8f0a0_34 *v8;
    void *v11;
    uint8_t local_48[44];

    v1 = (struct s_142b8f0a0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x234_16;
    if ((uint8_t)((int8_t)v2 < 0) == (uint8_t)(((uint32_t)v2 >> 8) & 1)) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(sub_140a88ac0(v1->f0x9c_32, 1) == 0);
    } else {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 >> 7);
    }
    v4 = (struct s_142b8f0a0_33 *)a1->f0x250_64;
    v5 = (uint8_t)v3 ^ 1;
    if (v4 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_140e14650(((void *)(v4->f0x10_64)), v4->f0x18_16);
    }
    *(uint128_u *)&local_48[16] = 0;
    *(uint64_u *)&local_48[32] = 0xffffffff00000000;
    *(uint32_u *)&local_48[40] = 0;
    *(uint32_u *)&local_48[16] = a1->f0x258_32;
    *(uint64_u *)&local_48[8] = a1->f0x240_64;
    *(uint64_u *)local_48 = v6;
    sub_1424ba400(v1, ((struct s_1416b7410_2 *)(local_48)), v5);
    v7 = a1->f0x290_32;
    if (v7 == 0x1ffff) {
        return;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) == 0 && (v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
        v11 = (void *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_142b8f1c0(v1, ((struct s_1400016d0_33 *)(((char *)(v11)) + v9 * v8->f0x8_32)), (uint32_t)((v3 & 0xffffffffffffff00) | v5));
        }
    }
    return;
}

void sub_142b8f1c0(struct s_142b8f1c0_0 *a1, struct s_142b8f1c0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_140fc5030_0 *v2;

    sub_1424baa60(a1, a2, (a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1), 0);
    if ((uint8_t)sub_144e238f0(a1->f0x9c_32) != 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140fc5030_0 *)sub_1400f7490(v1);
    if ((uint8_t)a3 != 0) {
        if (v2 == NULL) {
            v3 = v1;
        } else {
            sub_140fc5030(v2, 1, 0, 0);
            v3 = a2->f0x9c_32;
        }
        sub_1457f6890(v3); return;
    }
    if (v2 != NULL) {
        sub_140fc5030(v2, 7, 0, 0); return;
    }
    return;
}

void sub_142b8f250(struct s_142b8f250_0 *a1, struct s_144d9e2f0_0 *a2)
{
    struct s_142b8f250_32 *v1;
    uint64_t v2;

    v1 = (struct s_142b8f250_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
    if (v1 != NULL) {
        v2 = sub_1431a6fd0(a2);
        v1->f0x48_32 = (uint32_t)sub_1431a6f60(a2);
        v1->f0x4c_8 = v2;
        a1->f0x2bb_8 = a1->f0x2bb_8 | 4;
    }
    return;
}

void sub_142b8f2a0(struct s_142b8f2a0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    a1->f0x2ba_8 = a1->f0x2ba_8 | 0x10;
    if ((uint8_t)sub_1431a71a0(a2) != 0) {
        a1->f0x2ba_8 = a1->f0x2ba_8 | 0x20;
    }
    return;
}

void sub_142b8f2d0(struct s_142b8f2d0_0 *a1, uint32_t a2, struct s_144d9e2f0_0 *a3)
{
    struct s_142b8f2d0_32 *v1;
    uint128_t v2;

    if (a2 != 0xe218498a) {
        return;
    }
    if ((a1->f0x2b9_8 & 8) == 0) {
        v1 = (struct s_142b8f2d0_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v1 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1403bdf80)(a3,   &v2);
            v1->f0x44_32 = v2;
        }
        a1->f0x2bb_8 = a1->f0x2bb_8 | 8;
    }
    return;
}

void sub_142b8f330(uint64_t a1, struct s_14308c7b0_0 *a2, uint32_t a3, struct s_144d9e2f0_0 *a4)
{
    if (((a2 == NULL) | (a1 == 0)) == 0) {
        sub_14308c7b0(a2, a3, a4); return;
    }
    return;
}

void *sub_142b8f350(struct class_146337d60 *a1)
{
    void *v1;
    struct s_142b8f350_32 *v2;

    v1 = (void *)a1->f0x320_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x320_64 = (uint64_t)v1;
        v2 = (struct s_142b8f350_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL) {
            return v1;
        }
    } else {
        v2 = (struct s_142b8f350_32 *)sub_140dcee30(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x230_32);
        if (v2 == NULL || v2->f0x88_64 != 0) {
            return v1;
        }
    }
    v2->f0x88_64 = (uint64_t)v1;
    return v1;
}

void sub_142b8f3d0(struct s_142b8f3d0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t v1, v2;
    uint64_t v3, v5, v6, v9, v10, v12, v13, v15, v18, v20, v25, v26, v33, v35, v40, v42, v43, v45;
    void *v4, *v11, *v21, *v24, *v27, *v29, *v36, *v39, *v48;
    struct s_142b8f3d0_32 *v7;
    uint16_t v8, v14, v23, v31, v38;
    struct s_142b8f3d0_33 *v16, *v19;
    uint32_t v17, v22, v28, v30, v37, v41, v44, v46, v47;
    struct s_142b8f3d0_34 *v32, *v34;
    uint128_t local_b8;
    uint8_t local_a8[104];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v2 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), 0));
    v3 = v_truncsats32to16x4(v_ftosi_rtz32x4(v2));
    v4 = ((char *)((void *)a1)) + 816;
    *(uint128_t *)v4 = v_shuffle32x4(v_fmul32x4(v2, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v3 << 64) | v3, 0, 1, -1, 4);
    v5 = a1->f0x10_64;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x240_64;
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_142b8f3d0_32 *)a1->f0x570_64;
    if (v7 == NULL) {
        return;
    }
    *(uint64_u *)local_a8 = v5;
    *(v256_u *)&local_a8[24] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_a8[8] = v6;
    *(ptr_u *)&local_a8[40] = a2;
    *(ptr_u *)&local_a8[16] = v7;
    v8 = v7->f0x8_16;
    __chkstk();
    v9 = (uint64_t)&local_b8 - ((uint32_t)(((uint64_t)v8 << 2) + 15) & 0xfffffff0);
    if (v8 == 0) {
        v10 = 0;
    } else {
        v11 = (void *)v7->f0x0_64;
        v12 = 0;
        v10 = 0;
        do {
            v13 = v12 + 256;
            *(uint32_u *)(v9 + (v10 << 2)) = *(uint32_u *)(((char *)(v11)) + v12);
            v10 = v10 + 1;
            v12 = v13;
        } while ((uint32_t)v8 << 8 != v12);
    }
    v14 = *(uint16_u *)&g_147bdd3f8;
    if (v14 == 0) {
        v15 = 0;
    } else {
        v16 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_147bdd3f0));
        v17 = *(uint32_u *)(__clobbered_r10 + 432);
        v18 = v14;
        v19 = v16;
        do {
            v20 = v18 >> 1;
            v21 = ((char *)((void *)v19)) + ((v20 + (v18 & 0xfffffffffffffffe)) << 3);
            v22 = *(uint32_u *)v21;
            v18 = v22 >= v17 ? v20 : ~v20 + v18;
            v19 = (struct s_142b8f3d0_33 *)(v22 < v17 ? (uint64_t)v21 + 24 : (uint64_t)v19);
        } while ((int64_t)v18 > 0);
        if ((uint64_t)v19 == (uint64_t)v16 + (uint64_t)v14 * 24) {
            v15 = 0;
        } else if (v19->f0x0_32 != v17) {
            v15 = 0;
        } else {
            v23 = v19->f0x10_16;
            if (v23 == 0) {
                v15 = 0;
            } else {
                v24 = (void *)v19->f0x8_64;
                *(ptr_u *)&local_a8[64] = v4;
                *(ptr_u *)&local_a8[56] = a1;
                v25 = ((uint32_t)v23 << 4) + (uint64_t)v24;
                *(uint64_u *)&local_a8[88] = v25;
                v26 = 0;
                v27 = NULL;
                v28 = 0;
                v29 = NULL;
                do {
                    v30 = *(uint32_u *)v24;
                    if (v30 == 0) goto continue_b42;
                    v31 = *(uint16_u *)&g_147bdd410;
                    if (v31 == 0) goto continue_b42;
                    v32 = ((struct s_140609a20_1 *)(*(ptr_u *)&g_147bdd408));
                    *(ptr_u *)&local_a8[80] = v24;
                    *(uint32_u *)&local_a8[100] = v26;
                    v33 = v31;
                    v34 = v32;
                    do {
                        v35 = v33 >> 1;
                        v36 = ((char *)((void *)v34)) + ((v35 + (v33 & 0xfffffffffffffffe)) << 3);
                        v37 = *(uint32_u *)v36;
                        v33 = v37 >= v30 ? v35 : ~v35 + v33;
                        v34 = (struct s_142b8f3d0_34 *)(v37 < v30 ? (uint64_t)v36 + 24 : (uint64_t)v34);
                    } while ((int64_t)v33 > 0);
                    if ((uint64_t)v34 == (uint64_t)v32 + (uint64_t)v31 * 24) {
                        v24 = *(ptr_u *)&local_a8[80];
                        v25 = *(uint64_u *)&local_a8[88];
                        v26 = *(uint32_u *)&local_a8[100];
                    } else {
                        v25 = *(uint64_u *)&local_a8[88];
                        v24 = *(ptr_u *)&local_a8[80];
                        v26 = *(uint32_u *)&local_a8[100];
                        if (v34->f0x0_32 != v30) goto continue_b42;
                        v38 = v34->f0x10_16;
                        if (v38 == 0) goto continue_b42;
                        v39 = (void *)v34->f0x8_64;
                        v40 = ((uint32_t)v38 << 8) + (uint64_t)v39;
                        *(uint64_u *)&local_a8[72] = v40;
                        do {
                            if ((uint32_t)v10 != 0) {
                                v41 = *(uint32_u *)v39;
                                v42 = 0;
                                do {
                                    if (*(uint32_u *)(v9 + v42) == v41) goto continue_b39;
                                    v42 = v42 + 4;
                                } while ((uint64_t)(uint32_t)v10 << 2 != v42);
                            }
                            v43 = (uint32_t)v26;
                            if ((uint32_t)v26 != 0) {
                                v44 = *(uint32_u *)v39;
                                v45 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v27)) + v45) == v44) {
                                        v40 = *(uint64_u *)&local_a8[72];
                                        goto continue_b39;
                                    }
                                    v45 = v45 + 4;
                                } while (v43 << 2 != v45);
                            }
                            if ((uint32_t)v26 == v28) {
                                v46 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                                *(uint32_u *)&local_a8[100] = v26;
                                v29 = (void *)sub_144d9c140(4, (uint64_t)v46 << 2);
                                if (*(uint32_u *)&local_a8[100] != 0) {
                                    memcpy(v29, v27, v43 << 2);
                                }
                                if (v27 != NULL) {
                                    sub_144d9c130(((uint64_t)(v27)));
                                }
                                *(ptr_u *)&local_a8[32] = v29;
                                *(uint32_u *)&local_a8[24] = v46;
                                v26 = *(uint32_u *)&local_a8[28];
                                v43 = v26;
                                v28 = v46;
                                v24 = *(ptr_u *)&local_a8[80];
                                v25 = *(uint64_u *)&local_a8[88];
                            }
                            v47 = (uint32_t)v26 + 1;
                            *(uint32_u *)&local_a8[28] = v47;
                            *(uint32_u *)(((char *)(v29)) + (v43 << 2)) = *(uint32_u *)v39;
                            v26 = v47;
                            v48 = v29;
                            v40 = *(uint64_u *)&local_a8[72];
                            v27 = v29;
                            v29 = v48;
                        continue_b39:
                            v39 = ((char *)(v39)) + 256;
                        } while ((uint64_t)v39 != v40);
                    }
                continue_b42:
                    v24 = ((char *)(v24)) + 16;
                } while ((uint64_t)v24 != v25);
                a1 = ((struct class_146337d60 *)(*(ptr_u *)&local_a8[56]));
                v4 = *(ptr_u *)&local_a8[64];
                v15 = *(uint64_u *)&local_a8[32];
            }
        }
    }
    *(ptr_u *)&local_a8[48] = ((char *)((void *)a1)) + 1400;
    sub_1424c7420(&local_b8, ((struct s_141658450_0 *)(local_a8)));
    *(uint128_t *)v4 = local_b8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    return;
}
