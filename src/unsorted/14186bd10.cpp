#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14186bd10.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038650.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/1406e80b0.h"
#include "unsorted/140a85660.h"
#include "unsorted/140c52380.h"
#include "unsorted/14162a150.h"
#include "unsorted/14296bbb0.h"
#include "unsorted/14296bc10.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144f03110.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/14506e3e0.h"

void class_1462f7170::vf84()
{
    struct s_14186bd40_0 *v1;

    v1 = (struct s_14186bd40_0 *)sub_144e63d10(this->f0x9c_32);
    if (v1 != NULL) {
        sub_14186bd40(v1); return;
    }
    return;
}

void sub_14186bd40(struct s_14186bd40_0 *a1)
{
    uint64_t v1, v11, v12, v14, v17, v19, v20, v21, v23, v25, v26, v27, v31, v34;
    struct s_14186bd40_32 *v2;
    uint32_t v3, v13, v15, v32;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    struct s_14186bd40_33 *v16;
    uint8_t v18, v29, v30, v33;
    struct s_14186bd40_35 *v22;
    bool v24, v28;
    struct s_14186bd40_36 *v35;
    uint8_t local_7c[4];
    uint8_t local_78[64];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = ((struct s_14002cd70_0 *)(*(ptr_u *)(v1 + 56)));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x155_8;
    if (((v3 - 11 < 6) | ((v3 & 0xfffffffe) == 2)) != 0) {
        return;
    }
    v4 = *(uint128_t *)(v1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = v_shuffle32x4(0, *(uint128_u *)(v1 + 80), 4, 5, 6, 3);
    v8 = v_shuffle32x4(0, *(uint128_u *)(v1 + 96), 4, 5, 6, 3);
    *(uint128_t *)local_78 = *(uint128_t *)(v1 + 64);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v6));
    v11 = v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    *(uint128_t *)&local_78[48] = v_shuffle32x4(v_shuffle32x4(v6, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v6), 4, 5, 2, 3), ((uint128_t)v11 << 64) | v11, 0, 1, 2, 4);
    *(uint128_t *)&local_78[16] = v7;
    *(uint128_t *)&local_78[32] = v8;
    sub_14506e3e0(v2, local_78);
    sub_14162a150(a1, 1);
    if (v2->f0x10_32 != 0) {
        return;
    }
    v12 = a1->f0x8_64 & 0xfffffffffffffff0;
    v13 = *(uint32_u *)(v12 + 52);
    if ((v13 >> 19) & 1 && (v13 & 0x60000) == 0 && (*(uint8_t *)(v12 + 49) & 0x43) == 2) {
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)&local_78[8] = 0xffffffff00000000;
        *(uint16_u *)&local_78[16] = 4;
        sub_1402e0b20(local_7c, v2, ((uint64_t)(local_78)));
    } else {
        sub_140a85660(local_78, v2);
    }
    v14 = a1->f0x8_64 & 0xfffffffffffffff0;
    v15 = *(uint32_u *)(v14 + 156);
    v16 = (struct s_14186bd40_33 *)sub_144fa1860(v15);
    v17 = sub_144ef6280(v15);
    v18 = *(uint8_t *)(v14 + 49);
    v19 = sub_144e238f0(v15);
    if ((a1->f0x239_8 & 2) != 0) {
        v20 = 0;
        v21 = 0;
    } else if ((v18 & 4) != 0) {
        v20 = 0;
        v21 = 0;
    } else {
        v22 = ((struct s_140038650_32 *)(*(ptr_u *)(a1->f0x860_64 + 8)));
        v23 = v22->f0x30_64;
        v24 = v17 == 0;
        if (!v24) {
            if ((*(uint8_t *)(v17 + 34) & 8) != 0 || (*(uint8_t *)(v17 + 174) & 8) != 0) {
                v23 = v23 | 0x200000000;
            }
        }
        v25 = (uint8_t)v19 == 0 ? v23 : v23 | 0x20000000000;
        v26 = (v18 & 2) != 0 ? v25 : (uint64_t)((uint32_t)v25 & 0x230000);
        v27 = *(uint8_t *)&g_149fd6618 == 0 ? v26 : v26 | 0x400000;
        v28 = v16 == NULL;
        if (v28) {
            v29 = 0;
            v30 = 0;
        } else {
            v31 = v16->f0xe48_64;
            v29 = ((uint32_t)v31 >> 11) & 1;
            v30 = (uint32_t)(v31 >> 35) & 1;
        }
        v32 = a1->f0x220_32;
        if (!v24) {
            if ((*(uint8_t *)(v17 + 46) & 0x10) != 0) {
                v33 = 0;
            } else {
                v33 = (*(uint8_t *)(v17 + 186) & 0x10) == 0;
            }
            v27 = v30 == 0 ? ((v32 & 0x2000) != 0 ? v27 : (v29 != 0 ? v27 : (v33 != 0 ? v27 : (((uint8_t)v27 & 8) == 0 ? v27 : v27 | 0x400000000)))) : v27;
        }
        v34 = v22->f0x28_64;
        if (!v28) {
            v27 = v30 == 0 ? ((int8_t)v16->f0xe48_8 > -1 ? v27 : v27 | 0x400000000) : v27;
        }
        v21 = (v32 >> 16) & 1 ? v27 & 0xffffffffffbfffff : v27;
        if ((v34 >> 11) & 1) {
            v35 = (struct s_14186bd40_36 *)sub_144f03110(v15);
            if (v35 != NULL) {
                if ((uint8_t)sub_14296bbb0(v35->f0x50_32) != 0) goto L_b30;
                if ((uint8_t)sub_14296bc10(v35->f0x4c_32) != 0) goto L_b30;
            }
            v21 = v21 & 0xfffffffbffffffff;
        }
    L_b30:
        v20 = ((uint32_t)v21 & 0x210002) == 0 ? v34 : v34 | 0x100000000000;
    }
    v2->f0xf8_64 = v20;
    if ((v2->f0x19_8 & 0x10) == 0) {
        v2->f0x100_64 = v21;
    }
    return;
}
