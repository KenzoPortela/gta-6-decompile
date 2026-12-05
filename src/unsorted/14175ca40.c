#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175ca40.h"
#include "unsorted/140001000.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402b5ac0.h"
#include "unsorted/140531240.h"
#include "unsorted/140886070.h"
#include "unsorted/140986050.h"
#include "unsorted/1411111c0.h"
#include "unsorted/141146400.h"
#include "unsorted/14141c660.h"
#include "unsorted/14166ac50.h"
#include "unsorted/14175cdf0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/1450e1520.h"
#include "unsorted/145126410.h"
#include "unsorted/14519f120.h"
#include "unsorted/145315c50.h"

void sub_14175ca40(struct s_14175ca40_0 *a1, struct s_14175ca40_1 *a2)
{
    struct s_14175ca40_35 *v1;
    uint64_t v2, v3, v6, v28;
    uint8_t v4, v22;
    bool v5;
    uint32_t v7, v8, v9, v10, v14, v15, v16, v19, v23, v24, v25, v26, v27, v30;
    struct s_14175ca40_36 *v11, *v13;
    struct s_14175ca40_37 *v12;
    uint128_t v17;
    struct s_14175ca40_33 *v18;
    struct s_14175ca40_34 *v20, *v29;
    void *v21;
    uint64_t local_150;
    uint8_t local_148[258];

    if ((uint8_t)sub_140986130(a1, a2) != 0) {
        v1 = (struct s_14175ca40_35 *)sub_1450e1520(a2->f0x9c_32);
        if (v1 == NULL) {
            sub_14141c660(a1, 4); return;
        }
        v2 = v1->f0x88_64;
        v3 = v1->f0x90_64;
        v4 = *(uint8_t *)(a1->f0x18_64 + 44);
        v5 = v2 != v3;
        v6 = sub_14175cdf0(a2, 0x9781adc1);
        v7 = a1->f0x110_32 & 0xfffffdff;
        v8 = ((uint32_t)(uint8_t)v6 << 9) | v7;
        a1->f0x110_32 = v8;
        if (v4 != (uint8_t)v5 || (uint8_t)v6 == (uint8_t)(v2 == v3)) {
            a1->f0x79_8 = v5;
            v9 = v7 | ((uint32_t)v5 << 9);
            a1->f0x110_32 = v9;
            v10 = v9;
        } else {
            v10 = v8;
        }
        if (!v5) {
            sub_14141c660(a1, 4); return;
        }
        a1->f0x110_32 = v10 | 0x880;
        v11 = (struct s_14175ca40_36 *)v1->f0x90_64;
        v12 = (struct s_14175ca40_37 *)a1->f0x0_64;
        if ((uint8_t)sub_145315c50(v11) == 0) {
            v13 = (struct s_14175ca40_36 *)v1->f0x88_64;
            if (v13 == NULL) {
                v14 = 4;
                v13 = (struct s_14175ca40_36 *)&g_14ab6c9c8;
                v15 = 0;
            } else {
                v14 = 4;
                v15 = v13->f0x30_32;
            }
        } else {
            v14 = 0;
            v13 = v11 != NULL ? v11 : (struct s_14175ca40_36 *)&g_14ab6c9c8;
            v15 = v1->f0x98_32;
        }
        v12->f0x6fc_32 = v14;
        *(uint128_u *)((void *)v12 + 1760) = *(uint128_u *)v13;
        v12->f0x6f0_64 = v13->f0x10_64;
        v12->f0x6f8_32 = v15;
        sub_14141c660(a1, 4); return;
    }
    v16 = a1->f0xfc_32;
    if (v16 == 0) {
        v17 = 0;
    } else {
        ((void (*)(FD_ANYARGS))sub_1402b5e20)(v16,   &v17);
    }
    if (f32_max_x86(as_f32((uint32_t)(v17 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v17)) > *(float_u *)(*(uint64_u *)&g_147647d90 + 52)) {
        sub_14166ac50(a1); return;
    }
    v18 = (struct s_14175ca40_33 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    v19 = *(uint32_u *)&g_14abbef44;
    if (v19 >= a1->f0x100_32 + 1) {
        v20 = (struct s_14175ca40_34 *)a1->f0x18_64;
        if (v20 != NULL) {
            if (v20->f0x40_64 != 0) {
                *(uint16_u *)local_148 = 0;
                *(uint8_t *)&local_148[2] = 1;
                *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_148[72] = 0;
                *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_148[112] = 0;
                *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
                sub_144ed0120(local_148, 0, a2);
                local_150 = (uint64_t)a1;
                sub_141146fb0(local_148, &local_150);
                if ((uint8_t)sub_14519fae0(*(uint64_u *)(a1->f0x18_64 + 64), local_148) != 0) {
                    sub_14166ac50(a1);
                    return;
                }
            }
        }
    }
    v21 = (void *)v18 + 8144;
    if (v18->f0x2688_64 != 0) {
        if ((uint8_t)sub_145126e40(v21) != 0) {
            v22 = a1->f0x110_32;
            if ((v22 & 4) == 0) {
                if ((v22 & 8) != 0) {
                    if (v19 < a1->f0x104_32 + 10) {
                        return;
                    }
                }
                v23 = a1->f0x8_32;
                if (v23 != 0xd3146c26 && v23 != 0x4ad1dc4f && v23 != 0x32bbf212) {
                    sub_14166ac50(a1);
                    return;
                }
                if (v19 < a1->f0x104_32 + 10) {
                    return;
                }
                sub_14166ac50(a1);
                return;
            }
        }
    }
    if (v18->f0x62a0_8 != 0) {
        return;
    }
    v24 = a1->f0x108_32;
    if (v24 != 0) {
        v25 = v24;
    } else {
        v26 = *(uint32_u *)&g_14abbef44;
        a1->f0x108_32 = v26;
        v25 = v26;
    }
    v27 = a1->f0x20_32;
    if (v27 != 0) {
        v28 = v27;
    } else {
        v29 = (struct s_14175ca40_34 *)a1->f0x18_64;
        if (v29 == NULL) goto L_b27;
        v30 = v29->f0x1c_32;
        if (v30 == 0) goto L_b27;
        v28 = v30;
    }
    if ((uint8_t)sub_140066d60(v21, v28, 0, 0xffffffff) == 0) {
        sub_14166ac50(a1);
        return;
    }
L_b27:
    if ((a1->f0x110_8 & 2) != 0) {
        if ((float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef44 >= (float)(int64_t)(uint64_t)v25 + 3.0f) {
            sub_14166ac50(a1);
        }
    }
    return;
}
