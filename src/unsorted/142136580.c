#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142136580.h"
#include "unsorted/140014650.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ef950.h"
#include "unsorted/140a0d650.h"
#include "unsorted/1413956b0.h"

uint64_t sub_142136580(struct class_1466cb1e0 *a1)
{
    struct class_1466cc990 *v1;
    uint64_t v2, v5, v6, v7, v14, v17, v20, v27, v28, v30, v35, v40, v41;
    struct s_142136580_32 *v3;
    struct s_142136580_33 *v4, *v9;
    uint128_t v8, v12, v13;
    uint32_t v10, v11, v15, v16, v18, v22, v25, v26, v31, v32, v33, v37, v39;
    struct s_142136580_34 *v19;
    bool v21, v36;
    struct s_142136580_35 *v23;
    float v24;
    void *v29, *v44;
    struct s_142136580_36 *v34;
    struct s_142136580_37 *v38;
    int64_t v42, v43;
    uint8_t local_98[64];

    v1 = (struct class_1466cc990 *)a1->f0x588_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_142136580_32 *)v1->f0xa8_64;
    if (v3 == NULL) {
        v3 = (struct s_142136580_32 *)sub_141396220(v1->f0x70_32, v1->f0x74_32, a1->f0x118_8);
        if (v3 == NULL) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v4 = (struct s_142136580_33 *)v3->f0x40_64;
    v5 = (uint64_t)v4->f0x1c_32 & 0x7fffffff;
    if (v5 == 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v4->f0x20_64;
    v7 = 0;
    while (*(uint32_u *)((v6 == 1 ? 0 : v6 + (uint64_t)v4 + 32) + v7 + 64) != 0x7ea9dfc4) {
        v7 = v7 + 80;
        if ((v5 << 4) + (v5 << 6) == v7) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v8 = sub_141395c50(a1, v1->f0x78_32, 0.0);
    v9 = (struct s_142136580_33 *)v3->f0x40_64;
    *(ptr_u *)local_98 = v9;
    *(uint64_u *)&local_98[32] = 0x3f80000000000000;
    *(uint64_u *)&local_98[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_98[48] = 0x2faf4ac8;
    v10 = v9->f0x1c_32;
    *(uint64_u *)&local_98[24] = 0;
    *(uint64_u *)&local_98[8] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0xffffffffffffffff;
    v11 = v10 & 0x7fffffff;
    if (v11 == 0) {
        v12 = 0xbf800000;
        v13 = 0xbf800000;
        v2 = (uint32_t)(v_fcmp_ole32x4(v13, v8) & v_fcmp_ole32x4(v8, v12));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    *(uint64_u *)&local_98[56] = v11;
    v14 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    for (;;) {
        v18 = (int32_t)(v14 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v14 & 0x1f);
        if ((v18 & v15) == 0) {
            v19 = *(ptr_u *)local_98;
            v20 = v19->f0x20_64;
            v21 = (uint8_t)sub_140a0dee0(local_98, (v20 != 1 ? v20 + (uint64_t)v19 + 32 : 0) + v17) != 0;
            if (v21) {
                v22 = v18;
            } else {
                v22 = 0;
            }
            if (v21) break;
            v15 = v15 | v18;
            v16 = v16 | v22;
        } else if ((v18 & v16) != 0) break;
        v17 = v17 + 80;
        if (((uint64_t)v11 << 4) + ((uint64_t)v11 << 6) == v17) {
            v14 = *(uint64_u *)&local_98[56];
            break;
        }
        v14 = v14 + 1;
    }
    v23 = *(ptr_u *)local_98;
    v24 = *(float_u *)&local_98[32];
    v25 = v23->f0x1c_32;
    *(uint32_u *)&local_98[16] = v14;
    v26 = v25 & 0x7fffffff;
    if (!(v24 > 0.0f)) {
        v27 = 0;
    } else {
        if (v26 == 0) {
            v12 = 0xbf800000;
            v13 = 0xbf800000;
            v2 = (uint32_t)(v_fcmp_ole32x4(v13, v8) & v_fcmp_ole32x4(v8, v12));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v28 = v23->f0x20_64;
        v29 = (void *)((v28 == 1 ? 0 : v28 + (uint64_t)v23 + 32) + 72);
        v27 = 0;
        while (!(*(float_u *)v29 >= v24)) {
            v27 = v27 + 1;
            if (v26 == v27) {
                v27 = 0;
                break;
            }
            v29 = v29 + 80;
        }
    }
    *(uint32_u *)&local_98[12] = v27;
    *(uint32_u *)&local_98[8] = 0xffffffff;
    *(uint32_u *)&local_98[28] = 0;
    *(uint64_u *)&local_98[20] = 0xffffffff;
    if (v26 == 0) {
        v12 = 0xbf800000;
        v13 = 0xbf800000;
        v2 = (uint32_t)(v_fcmp_ole32x4(v13, v8) & v_fcmp_ole32x4(v8, v12));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v30 = 0;
    v31 = 0;
    v32 = 0;
    for (;;) {
        v33 = (int32_t)(v30 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v30 & 0x1f);
        if ((v33 & v31) == 0) {
            v34 = *(ptr_u *)local_98;
            v35 = v34->f0x20_64;
            v36 = (uint8_t)sub_140a0dee0(local_98, (uint64_t)((uint32_t)(v27 + v30) % v26) * 80 + (v35 != 1 ? v35 + (uint64_t)v34 + 32 : 0)) != 0;
            if (v36) break;
            v31 = v31 | v33;
            v32 = v32 | (v36 ? v33 : 0);
        } else if ((v33 & v32) != 0) break;
        v37 = (uint32_t)v30 + 1;
        if (v26 == v37) {
            v30 = v26;
            break;
        }
        v30 = v37;
    }
    v38 = *(ptr_u *)local_98;
    v39 = v38->f0x1c_32 & 0x7fffffff;
    if ((uint32_t)v30 < v39) {
        v40 = v38->f0x20_64;
        v41 = (uint64_t)&v38->f0x20_64 + v40;
        if (((v41 == 0) | (v40 == 1)) == 0) {
            v42 = (int32_t)((uint32_t)v30 + *(uint32_u *)&local_98[12]);
            v43 = v42 / v39;
            if ((int32_t)v43 != v43) __trap("de");
            v44 = (void *)(v41 + (uint64_t)(uint32_t)(v42 % v39) * 80);
            v12 = *(uint32_u *)(v44 + 76);
            v13 = *(uint32_u *)(v44 + 72);
            v2 = (uint32_t)(v_fcmp_ole32x4(v13, v8) & v_fcmp_ole32x4(v8, v12));
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v12 = 0xbf800000;
    v13 = 0xbf800000;
    v2 = (uint32_t)(v_fcmp_ole32x4(v13, v8) & v_fcmp_ole32x4(v8, v12));
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
