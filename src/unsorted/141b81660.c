#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b81660.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/140049600.h"
#include "unsorted/140057970.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/140e5efb0.h"
#include "unsorted/1414bfe90.h"
#include "unsorted/142b3db00.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int32_t sub_141b81660(struct s_141b81660_0 *a1, struct s_141b81660_1 *a2, void *a3)
{
    struct s_141b81660_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v7, v10, v12, v14;
    void *v6, *v9, *v11;
    struct s_140e5efb0_0 *v13;
    uint8_t local_58[17];
    uint64_t local_40;
    uint32_t local_34;

    sub_144f61f00(&local_34);
    v1 = (struct s_141b81660_32 *)sub_144f61f30(local_34);
    local_40 = 0x1de21991c338938a;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xc338938a;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x1de21991c338938a) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x1de21991c338938a && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_141b81729;
                if (v8 == v2) break;
                if (*(uint64_u *)(v9 + 8) != 0) goto L_141b81786;
                return 0;
            continue_141b81729:
                v8 = v8 + 1;
            }
        }
    }
    v10 = sub_140c275f0(v1->f0x270_64, 0x1de21991c338938a);
    if (v10 == 0) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_58, &local_40);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(uint64_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v10;
    }
L_141b81786:
    *(uint32_u *)local_58 = 0;
    *(uint64_u *)&local_58[8] = 0;
    if (a2 != NULL) {
        v11 = (void *)a2 + 40;
        v12 = a2->f0x8_32;
    } else {
        v11 = NULL;
        v12 = 0;
    }
    if ((uint8_t)sub_141b81820((void *)a1 + 40, a1->f0x8_32, v11, v12, local_58) == 0) {
        return 0;
    }
    *(uint32_u *)a3 = *(uint32_u *)local_58;
    v13 = *(ptr_u *)&local_58[8];
    if ((uint8_t)sub_1414bfe90(v13, a3 + 8) == 0) {
        return 0;
    }
    v14 = sub_141b81aa0((void *)v13 + 48, a3 + 32);
    return v14;
}

int32_t sub_141b81820(void *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_141b81820_32 *v1;
    uint32_t v2, v4, v5, v6, v10, v12, v14, v17, v19, v20, v23, v24, v25, v26, v28;
    void *v3, *v11, *v16, *v21;
    uint64_t v7, v8, v9, v13, v15;
    uint128_t v18, v22;
    struct s_141b81820_33 *v27;
    uint8_t local_b8[72];

    v1 = (struct s_141b81820_32 *)a5;
    *(uint32_u *)&local_b8[52] = a4;
    *(ptr_u *)&local_b8[64] = a3;
    *(ptr_u *)&local_b8[56] = a1;
    v1->f0x0_32 = 0;
    v1->f0x8_64 = 0;
    if (a2 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1498f8210;
    v3 = *(ptr_u *)&g_1498f8218;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1168 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1168;
    v8 = (uint64_t)(v5 >> 4) * 1168 + (v5 & 0xf) * 72;
    if (v8 == v7) {
        return 0;
    }
    v9 = v8 + 16;
    v10 = 0;
    do {
        v11 = v3 + v9;
        if ((uint8_t)sub_142b3df90(*(uint64_u *)(v11 + 8), *(uint16_u *)(v11 + 16), *(uint64_u *)&local_b8[56], a2, *(uint64_u *)&local_b8[64], *(uint32_u *)&local_b8[52]) != 0) {
            if (v10 > 9) {
                __trap("bp");
            }
            *(uint32_u *)(local_b8 + ((uint64_t)v10 << 2) + 80) = *(uint32_u *)v11;
            v10 = v10 + 1;
        }
        if (v5 == v4) {
            v12 = v4;
            goto continue_b20;
        }
        v12 = v5 + 1;
        for (;;) {
            if (v12 >= v4) {
                if (v12 == v4) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 1168 + (v12 & 0xf)))) goto continue_b20;
            v12 = v12 + 1;
        }
        v12 = v4;
    continue_b20:
        v9 = (uint64_t)(v12 >> 4) * 1168 + (v12 & 0xf) * 72 + 16;
        v5 = v12;
    } while (v9 != v7 + 16);
    if (v10 == 0) {
        return 0;
    }
    v13 = *(uint64_u *)&g_146df5b88;
    v14 = *(uint32_u *)&g_1498f8210;
    v15 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
    *(uint64_u *)&g_146df5b88 = v15;
    if (v14 == 0) {
        return 0;
    }
    v16 = *(ptr_u *)&g_1498f8218;
    v17 = *(uint32_u *)(local_b8 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v10 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v15 & 0x7fff)) << 2) + 80);
    v18 = (uint8_t)v17 & 0x7f;
    v19 = v17 >> 7;
    for (;;) {
        v20 = v19 & (v14 - 1);
        v21 = v16 + (uint64_t)v20 * 1168;
        v22 = *(uint128_t *)v21;
        v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v23 != 0) {
            v24 = (uint16_t)v23;
            do {
                v25 = ctz32(v24);
                if (*(uint32_u *)(v21 + 16 + (uint64_t)v25 * 72) != v17) goto continue_141b81a2e;
                v26 = (v20 << 4) | v25;
                if (v26 == -1) {
                    return 0;
                }
                v27 = (struct s_141b81820_33 *)a5;
                v27->f0x0_32 = v17;
                v27->f0x8_64 = (uint64_t)v16 + (uint64_t)(v26 >> 4) * 1168 + (uint64_t)(v25 & 0xf) * 72 + 24;
                return 1;
            continue_141b81a2e:
                v28 = (v24 - 1) & v24;
                v24 = v28;
            } while (v24 != 0);
        }
        if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
        v19 = v20 + 1;
    }
    return 0;
}

