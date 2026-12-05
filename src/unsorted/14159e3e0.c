#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14159e3e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/1403c8350.h"
#include "unsorted/140a0d650.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/14159e640.h"

int8_t sub_14159e3e0(struct s_14159e3e0_0 *a1)
{
    void *v1, *v21;
    struct s_14159e3e0_32 *v2;
    struct s_14159e3e0_33 *v3;
    uint32_t v4, v5, v7, v8, v10, v14, v17, v18, v23, v24, v25, v29;
    uint64_t v6, v9, v12, v19, v20, v22, v27, v31;
    struct s_14159e3e0_34 *v11;
    bool v13, v28;
    struct s_14159e3e0_35 *v15;
    float v16;
    struct s_14159e3e0_36 *v26;
    struct s_14159e3e0_37 *v30;
    uint8_t local_80[64];

    v1 = (void *)sub_14134d010(a1->f0x2298_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14159e3e0_32 *)sub_14159e640(v1, a1, a1->f0x10_8 & 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14159e3e0_33 *)v2->f0x40_64;
    *(ptr_u *)local_80 = v3;
    *(uint64_u *)&local_80[32] = 0x3f80000000000000;
    *(uint64_u *)&local_80[40] = 0x7ea9dfc47ea9dfc4;
    *(uint32_u *)&local_80[48] = 0xe90cdaad;
    v4 = v3->f0x1c_32;
    *(uint64_u *)&local_80[24] = 0;
    *(uint64_u *)&local_80[8] = 0xffffffff;
    *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
    v5 = v4 & 0x7fffffff;
    if (v5 == 0) {
        return 0;
    }
    *(uint64_u *)&local_80[56] = v5;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    for (;;) {
        v10 = (int32_t)(v6 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v6 & 0x1f);
        if ((v10 & v7) == 0) {
            v11 = *(ptr_u *)local_80;
            v12 = v11->f0x20_64;
            v13 = (uint8_t)sub_140a0dee0(local_80, (v12 != 1 ? v12 + (uint64_t)v11 + 32 : 0) + v9) != 0;
            if (v13) {
                v14 = v10;
            } else {
                v14 = 0;
            }
            if (v13) break;
            v7 = v7 | v10;
            v8 = v8 | v14;
        } else if ((v10 & v8) != 0) break;
        v9 = v9 + 80;
        if (((uint64_t)v5 << 4) + ((uint64_t)v5 << 6) == v9) {
            v6 = *(uint64_u *)&local_80[56];
            break;
        }
        v6 = v6 + 1;
    }
    v15 = *(ptr_u *)local_80;
    v16 = *(float_u *)&local_80[32];
    v17 = v15->f0x1c_32;
    *(uint32_u *)&local_80[16] = v6;
    v18 = v17 & 0x7fffffff;
    if (!(v16 > 0.0f)) {
        v19 = 0;
    } else {
        if (v18 == 0) {
            return 0;
        }
        v20 = v15->f0x20_64;
        v21 = (void *)((v20 == 1 ? 0 : v20 + (uint64_t)v15 + 32) + 72);
        v19 = 0;
        while (!(*(float_u *)v21 >= v16)) {
            v19 = v19 + 1;
            if (v18 == v19) {
                v19 = 0;
                break;
            }
            v21 = v21 + 80;
        }
    }
    *(uint32_u *)&local_80[12] = v19;
    *(uint32_u *)&local_80[8] = 0xffffffff;
    *(uint32_u *)&local_80[28] = 0;
    *(uint64_u *)&local_80[20] = 0xffffffff;
    if (v18 == 0) {
        return 0;
    }
    v22 = 0;
    v23 = 0;
    v24 = 0;
    for (;;) {
        v25 = (int32_t)(v22 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v22 & 0x1f);
        if ((v25 & v23) == 0) {
            v26 = *(ptr_u *)local_80;
            v27 = v26->f0x20_64;
            v28 = (uint8_t)sub_140a0dee0(local_80, (uint64_t)((uint32_t)(v19 + v22) % v18) * 80 + (v27 != 1 ? v27 + (uint64_t)v26 + 32 : 0)) != 0;
            if (v28) break;
            v23 = v23 | v25;
            v24 = v24 | (v28 ? v25 : 0);
        } else if ((v25 & v24) != 0) break;
        v29 = (uint32_t)v22 + 1;
        if (v18 == v29) {
            v22 = v18;
            break;
        }
        v22 = v29;
    }
    v30 = *(ptr_u *)local_80;
    if ((uint32_t)v22 < (v30->f0x1c_32 & 0x7fffffff)) {
        v31 = v30->f0x20_64;
        if (v31 != 1) {
            if (v31 != 0xffffffffffffffe0 - (uint64_t)v30) {
                return 1;
            }
        }
    }
    return 0;
}
