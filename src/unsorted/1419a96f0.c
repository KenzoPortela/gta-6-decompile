#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a96f0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140014650.h"
#include "unsorted/1404f4ef0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/1412eab00.h"
#include "unsorted/14134c740.h"
#include "unsorted/1417773b0.h"

int32_t sub_1419a96f0(struct s_1419a96f0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1, v2, v9, v10, v12, v13, v15, v19, v22, v23, v28, v29, v30, v34;
    uint64_t v3, v11, v14, v17, v24, v25, v27, v32, v36, v37;
    struct s_1419a96f0_32 *v4;
    void *v5, *v26;
    struct s_1419a96f0_33 *v6;
    struct s_1419a96f0_34 *v7;
    struct s_1419a96f0_35 *v8;
    struct s_1419a96f0_36 *v16;
    bool v18, v33;
    struct s_1419a96f0_37 *v20;
    float v21;
    struct s_1419a96f0_38 *v31;
    struct s_1419a96f0_39 *v35;
    uint64_t local_88;
    uint8_t local_80[64];

    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((a1->f0x154_8 & 1) != 0) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x3a4_32;
    v3 = a1->f0x158_64;
    v4 = (struct s_1419a96f0_32 *)sub_141778eb0(v3, v2);
    if (v4 != NULL && (v4->f0x148_8 & 0x20) != 0) {
        return (uint64_t)v1;
    }
    v5 = (void *)sub_141778ed0(v3, v2);
    if (v5 != NULL) {
        if ((uint8_t)VCALL(v5, 76)(v5)   != 0) {
            return (uint64_t)v1;
        }
    }
    v6 = (struct s_1419a96f0_33 *)sub_1412eaca0(a1->f0x10_64, a1->f0x5f0_32);
    if (v6 != NULL) {
        v7 = (struct s_1419a96f0_34 *)v6->f0x68_64;
        if (v7 != NULL) {
            v8 = (struct s_1419a96f0_35 *)v7->f0x40_64;
            *(ptr_u *)local_80 = v8;
            *(uint64_u *)&local_80[32] = 0x3f80000000000000;
            *(uint64_u *)&local_80[40] = 0xd6377bb1ac81992e;
            *(uint32_u *)&local_80[48] = 0xa7c897b9;
            v9 = v8->f0x1c_32;
            *(uint64_u *)&local_80[24] = 0;
            *(uint64_u *)&local_80[8] = 0xffffffff;
            *(uint64_u *)&local_80[16] = 0xffffffffffffffff;
            v10 = v9 & 0x7fffffff;
            if (v10 != 0) {
                *(uint64_u *)&local_80[56] = v10;
                local_88 = (uint64_t)a1;
                v11 = 0;
                v12 = 0;
                v13 = 0;
                v14 = 0;
                for (;;) {
                    v15 = (int32_t)(v11 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v11 & 0x1f);
                    if ((v15 & v12) == 0) {
                        v16 = *(ptr_u *)local_80;
                        v17 = v16->f0x20_64;
                        v18 = (uint8_t)sub_140a0dee0(local_80, (v17 != 1 ? v17 + (uint64_t)v16 + 32 : 0) + v14) != 0;
                        if (v18) {
                            v19 = v15;
                        } else {
                            v19 = 0;
                        }
                        if (v18) break;
                        v12 = v12 | v15;
                        v13 = v13 | v19;
                    } else if ((v15 & v13) != 0) break;
                    v14 = v14 + 80;
                    if (((uint64_t)v10 << 4) + ((uint64_t)v10 << 6) == v14) {
                        v11 = *(uint64_u *)&local_80[56];
                        break;
                    }
                    v11 = v11 + 1;
                }
                v20 = *(ptr_u *)local_80;
                v21 = *(float_u *)&local_80[32];
                v22 = v20->f0x1c_32;
                *(uint32_u *)&local_80[16] = v11;
                v23 = v22 & 0x7fffffff;
                if (!(v21 > 0.0f)) {
                    a1 = (struct s_1419a96f0_0 *)local_88;
                    v24 = 0;
                } else {
                    a1 = (struct s_1419a96f0_0 *)local_88;
                    if (v23 == 0) goto L_b34;
                    v25 = v20->f0x20_64;
                    v26 = (void *)((v25 == 1 ? 0 : v25 + (uint64_t)v20 + 32) + 72);
                    v24 = 0;
                    for (;;) {
                        if (*(float_u *)v26 >= v21) break;
                        v24 = v24 + 1;
                        if (v23 == v24) {
                            v24 = 0;
                            break;
                        }
                        v26 = v26 + 80;
                    }
                }
                *(uint32_u *)&local_80[12] = v24;
                *(uint32_u *)&local_80[8] = 0xffffffff;
                *(uint32_u *)&local_80[28] = 0;
                *(uint64_u *)&local_80[20] = 0xffffffff;
                if (v23 != 0) {
                    v27 = 0;
                    v28 = 0;
                    v29 = 0;
                    for (;;) {
                        v30 = (int32_t)(v27 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v27 & 0x1f);
                        if ((v30 & v28) == 0) {
                            v31 = *(ptr_u *)local_80;
                            v32 = v31->f0x20_64;
                            v33 = (uint8_t)sub_140a0dee0(local_80, (uint64_t)((uint32_t)(v24 + v27) % v23) * 80 + (v32 != 1 ? v32 + (uint64_t)v31 + 32 : 0)) != 0;
                            if (v33) break;
                            v28 = v28 | v30;
                            v29 = v29 | (v33 ? v30 : 0);
                        } else if ((v30 & v29) != 0) break;
                        v34 = (uint32_t)v27 + 1;
                        if (v23 == v34) {
                            v27 = v23;
                            break;
                        }
                        v27 = v34;
                    }
                    v35 = *(ptr_u *)local_80;
                    a1 = (struct s_1419a96f0_0 *)local_88;
                    if ((uint32_t)v27 < (v35->f0x1c_32 & 0x7fffffff)) {
                        v36 = v35->f0x20_64;
                        if (((v36 != 1) & (v36 != 0xffffffffffffffe0 - (uint64_t)v35)) != 0) {
                            v1 = 0;
                            return (uint64_t)v1;
                        }
                    }
                }
            }
        }
    }
L_b34:
    v37 = sub_14134c740(a1, 0, 1, 0, 1);
    return v37;
}
