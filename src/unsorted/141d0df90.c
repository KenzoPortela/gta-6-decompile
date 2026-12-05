#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d0df90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404c8910.h"
#include "unsorted/1406ca240.h"
#include "unsorted/140932010.h"
#include "unsorted/14124cad0.h"
#include "unsorted/141960e00.h"
#include "unsorted/143d58f10.h"
#include "unsorted/14471a300.h"
#include "unsorted/14471a400.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/1455db8cc.h"

void sub_141d0df90(struct s_141d0df90_0 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    if (a1->f0x2c4_8 != 0) {
        *(ptr_u *)local_20 = &local_28;
        local_28 = (uint64_t)a1;
        *(ptr_u *)&local_20[8] = (void *)sub_143d5b890;
        *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_141960e00(a1->f0x8_64, local_20, 0);
        return;
    }
    sub_141d0e000(a1, a1->f0x8_64 & 0xfffffffffffffff0, 0); return;
}

int32_t sub_141d0e000(struct s_141d0e000_0 *a1, struct s_14471a300_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v9, v10, v12, v18, v20, v21, v27, v28, v29, v31;
    uint32_t v3, v4, v6, v7, v8, v13, v15, v16, v17, v19, v22;
    void *v5, *v14, *v32, *v33;
    struct s_141d0e000_33 *v11;
    struct s_141d0e000_36 *v23;
    struct s_141d0e000_38 *v24;
    struct s_14471a400_0 *v25;
    struct s_141d0e000_41 *v26;
    bool v30;
    struct s_141d0e000_37 *v34;
    uint8_t local_188[72];

    v1 = a3;
    v2 = a1->f0x228_64 + v1 * 6240;
    if (*(uint8_t *)(v2 + 3) == 0) {
        return v1;
    }
    v3 = a1->f0x240_32;
    v1 = sub_1406ca240(v3, (uint8_t)a1->f0x29c_32);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    *(uint32_u *)&local_188[64] = 32;
    v4 = *(uint32_u *)(v2 + 8);
    v5 = *(ptr_u *)(v2 + 16);
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 == v9) {
        return (uint64_t)v6;
    }
    v11 = *(ptr_u *)&g_14abb6918;
    v12 = v10 + 16;
    v13 = 0;
    do {
        v14 = v5 + v12;
        if (*(uint32_u *)(v14 + 12) == 3) {
            v15 = *(uint32_u *)v14;
            if (v15 != 0x1ffff) {
                v16 = v15 & 0x1ffff;
                v17 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v16 << 2));
                if ((~v17 & v11->f0x30_32) == 0 && (v17 & 0x7fe0000) == (v15 & 0xfffe0000)) {
                    v18 = v11->f0x0_64;
                    if (((v13 == 32) | (v18 == 0)) == 0) {
                        *(uint64_u *)(local_188 + ((uint64_t)v13 << 3) + 72) = v18 + v16 * v11->f0x8_32;
                        v13 = v13 + 1;
                    }
                }
            }
        }
        if (v7 == v6) {
            v19 = v6;
            goto continue_b24;
        }
        v19 = v7 + 1;
        for (;;) {
            if (v19 >= v6) {
                if (v19 == v6) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v19 >> 4) * 272 + (v19 & 0xf)))) goto continue_b24;
            v19 = v19 + 1;
        }
        v19 = v6;
    continue_b24:
        v12 = (uint64_t)(v19 >> 4) * 272 + (uint8_t)(v19 << 4) + 16;
        v7 = v19;
    } while (v12 != v9 + 16);
    *(uint32_u *)&local_188[68] = v13;
    if (v13 == 0) {
        return (uint64_t)v6;
    }
    v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    v21 = 0;
    do {
        v22 = *(uint32_u *)(*(uint64_u *)(local_188 + (v21 << 3) + 72) + 156);
        v23 = (struct s_141d0e000_36 *)sub_144da10f0(v22);
        if (v23 == NULL) {
            v24 = (struct s_141d0e000_38 *)sub_144e59150(v22);
            if (v24 == NULL) goto continue_b45;
            if ((uint8_t)sub_1404c8910(v24->f0x8_64, 1, 1, 0, 0, 0, 0) == 0) goto continue_b45;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)v20 = 12;
            sub_14124ce80(v24, 1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)v20 = 21;
        } else {
            v25 = (struct s_14471a400_0 *)sub_144eb7510(v23->f0x650_64, 167);
            if (v25 == NULL) {
                v26 = *(ptr_u *)&g_14ab56668;
                v27 = v26->f0x20_64;
                for (;;) {
                    if ((uint32_t)v27 != 0x1fffe) goto continue_141d0e2cb;
                    __trap("bp");
                continue_141d0e2cb:
                    v28 = (uint64_t)(uint32_t)v27 << 2;
                    v29 = v26->f0x20_64;
                    v30 = v27 == v29;
                    v26->f0x20_64 = v30 ? (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000) : v29;
                    if (v27 != v29) {
                        v27 = v30 ? v27 : v29;
                    } else {
                        break;
                    }
                }
                v26->f0x10_32 = v26->f0x10_32 + 1;
                v31 = v26->f0x28_64 + v28;
                *(uint32_u *)v31 = *(uint32_u *)v31 | v26->f0x30_32;
                v32 = (void *)v26->f0x0_64;
                if (v32 == NULL) {
                    __trap("bp");
                }
                v33 = v32 + v26->f0x8_32 * (uint32_t)v27;
                if (v26->f0x18_64 != 0) {
                    sub_14004c030(v26, v33);
                }
                sub_14471a300(v33, a2, 0);
                sub_14471a400(v33);
                v34 = (struct s_141d0e000_37 *)v23->f0x650_64;
                VCALL(v34, 8)(v34, v33, 5);
                VCALL(&v23->f0x640_64, 5)((void *)v23 + 1600);
            } else {
                sub_14471a400(v25);
            }
        }
    continue_b45:
        v1 = *(uint32_u *)&local_188[68];
        v21 = v21 + 1;
    } while (v21 < v1);
    return v1;
}