int8_t sub_141b81aa0(struct s_141b81aa0_0 *a1, void *a2)
{
    uint64_t rbp;
    struct s_141b81aa0_32 *v1;
    uint32_t v2, v3, v8, v19, v20, v27;
    uint64_t v4, v5, v7, v11, v16, v18, v21, v22, v24, v26;
    void *v6, *v9, *v13, *v14, *v15, *v23, *v29;
    struct s_1451a42f0_0 *v10;
    uint16_t v12;
    struct s_141b81aa0_33 *v17;
    uint8_t v25;
    bool v28;
    uint32_t local_6c;
    uint64_t local_68;
    uint8_t local_60[32];

    sub_144f61f00(&local_6c);
    v1 = (struct s_141b81aa0_32 *)sub_144f61f30(local_6c);
    local_68 = 0xc5cfba342096c9b5;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x2096c9b5;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xc5cfba342096c9b5) {
            if (v7 != 0) {
                do {
                    v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xc5cfba342096c9b5);
            }
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_141b81b68;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                if (v10 != NULL) goto L_b16;
                return 0;
            continue_141b81b68:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xc5cfba342096c9b5);
    if (v10 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_60, &local_68);
    if (*(uint8_t *)&local_60[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = v10;
    }
L_b16:
    v11 = sub_140aeb590(0, a1->f0x8_16, v10);
    *(uint64_u *)a2 = v11;
    v12 = a1->f0x8_16;
    if (v12 == 0) {
        return 1;
    }
    v13 = (void *)a1->f0x0_64;
    *(ptr_u *)&local_60[24] = a2;
    v14 = v13;
    do {
        v15 = *(ptr_u *)v14;
        if (v15 == NULL) {
            return 0;
        }
        v16 = (int64_t)(int32_t)VCALL(v15, 1)(v15)   << 4;
        sub_144f61f00(&local_6c);
        v17 = (struct s_141b81aa0_33 *)sub_144f61f30(local_6c);
        v18 = *(uint64_u *)(g_14655cff0 + v16);
        local_68 = v18;
        if (v18 == 0) {
            return 0;
        }
        v19 = v17->f0x248_32;
        if (v19 != 0) {
            v20 = v19 - 1;
            v21 = v17->f0x250_64;
            v22 = v20 & (uint32_t)v18;
            v23 = (void *)(v21 + (v22 << 4));
            v24 = *(uint64_u *)v23;
            v25 = v24 != 0;
            if (v24 != 0 && v24 != v18) {
                do {
                    v22 = (uint32_t)(((v22 << 4) + (v21 + 16) - v21) >> 4) & v20;
                    v23 = (void *)(v21 + (v22 << 4));
                    v26 = *(uint64_u *)v23;
                    v25 = v26 != 0;
                } while (v26 != 0 && v26 != v18);
            }
            if (v25 != 0) {
                v27 = ((uint64_t)v23 - v21) >> 4;
                for (;;) {
                    v28 = v19 == v27;
                    if (v28) break;
                    v29 = (void *)(v21 + ((uint64_t)v27 << 4));
                    if (*(uint64_u *)v29 == 0) goto continue_141b81ce4;
                    if (v28) break;
                    rbp = *(uint64_u *)(v29 + 8);
                    if (rbp != 0) goto L_b34;
                    return 0;
                continue_141b81ce4:
                    v27 = v27 + 1;
                }
            }
        }
        rbp = sub_140c275f0(v17->f0x270_64, v18);
        if (rbp == 0) {
            return 0;
        }
        sub_140c27880((void *)v17 + 584, local_60, &local_68);
        if (*(uint8_t *)&local_60[16] == 1) {
            *(uint64_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 4) + 8) = rbp;
        }
    L_b34:
        *(uint64_u *)local_60 = 0;
        *(uint32_u *)&local_60[8] = 0;
        if ((uint8_t)((fn_t)*(uint64_u *)(g_14655cff8 + v16))(rbp, v15, local_60)   == 0) {
            return 0;
        }
        sub_140e5eee0(*(uint64_u *)*(uint64_u *)&local_60[24], local_60);
        v14 = v14 + 8;
    } while ((uint64_t)v14 != (uint64_t)v13 + ((uint64_t)v12 << 3));
    return 1;
}
