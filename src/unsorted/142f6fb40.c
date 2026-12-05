#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f6fb40.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1402a5ac0.h"
#include "unsorted/1407c5f70.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140b83ec0.h"
#include "unsorted/1414a1d50.h"
#include "unsorted/141fbace0.h"
#include "unsorted/141fc4bb0.h"
#include "unsorted/145171ec0.h"
#include "unsorted/145171ef0.h"
#include "unsorted/1453c7f30.h"

uint64_t sub_142f6fb40(struct s_142f6fb40_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v6, v17, v18, v20, v21, v24, v25, v29, v30, v31, v33, v42;
    uint64_t v2, v7, v8, v10, v11, v12, v13, v14, v15, v16, v22, v23, v27, v28, v34, v35, v37, v38, v39,
        v40, v41;
    struct s_142f6fb40_0 *v3, *v19;
    int32_t v4, v26;
    void *v5, *v9, *v32, *v36;
    uint8_t local_78[40];
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - a2;
    *(uint32_u *)&local_78[12] = v1;
    *(uint64_u *)&local_78[16] = sub_140aeb590(v1, 0, &g_14abc3cb0);
    *(ptr_u *)&local_78[32] = a1;
    if (a4 == 0) {
        if (a3 <= a2) {
            return *(uint64_u *)&local_78[16];
        }
        v2 = 0;
        v3 = a1;
        do {
            v4 = (uint32_t)(a2 + 1 + v2) + v3->f0x714_32;
            sub_1402a5ca0(local_78, &g_147effe70);
            v5 = *(ptr_u *)local_78;
            if (v5 == NULL) {
                v6 = 0xffffffff;
            } else {
                v6 = (uint32_t)sub_145171ec0(v5);
            }
            *(ptr_u *)(v5 + 8) = (void *)&g_1463ae580;
            sub_140b85030(v5 + 16);
            *(uint64_u *)(v5 + 40) = 0;
            v7 = sub_145171ec0(v5);
            sub_145171ef0(v6);
            v8 = *(uint64_u *)&g_14abce178;
            local_48 = (uint64_t)v5;
            if (((v8 + 0x1fffff >= (uint64_t)v5) & (v8 <= (uint64_t)v5)) != 1) {
                v9 = v5;
            } else {
                v10 = *(uint64_u *)&g_14abce1e8;
                v11 = (uint64_t)&local_48 - v10;
                if (((v11 > 0xffffff) | ((uint64_t)&local_48 < v10)) != 0) {
                    v9 = v5;
                } else {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                    v9 = (void *)local_48;
                }
            }
            v12 = (int64_t)v4 * 1374389535;
            v13 = ((int64_t)(int32_t)(v4 - ((uint32_t)((int64_t)v12 >> 37) + (uint32_t)(v12 >> 63)) * 100) << 4) + ((uint64_t)a1 + 208);
            sub_1414a2400((v9 == NULL ? (uint64_t)v9 : (uint64_t)v9 + 8) + 8, *(uint64_u *)v13, *(uint32_u *)(v13 + 8));
            v14 = *(uint64_u *)&g_14abce178;
            *(ptr_u *)local_78 = v5;
            if (((v14 + 0x1fffff >= (uint64_t)v5) & (v14 <= (uint64_t)v5)) != 1) goto continue_142f6fee9;
            v15 = *(uint64_u *)&g_14abce1e8;
            v16 = (uint64_t)local_78 - v15;
            if (((v16 > 0xffffff) | ((uint64_t)local_78 < v15)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v16 >> 9)) = 1;
            }
        continue_142f6fee9:
            sub_1453c7f30(*(uint64_u *)&local_78[16], (uint32_t)v2, local_78);
            sub_145171ef0((uint32_t)v7);
            v17 = v2 + 1;
            v2 = v17;
            v3 = *(ptr_u *)&local_78[32];
        } while (*(uint32_u *)&local_78[12] != v17);
    } else {
        v18 = a1->f0x718_32;
        if (v18 == 0) {
            return *(uint64_u *)&local_78[16];
        }
        *(uint32_u *)&local_78[28] = a4;
        v19 = a1;
        v20 = 0;
        v21 = a4;
        v22 = a2;
        v23 = 0;
        v24 = v18;
        do {
            v25 = v20 + 1;
            v26 = v19->f0x714_32 + v25;
            v27 = (int64_t)v26 * 1374389535;
            v28 = (uint64_t)a1 + 208 + ((int64_t)(int32_t)(v26 - ((uint32_t)((int64_t)v27 >> 37) + (uint32_t)(v27 >> 63)) * 100) << 4);
            v29 = *(uint32_u *)(v28 + 12);
            if (((v29 != v21) & (v29 != 5)) != 0) {
                v30 = v23;
                v31 = v22;
            } else {
                v31 = v22 - 1;
                if ((int32_t)v22 < 1) {
                    sub_1402a5ca0(local_78, &g_147effe70);
                    v32 = *(ptr_u *)local_78;
                    if (v32 == NULL) {
                        v33 = 0xffffffff;
                    } else {
                        v33 = (uint32_t)sub_145171ec0(v32);
                    }
                    *(ptr_u *)(v32 + 8) = (void *)&g_1463ae580;
                    sub_140b85030(v32 + 16);
                    *(uint64_u *)(v32 + 40) = 0;
                    v34 = sub_145171ec0(v32);
                    sub_145171ef0(v33);
                    v35 = *(uint64_u *)&g_14abce178;
                    local_50 = (uint64_t)v32;
                    if (((v35 + 0x1fffff >= (uint64_t)v32) & (v35 <= (uint64_t)v32)) != 1) {
                        v36 = v32;
                    } else {
                        v37 = *(uint64_u *)&g_14abce1e8;
                        v38 = (uint64_t)&local_50 - v37;
                        if (((v38 > 0xffffff) | ((uint64_t)&local_50 < v37)) != 0) {
                            v36 = v32;
                        } else {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v38 >> 9)) = 1;
                            v36 = (void *)local_50;
                        }
                    }
                    sub_1414a2400((v36 == NULL ? (uint64_t)v36 : (uint64_t)v36 + 8) + 8, *(uint64_u *)v28, *(uint32_u *)(v28 + 8));
                    v39 = *(uint64_u *)&g_14abce178;
                    *(ptr_u *)local_78 = v32;
                    if (((v39 + 0x1fffff >= (uint64_t)v32) & (v39 <= (uint64_t)v32)) == 1) {
                        v40 = *(uint64_u *)&g_14abce1e8;
                        v41 = (uint64_t)local_78 - v40;
                        if (((v41 > 0xffffff) | ((uint64_t)local_78 < v40)) == 0) {
                            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v41 >> 9)) = 1;
                        }
                    }
                    v42 = v23 + 1;
                    sub_1453c7f30(*(uint64_u *)&local_78[16], (uint32_t)v23, local_78);
                    sub_145171ef0((uint32_t)v34);
                    v19 = *(ptr_u *)&local_78[32];
                    v21 = *(uint32_u *)&local_78[28];
                    if (v42 == *(uint32_u *)&local_78[12]) {
                        return *(uint64_u *)&local_78[16];
                    }
                    v30 = v42;
                    v24 = v19->f0x718_32;
                } else {
                    v30 = v23;
                }
            }
            v20 = v25;
            v22 = v31;
            v23 = v30;
        } while (v20 < v24);
    }
    return *(uint64_u *)&local_78[16];
}
