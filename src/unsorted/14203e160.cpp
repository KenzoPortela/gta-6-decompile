#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14203e160.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002dec0.h"
#include "unsorted/1401bcf70.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140c03ec0.h"
#include "unsorted/1417773b0.h"
#include "unsorted/14190a140.h"
#include "unsorted/141abd610.h"
#include "unsorted/144f96a30.h"

int8_t class_1464832c0::vf4(struct s_14002dec0_36 *a2)
{
    struct s_14203e160_32 *v1;
    struct s_14203e160_33 *v2;
    struct s_14203e160_34 *v3;
    uint32_t v4, v7, v10, v12, v17, v21, v24, v25, v26, v28, v29, v31, v35, v38, v39, v45, v46, v47, v51,
        v54;
    void *v5, *v9, *v20, *v42;
    uint64_t v6, v15, v18, v27, v30, v33, v40, v41, v43, v44, v49, v53, v55;
    struct s_14203e160_44 *v8;
    struct s_14203e160_45 *v11;
    int32_t v13;
    struct s_14203e160_47 *v14;
    struct s_14203e160_35 *v16;
    struct s_140c05810_0 *v19;
    struct s_14203e160_37 *v22;
    struct s_14203e160_39 *v23;
    struct s_14203e160_40 *v32;
    bool v34, v50;
    struct s_14203e160_41 *v36;
    float v37;
    struct s_14203e160_42 *v48;
    struct s_14203e160_43 *v52;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[72];

    *(ptr_u *)&local_c0[56] = this;
    v1 = (struct s_14203e160_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14203e160_33 *)v1->f0x18_64;
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0x30141933)   == 0) {
        return 0;
    }
    if ((uint8_t)VCALL(v2, 0)(v2, 0xa2e57123)   == 0) {
        return 0;
    }
    v3 = (struct s_14203e160_34 *)sub_1401bcff0(v2);
    v4 = v3->f0x1d4_32;
    if (v4 != 0) {
        v5 = (void *)(v3->f0x1d8_64 + 8);
        v6 = (uint64_t)v4 << 4;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v5)) - 8);
            if (v7 != 0) {
                v8 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                v9 = (void *)v8->f0x28_64;
                v10 = (uint32_t)sub_141abd610(v8->f0x20_32, v9, v7);
                if (v10 != -1) {
                    v11 = (struct s_14203e160_45 *)sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v9)) + (uint64_t)(v10 >> 4) * 272 + ((v10 & 0xf) << 4) + 20)), v5);
                    if (v11 != NULL) {
                        v12 = *(uint32_u *)(*(uint64_u *)&local_c0[56] + 16);
                        *(uint64_u *)local_c0 = v11->f0x40_64;
                        *(uint64_u *)&local_c0[8] = 0xffffffff;
                        *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_c0[24] = 0;
                        *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
                        *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
                        *(uint32_u *)&local_c0[48] = v12;
                        sub_14177d5c0(((struct s_140a0dee0_0 *)(local_c0)));
                        sub_14177d5c0(((struct s_140a0dee0_0 *)(local_c0)));
                        v13 = *(uint32_u *)&local_c0[8];
                        if (v13 >= *(int32_u *)&local_c0[16]) {
                            v14 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
                            if (v13 < (int32_t)(v14->f0x1c_32 & 0x7fffffff) && (v15 = v14->f0x20_64, ((v15 != 1) & (v15 != 0xffffffffffffffe0 - (uint64_t)v14)) != 0)) {
                                return 1;
                            }
                        }
                    }
                }
            }
            if (v6 == 16) break;
            v5 = ((char *)(v5)) + 16;
            v6 = v6 - 16;
        }
    }
    v16 = (struct s_14203e160_35 *)sub_1401bcff0(v2);
    v17 = v16->f0x224_32;
    if (v17 == 0) {
        return 0;
    }
    v18 = v16->f0x228_64;
    local_d0 = v18;
    *(uint64_u *)&local_c0[64] = ((uint64_t)v17 << 4) + v18;
    for (;;) {
        v19 = (struct s_140c05810_0 *)sub_140c05930(*(uint32_u *)local_d0);
        if (v19 == NULL) goto continue_b42;
        v20 = (void *)sub_140c05810(v19, *(uint32_u *)(local_d0 + 8), 1);
        if (v20 == NULL) goto continue_b42;
        if ((uint32_t)VCALL(v20, 36)(v20)   == 0) goto continue_b42;
        local_c8 = (uint64_t)v20;
        v21 = 0;
        for (;;) {
            v22 = (struct s_14203e160_37 *)VCALL(v20, 37)(v20, v21);
            if (v22 == NULL) goto continue_b38;
            v23 = (struct s_14203e160_39 *)v22->f0x40_64;
            v24 = *(uint32_u *)(*(uint64_u *)&local_c0[56] + 16);
            *(ptr_u *)local_c0 = v23;
            *(uint64_u *)&local_c0[32] = 0x3f80000000000000;
            *(uint64_u *)&local_c0[40] = 0x7ea9dfc47ea9dfc4;
            *(uint32_u *)&local_c0[48] = v24;
            v25 = v23->f0x1c_32;
            *(uint64_u *)&local_c0[24] = 0;
            *(uint64_u *)&local_c0[8] = 0xffffffff;
            *(uint64_u *)&local_c0[16] = 0xffffffffffffffff;
            v26 = v25 & 0x7fffffff;
            if (v26 == 0) goto continue_b38;
            v27 = 0;
            v28 = 0;
            v29 = 0;
            v30 = 0;
            for (;;) {
                v31 = (int32_t)(v27 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v27 & 0x1f);
                if ((v31 & v28) == 0) {
                    v32 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                    v33 = v32->f0x20_64;
                    v34 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((v33 != 1 ? v33 + (uint64_t)v32 + 32 : 0) + v30))) != 0;
                    if (v34) {
                        v35 = v31;
                    } else {
                        v35 = 0;
                    }
                    if (v34) break;
                    v28 = v28 | v31;
                    v29 = v29 | v35;
                } else if ((v31 & v29) != 0) break;
                v30 = v30 + 80;
                if (((uint64_t)v26 << 4) + ((uint64_t)v26 << 6) == v30) {
                    v27 = v26;
                    break;
                }
                v27 = v27 + 1;
            }
            v36 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v37 = *(float_u *)&local_c0[32];
            v38 = v36->f0x1c_32;
            *(uint32_u *)&local_c0[16] = v27;
            v39 = v38 & 0x7fffffff;
            if (!(v37 > 0.0f)) {
                v40 = 0;
                v20 = (void *)local_c8;
            } else {
                v20 = (void *)local_c8;
                if (v39 == 0) goto continue_b38;
                v41 = v36->f0x20_64;
                v42 = (void *)((v41 == 1 ? 0 : v41 + (uint64_t)v36 + 32) + 72);
                v43 = 0;
                for (;;) {
                    if (*(float_u *)v42 >= v37) break;
                    v43 = v43 + 1;
                    if (v39 == v43) {
                        v40 = 0;
                        goto L_b29;
                    }
                    v42 = ((char *)(v42)) + 80;
                }
                v40 = (uint32_t)v43;
            }
        L_b29:
            *(uint32_u *)&local_c0[12] = v40;
            *(uint32_u *)&local_c0[8] = 0xffffffff;
            *(uint32_u *)&local_c0[28] = 0;
            *(uint64_u *)&local_c0[20] = 0xffffffff;
            if (v39 == 0) goto continue_b38;
            v44 = 0;
            v45 = 0;
            v46 = 0;
            for (;;) {
                v47 = (int32_t)(v44 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v44 & 0x1f);
                if ((v47 & v45) == 0) {
                    v48 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_c0));
                    v49 = v48->f0x20_64;
                    v50 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_c0)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v40 + v44) % v39) * 80 + (v49 != 1 ? v49 + (uint64_t)v48 + 32 : 0)))) != 0;
                    if (v50) break;
                    v45 = v45 | v47;
                    v46 = v46 | (v50 ? v47 : 0);
                } else if ((v47 & v46) != 0) break;
                v51 = (uint32_t)v44 + 1;
                if (v39 == v51) {
                    v44 = v39;
                    break;
                }
                v44 = v51;
            }
            v52 = ((struct s_140014650_34 *)(*(ptr_u *)local_c0));
            v20 = (void *)local_c8;
            if ((uint32_t)v44 >= (v52->f0x1c_32 & 0x7fffffff)) goto continue_b38;
            v53 = v52->f0x20_64;
            if (((v53 != 1) & (v53 != 0xffffffffffffffe0 - (uint64_t)v52)) != 0) {
                return 1;
            }
        continue_b38:
            v54 = v21 + 1;
            if (v54 < (uint32_t)VCALL(v20, 36)(v20)) {
                v21 = v54;
            } else {
                break;
            }
        }
    continue_b42:
        v55 = local_d0 + 16;
        local_d0 = v55;
        if (v55 == *(uint64_u *)&local_c0[64]) {
            return 0;
        }
    }
}
