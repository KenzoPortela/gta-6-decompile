#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d43dc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/140073c90.h"
#include "unsorted/140080df0.h"
#include "unsorted/140544050.h"
#include "unsorted/140d11850.h"
#include "unsorted/1410929b0.h"
#include "unsorted/141347610.h"
#include "unsorted/1413f9310.h"
#include "unsorted/141415480.h"
#include "unsorted/14149f8e0.h"
#include "unsorted/14182d400.h"
#include "unsorted/1425314f0.h"
#include "unsorted/14300d490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1570.h"

int8_t sub_141d43dc0(struct class_1462e68f0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v6, *v7, *v16, *v17, *v22, *v23, *v31;
    uint32_t v3, v14, v15, v19, v26, v27, v28, v29;
    struct s_141d43dc0_32 *v4;
    struct s_140d154f0_0 *v5;
    uint64_t v8, v9, v11, v18, v24, v25, v30;
    struct s_141d43dc0_33 *v10;
    uint8_t v12;
    struct s_141d43dc0_34 *v13;
    struct s_141d43dc0_35 *v20;
    int32_t v21;
    uint64_t local_228;
    uint32_t local_21c;
    uint8_t local_218[424];

    v1 = (void *)a6;
    v2 = (void *)a5;
    *(uint128_t *)a4 = 0;
    *(uint64_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0x3f80000000000000;
    *(uint32_u *)v1 = 0;
    if (((a3 == 0) | (a1 == NULL)) != 0) {
        return 0;
    }
    v3 = a1->f0x9c_32;
    local_228 = (uint64_t)a4;
    v4 = (struct s_141d43dc0_32 *)sub_144eaa5a0(v3);
    if (v4 == NULL) {
        v5 = (struct s_140d154f0_0 *)sub_144fa4a90(v3);
        if (v5 == NULL) {
            return 0;
        }
        sub_140d154f0(v5, local_218);
        if (*(uint32_u *)local_218 == 0) {
            return 0;
        }
        sub_140d154f0(v5, &local_21c);
        v6 = (void *)sub_140081790(local_21c);
    } else {
        v6 = (void *)v4->f0x28_64;
    }
    if (v6 == NULL) {
        return 0;
    }
    sub_1450e1570(local_218, v6, a2);
    v7 = (void *)sub_141092ec0(local_218);
    *(uint32_u *)&local_218[412] = 0;
    v8 = *(uint64_u *)&local_218[416];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v9 = *(uint64_u *)&local_218[384];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    if (v7 == NULL) {
        return 0;
    }
    v10 = (struct s_141d43dc0_33 *)sub_14182f450(v7, 1, a3);
    if (v10 == NULL) {
        v11 = sub_141347610(a3);
        v12 = (uint8_t)sub_1450e1330(v6, 10);
        if ((uint8_t)v11 == v12) {
            return 0;
        }
        if (v12 == 0) {
            sub_14149f8e0(local_218, a3);
        } else {
            sub_14300d490(local_218, a3);
        }
        v10 = (struct s_141d43dc0_33 *)sub_14182f450(v7, 1, *(uint32_u *)local_218);
        if (v10 == NULL) {
            return 0;
        }
    }
    v13 = *(ptr_u *)&g_148568370;
    if (v13 == NULL) {
        return 0;
    }
    v14 = v10->f0xc_32;
    if (v14 == 0) {
        return 0;
    }
    if (v13->f0x20_8 != 1 || v13->f0x21_8 == 1) {
        v15 = v13->f0x14_32;
        if (v15 == 0) {
            return 0;
        }
        v16 = (void *)v13->f0x18_64;
        v17 = *(ptr_u *)&g_14ab83ec0;
        v18 = 0;
        for (;;) {
            v19 = *(uint32_u *)(v16 + v18);
            v20 = v17 + v19;
            if (*(uint32_u *)((v19 != 0 ? (uint64_t)v20 : (uint64_t)v19) + 32) == v14) break;
            v18 = v18 + 4;
            if ((uint64_t)v15 << 2 == v18) {
                return 0;
            }
        }
    } else {
        v21 = v13->f0x14_32 - 1;
        if (v21 < 0) {
            return 0;
        }
        v22 = (void *)v13->f0x18_64;
        v23 = *(ptr_u *)&g_14ab83ec0;
        v24 = 0;
        v25 = (uint32_t)v21;
        for (;;) {
            v26 = (uint32_t)(v24 + v25) >> 1;
            v27 = *(uint32_u *)(v22 + ((uint64_t)v26 << 2));
            v20 = v23 + v27;
            v28 = *(uint32_u *)((v27 != 0 ? (uint64_t)v20 : (uint64_t)v27) + 32);
            if (v28 == v14) break;
            if (v28 > v14) {
                v25 = v26 - 1;
            } else {
                v24 = v26 + 1;
            }
            if ((int32_t)v24 > (int32_t)v25) {
                return 0;
            }
        }
    }
    if (v20 != NULL && v20->f0x19_8 == 1) {
        sub_1425314f0(local_218, v20, 0, a1);
        v29 = *(uint32_u *)local_218;
        *(uint32_u *)v1 = v29;
        v30 = sub_141415480(a1, v29);
        sub_1413f9310(local_218, v20, a1, (uint32_t)v30);
        v31 = (void *)local_228;
        *(uint128_t *)v31 = *(uint128_t *)&local_218[16];
        *(uint128_t *)v2 = *(uint128_t *)local_218;
        return 1;
    }
    return 0;
}
