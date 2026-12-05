#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14243e700.h"
#include "unsorted/140078fe0.h"
#include "unsorted/1401f6780.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141ab5cd0.h"
#include "unsorted/1423f4a80.h"
#include "unsorted/144dda430.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213f90.h"
#include "unsorted/145254c50.h"
#include "unsorted/1452b3070.h"

void sub_14243e700(struct s_14243e700_0 *a1, uint32_t a2, void *a3)
{
    struct s_14243e700_32 *v1;
    struct s_14243e700_33 *v2;
    uint64_t v3, v4, v10, v11, v14, v16, v19, v20, v24, v27, v28, v32, v35, v36, v40;
    uint32_t v5, v6, v9, v12, v13, v15, v18, v21, v22, v23, v26, v29, v30, v31, v34, v37, v38, v39;
    uint16_t v7;
    struct s_1451fcd90_0 *v8, *v17, *v25, *v33;
    uint8_t local_3f8[8];
    uint8_t local_3f0[8];
    uint8_t local_3e8[8];
    uint8_t local_3e0[8];
    uint128_t local_3d8;
    uint8_t local_5e[46];

    v1 = (struct s_14243e700_32 *)a1->f0x7498_64;
    if (v1 == NULL) {
        return;
    }
    if (*(int32_u *)&g_14aaf3050 < 1) {
        return;
    }
    if ((uint8_t)sub_145254c50(0) != 0) {
        return;
    }
    v2 = (struct s_14243e700_33 *)v1->f0xb010_64;
    if (v2 == NULL) {
        return;
    }
    sub_1452b3070(&local_3d8);
    v3 = *(uint64_u *)&g_14ab7ef38;
    local_3d8 = *(uint128_t *)a3;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    v5 = (uint32_t)v4 & 0x7fffffff;
    v6 = v5 - (uint32_t)(((uint64_t)v5 * 0x288df0cb) >> 36) * 101;
    v7 = v2->f0x70_16;
    if (a2 == 0) {
        if (v6 <= v7) {
            v8 = *(ptr_u *)&g_147596448;
            v9 = (uint32_t)sub_1451fcdb0(v8);
            if (v9 != 0 && v8 != NULL) {
                v10 = 0;
                v11 = v9 - 1;
                do {
                    v12 = (uint32_t)(v10 + v11) >> 1;
                    v13 = (uint32_t)sub_1451fcd90(v8, v12);
                    if (v13 < 0x8caed0e7) {
                        v10 = v12 + 1;
                    } else {
                        if (v13 == 0x8caed0e7) {
                            v14 = (uint64_t)local_3e8;
                            v15 = v12;
                            v16 = *(uint32_u *)&g_147596454;
                            sub_145213f90(v14, v8, v16, v15);
                            goto L_b49;
                        }
                        v11 = v12 - 1;
                    }
                } while ((int32_t)v10 <= (int32_t)v11);
            }
            v14 = (uint64_t)local_3e8;
            *(uint64_u *)v14 = 0xffffffffffffffff;
        } else {
            v17 = *(ptr_u *)&g_147596448;
            v18 = (uint32_t)sub_1451fcdb0(v17);
            if (v18 != 0 && v17 != NULL) {
                v19 = 0;
                v20 = v18 - 1;
                do {
                    v21 = (uint32_t)(v19 + v20) >> 1;
                    v22 = (uint32_t)sub_1451fcd90(v17, v21);
                    if (v22 < 0xc83ed054) {
                        v19 = v21 + 1;
                    } else {
                        if (v22 == 0xc83ed054) {
                            v14 = (uint64_t)local_3e0;
                            v23 = v21;
                            v24 = *(uint32_u *)&g_147596454;
                            sub_145213f90(v14, v17, v24, v23);
                            goto L_b49;
                        }
                        v20 = v21 - 1;
                    }
                } while ((int32_t)v19 <= (int32_t)v20);
            }
            v14 = (uint64_t)local_3e0;
            *(uint64_u *)v14 = 0xffffffffffffffff;
        }
    } else if (v6 <= v7) {
        v25 = *(ptr_u *)&g_147596448;
        v26 = (uint32_t)sub_1451fcdb0(v25);
        if (v26 != 0 && v25 != NULL) {
            v27 = 0;
            v28 = v26 - 1;
            do {
                v29 = (uint32_t)(v27 + v28) >> 1;
                v30 = (uint32_t)sub_1451fcd90(v25, v29);
                if (v30 < 0xaf693dfa) {
                    v27 = v29 + 1;
                } else {
                    if (v30 == 0xaf693dfa) {
                        v14 = (uint64_t)local_3f8;
                        v31 = v29;
                        v32 = *(uint32_u *)&g_147596454;
                        sub_145213f90(v14, v25, v32, v31);
                        goto L_b49;
                    }
                    v28 = v29 - 1;
                }
            } while ((int32_t)v27 <= (int32_t)v28);
        }
        v14 = (uint64_t)local_3f8;
        *(uint64_u *)v14 = 0xffffffffffffffff;
    } else {
        v33 = *(ptr_u *)&g_147596448;
        v34 = (uint32_t)sub_1451fcdb0(v33);
        if (v34 != 0 && v33 != NULL) {
            v35 = 0;
            v36 = v34 - 1;
            do {
                v37 = (uint32_t)(v35 + v36) >> 1;
                v38 = (uint32_t)sub_1451fcd90(v33, v37);
                if (v38 < 0x35fcf7e8) {
                    v35 = v37 + 1;
                } else {
                    if (v38 == 0x35fcf7e8) {
                        v14 = (uint64_t)local_3f0;
                        v39 = v37;
                        v40 = *(uint32_u *)&g_147596454;
                        sub_145213f90(v14, v33, v40, v39);
                        goto L_b49;
                    }
                    v36 = v37 - 1;
                }
            } while ((int32_t)v35 <= (int32_t)v36);
        }
        v14 = (uint64_t)local_3f0;
        *(uint64_u *)v14 = 0xffffffffffffffff;
    }
L_b49:
    sub_1404a75b0((void *)a1 + 32, *(uint64_u *)v14, 0, &local_3d8);
    sub_144de1380(local_5e);
    return;
}
