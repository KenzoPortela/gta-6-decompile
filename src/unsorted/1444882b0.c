#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444882b0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/14055fef0.h"
#include "unsorted/141fdc700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145351a80.h"
#include "unsorted/145b34640.h"
#include "unsorted/145b93da0.h"
#include "unsorted/145b944d0.h"

void sub_1444882b0(uint32_t a1, uint32_t a2, float a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6, v12, v15, v18, v19, v22, v26, v27, v28;
    uint64_t v7, v10, v14, v16, v21, v23, v29;
    void *v8, *v9, *v11, *v13, *v17, *v20, *v24, *v30, *v31;
    uint16_t v25;
    uint32_t local_5c;
    uint8_t local_58[16];

    local_5c = a1;
    if (a1 == 0) {
        return;
    }
    v1 = a10;
    v2 = a9;
    v3 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
    v4 = f32_to_i64_trunc(a3 * 3600.0f);
    v5 = v3 < v4 ? 0 : v3 - v4;
    sub_145b944d0(local_58, &local_5c);
    v6 = *(uint32_u *)&local_58[12];
    v7 = (uint64_t)(v6 & 0xf) * 112 + ((uint64_t)(v6 >> 4) * 1808 + *(uint64_u *)local_58);
    v8 = (void *)(v7 + 24);
    *(uint32_u *)(v7 + 40) = v5;
    v9 = (void *)(v7 + 28);
    *(uint32_u *)v9 = 0;
    if (v2 != 0) {
        if (*(uint32_u *)v8 != 0) {
            v10 = 0;
            v11 = *(ptr_u *)(v7 + 32);
        } else {
            v11 = (void *)sub_144d9c140(4, 4);
            v12 = *(uint32_u *)v9;
            if (v12 != 0) {
                memcpy(v11, *(uint64_u *)(v7 + 32), (uint64_t)v12 << 2);
            }
            v13 = (void *)(v7 + 32);
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(ptr_u *)v13 = v11;
            *(uint32_u *)v8 = 1;
            v10 = *(uint32_u *)v9;
        }
        *(uint32_u *)v9 = v10 + 1;
        *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v2;
    }
    if (v1 != 0) {
        v15 = *(uint32_u *)v9;
        if (v15 != *(uint32_u *)v8) {
            v16 = v15;
            v17 = *(ptr_u *)(v7 + 32);
        } else {
            v18 = (v15 > 1 ? v15 >> 1 : 1) + v15;
            v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
            v19 = *(uint32_u *)v9;
            if (v19 != 0) {
                memcpy(v17, *(uint64_u *)(v7 + 32), (uint64_t)v19 << 2);
            }
            v20 = (void *)(v7 + 32);
            v21 = *(uint64_u *)v20;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            *(ptr_u *)v20 = v17;
            *(uint32_u *)v8 = v18;
            v16 = *(uint32_u *)v9;
        }
        *(uint32_u *)v9 = v16 + 1;
        *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v16 << 2)) = v1;
    }
    sub_145b93da0(local_58, &local_5c);
    v22 = *(uint32_u *)&local_58[12];
    v23 = (v22 & 0xf) * 80 + ((uint64_t)(v22 >> 4) * 1296 + *(uint64_u *)local_58);
    v24 = (void *)(v23 + 88);
    v25 = *(uint16_u *)v24;
    if (v25 == 0) {
        v26 = a7;
        v27 = a6;
        v28 = a5;
        *(uint32_u *)(v23 + 32) = a8;
        *(uint128_t *)(v23 + 48) = *(uint128_t *)a4;
        *(uint32_u *)(v23 + 64) = v28;
        *(uint32_u *)(v23 + 68) = v27;
        *(uint32_u *)(v23 + 72) = v26;
    }
    sub_14055fef0(local_58);
    *(uint32_u *)local_58 = v5;
    *(uint32_u *)&local_58[4] = a2;
    if (v25 != *(uint16_u *)(v23 + 90)) {
        v29 = v25;
    } else {
        sub_141fdc700(v23 + 80, (uint64_t)v25 + 16, v25);
        v29 = *(uint16_u *)v24;
    }
    v30 = *(ptr_u *)(v23 + 80);
    *(uint16_u *)v24 = v29 + 1;
    v31 = v30 + (uint64_t)(uint16_t)v29 * 12;
    *(uint64_u *)v31 = *(uint64_u *)local_58;
    *(uint32_u *)(v31 + 8) = *(uint32_u *)&local_58[8];
    sub_145b34640(a1);
    return;
}
