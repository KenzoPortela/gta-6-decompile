#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141919710.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140049600.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140682120.h"
#include "unsorted/14150c1c0.h"
#include "unsorted/1432eb3a0.h"
#include "unsorted/1432eb3c0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144fda820.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/1457ddb60.h"

void sub_141919710(struct s_141919710_0 *a1)
{
    uint64_t v1, v21, v25, v28;
    struct s_141919710_33 *v2;
    uint32_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v20, v29, v30, v31, v32, v37, v38;
    void *v5, *v13;
    uint128_t v10, v14, v23, v24, v26, v27;
    struct s_141919710_35 *v19;
    uint8_t v22;
    struct s_141919710_36 *v33;
    struct s_141919710_32 *v34;
    struct s_1400746e0_0 *v35;
    struct s_144e25a70_0 *v36;
    uint32_t local_74;
    uint8_t local_70[40];

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_141919710_33 *)sub_144fe37f0(*(uint32_u *)v1);
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v2->f0x38_64;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v5 = (void *)v2->f0x38_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v3 - 1);
            v13 = ((char *)(v5)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v6) {
                        v4 = v17 | (v12 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    v19 = ((struct s_141919710_35 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3))));
    a1->f0x44_32 = v19->f0x1c_32;
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_93();
    if ((uint8_t)sub_144e681a0(*(uint32_u *)v1, ((struct s_144e68240_1 *)(local_70))) != 0) {
        if ((uint8_t)sub_141919a30(((void *)(*(uint64_u *)&local_70[32]))) != 0) {
            if ((uint8_t)sub_141919b00(((void *)(*(uint64_u *)&local_70[32]))) != 0) {
                v20 = 2;
                v21 = 60;
            } else {
                if ((uint8_t)sub_1457ddb60(((void *)(*(uint64_u *)&local_70[32]))) == 0) {
                    a1->f0x44_32 = 0;
                    v22 = 0;
                    goto L_b19;
                }
                v20 = 1;
                v21 = 72;
            }
            a1->f0x44_32 = v20;
            a1->f0x5c_32 = *(uint32_u *)(((char *)((void *)v19)) + v21);
            sub_141919b20(((void *)(*(uint64_u *)&local_70[32])), &local_74);
            a1->f0x48_32 = local_74;
            ((void (*)(FD_ANYARGS))sub_141919ac0)(*(uint64_u *)&local_70[32],   &v23);
            a1->f0x54_32 = v23;
            ((void (*)(FD_ANYARGS))sub_141919ae0)(*(uint64_u *)&local_70[32],   &v24);
            a1->f0x58_32 = v24;
            v25 = sub_141919aa0(((void *)(*(uint64_u *)&local_70[32])));
            v22 = 1;
            if ((uint8_t)v25 == 0) goto L_b19;
            a1->f0x60_8 = 1;
            ((void (*)(FD_ANYARGS))sub_1432eb3a0)(*(uint64_u *)&local_70[32],   &v26);
            a1->f0x4c_32 = v26;
            ((void (*)(FD_ANYARGS))sub_1432eb3c0)(*(uint64_u *)&local_70[32],   &v27);
            a1->f0x50_32 = v27;
            goto L_b19;
        }
    }
    v28 = v19->f0x20_64;
    a1->f0x54_64 = ((uint64_t)(uint32_t)v28 << 32) | (uint32_t)(v28 >> 32);
    v29 = a1->f0x44_32;
    if (v29 != 1) {
        if (v29 != 2) {
            v22 = 0;
        } else {
            a1->f0x48_32 = v19->f0x44_32;
            v30 = v19->f0x48_32;
            a1->f0x5c_32 = v30;
            v22 = 1;
        }
    } else {
        a1->f0x48_32 = v19->f0x38_32;
        v31 = v19->f0x3c_32;
        a1->f0x5c_32 = v31;
        v22 = 1;
    }
L_b19:
    v32 = v19->f0x28_32;
    v33 = (struct s_141919710_36 *)sub_140682120(((void *)(a1->f0x20_64)), 3);
    v33->f0x14_32 = v32;
    v33->f0x18_32 = v19->f0x2c_32;
    v33->f0x1c_32 = v19->f0x30_32;
    v33->f0x20_32 = v19->f0x34_32;
    if (v22 != 0) {
        v34 = (struct s_141919710_32 *)a1->f0x10_64;
        v35 = (struct s_1400746e0_0 *)VCALL(v34, 21)(v34, 3);
        v36 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
        if (v35 == NULL || v36 == NULL) {
            return;
        }
        v37 = a1->f0x48_32;
        if (v37 == 0) {
            return;
        }
        if ((uint8_t)sub_1400746e0(v35, v37, &local_74) == 0) {
            return;
        }
        v38 = local_74;
        if (sub_144e25850(v36, v38) == 0) {
            return;
        }
        sub_141919a80(a1->f0x20_64, 3, v38);
        a1->f0x61_8 = 1;
    }
    if (v19->f0x40_8 != 1) {
        return;
    }
    a1->f0x62_8 = 1;
    *(uint8_t *)(((char *)(sub_140682120(((void *)(a1->f0x20_64)), 3))) + 42) = 1;
    return;
}

int8_t sub_141919a30(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_141919a50(a1))) + 20);
    return v1;
}

void *sub_141919a50(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0x18a51580)   != 0 ? a1 : NULL;
}

void sub_141919a80(uint64_t a1, int16_t a2, uint32_t a3)
{
    *(uint32_u *)(((char *)(sub_140682120(((void *)(a1)), (uint16_t)a2))) + 4) = a3;
    return;
}

int8_t sub_141919aa0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(((char *)(sub_141919a50(a1))) + 32);
    return v1;
}

void sub_141919ac0(void *a1)
{
    sub_141919a50(a1);
    return;
}

void sub_141919ae0(void *a1)
{
    sub_141919a50(a1);
    return;
}

int8_t sub_141919b00(void *a1)
{
    bool v1;

    v1 = *(uint32_u *)(((char *)(sub_141919a50(a1))) + 24) == 1;
    return v1;
}

void sub_141919b20(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(((char *)(sub_141919a50(a1))) + 28);
    return;
}
