#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ab5700.h"
#include "unsorted/1401175d0.h"
#include "unsorted/14079a840.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140bec8d0.h"
#include "unsorted/140e5eee0.h"
#include "unsorted/141074e60.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141b67140.h"
#include "unsorted/143dddad0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586bc60.h"

void sub_144ab5700(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v4, v7, v9, v12, v14, v16, v19, v27, v30;
    void *v3, *v5, *v11, *v18;
    uint64_t v6, v10, v13, v17, v21, v22, v23, v24, v25, v28;
    struct s_144ab5700_33 *v8;
    struct s_144ab5700_32 *v15;
    struct s_144ab5700_34 *v20, *v26;
    float v29;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = *(uint32_u *)&g_14a4b9c2c;
    if (v1 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        v4 = *(uint32_u *)&g_14a4b9c2c;
        if (v4 == 0) {
            v2 = 0;
        } else {
            v5 = *(ptr_u *)&g_14a4b9c30;
            *(ptr_u *)&local_4c[4] = v5;
            if (a2 == 0) {
                v6 = 0;
                v2 = 0;
                v7 = v1;
                do {
                    v8 = *(ptr_u *)(v5 + v6);
                    if ((uint8_t)sub_14586bc60(v8->f0x0_64) == 0) goto continue_b26;
                    v9 = v8->f0x10_32;
                    if (v2 != v7) {
                        v10 = v7;
                        v11 = v3;
                        v12 = v9;
                    } else {
                        local_50 = v9;
                        v10 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                        v11 = (void *)sub_144d9c140(4, v10 << 2);
                        if (v7 != 0) {
                            memcpy(v11, v3, (uint64_t)v7 << 2);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(v3);
                        }
                        v12 = local_50;
                    }
                    v5 = *(ptr_u *)&local_4c[4];
                    *(uint32_u *)(v11 + ((uint64_t)v2 << 2)) = v12;
                    v2 = v2 + 1;
                    v7 = v10;
                    v3 = v11;
                continue_b26:
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            } else {
                v13 = 0;
                v2 = 0;
                v14 = v1;
                do {
                    v15 = *(ptr_u *)(v5 + v13);
                    if ((uint8_t)sub_14586bc60(v15->f0x0_64) != 0) goto continue_b13;
                    v16 = v15->f0x10_32;
                    if (v2 != v14) {
                        v17 = v14;
                        v18 = v3;
                        v19 = v16;
                    } else {
                        local_50 = v16;
                        v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
                        v18 = (void *)sub_144d9c140(4, v17 << 2);
                        if (v14 != 0) {
                            memcpy(v18, v3, (uint64_t)v14 << 2);
                        }
                        if (v3 != NULL) {
                            sub_144d9c130(v3);
                        }
                        v19 = local_50;
                    }
                    v5 = *(ptr_u *)&local_4c[4];
                    *(uint32_u *)(v18 + ((uint64_t)v2 << 2)) = v19;
                    v2 = v2 + 1;
                    v14 = v17;
                    v3 = v18;
                continue_b13:
                    v13 = v13 + 8;
                } while ((uint64_t)v4 << 3 != v13);
            }
        }
    }
    v20 = *(ptr_u *)a1;
    if (v20 == NULL) {
        v21 = sub_140aeb590(0, v2, &g_14abc4288);
        *(uint64_u *)a1 = v21;
        v22 = *(uint64_u *)&g_14abce178;
        if (((v22 + 0x1fffff >= v21) & (v22 <= v21)) == 1) {
            v23 = *(uint64_u *)&g_14abce1e8;
            v24 = (uint64_t)a1 - v23;
            if (((v24 > 0xffffff) | ((uint64_t)a1 < v23)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v24 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v20);
    }
    if (v2 != 0) {
        v25 = 0;
        do {
            v26 = *(ptr_u *)a1;
            v27 = v26->f0x8_32;
            if (v27 != v26->f0xc_32) goto continue_b38;
            if (v27 < 32) {
                v28 = 32;
            } else {
                v29 = (float)(int64_t)(uint64_t)v27;
                v30 = f32_to_i64_trunc(v29 + v29);
                v28 = (v27 == v30) + v30;
            }
            v26 = (struct s_144ab5700_34 *)sub_140aeb590(v27, v28, v26->f0x20_64);
            sub_1410752f0(v26, *(uint64_u *)a1);
        continue_b38:
            *(uint32_u *)local_4c = *(uint32_u *)(v3 + v25);
            sub_140e5eee0(v26, local_4c);
            sub_1414a2360(a1, v26);
            v25 = v25 + 4;
        } while ((uint64_t)v2 << 2 != v25);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return;
}
