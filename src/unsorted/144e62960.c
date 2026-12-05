#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144e62960.h"
#include "unsorted/140006000.h"
#include "unsorted/140007d30.h"
#include "unsorted/140019da0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140047e70.h"
#include "unsorted/1401f1940.h"
#include "unsorted/141430f40.h"
#include "unsorted/144da5740.h"

int32_t sub_144e62960(uint32_t a1, uint64_t a2, struct s_144da5a50_0 *a3, struct s_144e62960_3 *a4, uint64_t a5)
{
    struct s_144e62960_32 *v1, *v14, *v27;
    uint32_t v2, v10, v12, v18, v29, v30, v34, v39, v40, v44, v49, v50, v54;
    uint16_t v3, v5, v8, v21, v24, v26;
    struct s_144e62960_40 *v4;
    uint128_t v6;
    uint64_t v7, v11, v15, v16, v17, v23, v32, v35, v42, v45, v52, v55;
    int16_t v9, v25;
    struct s_144e62960_43 *v13;
    void *v19, *v22, *v31, *v33, *v36, *v41, *v43, *v46, *v51, *v53, *v56;
    struct s_144e62960_33 *v20;
    struct s_144e62960_34 *v28;
    struct s_144e62960_35 *v37;
    struct s_144e62960_36 *v38;
    struct s_144e62960_37 *v47;
    struct s_144e62960_38 *v48;
    struct s_144e62960_39 *v57;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[60];

    *(uint64_u *)&local_a4[20] = a2;
    if (a1 == 0) {
        sub_140047e70(a4->f0x0_64, a4->f0x30_32, 0xf791a95f, local_a4, &local_ac);
        sub_140047e70(a4->f0x0_64, a4->f0x30_32, 0x98e1750c, local_a4, &local_ac);
        sub_140047e70(a4->f0x0_64, a4->f0x30_32, 0x7aaa9f60, local_a4, &local_ac);
        v1 = (struct s_144e62960_32 *)a5;
    } else {
        v2 = a4->f0x34_32;
        *(ptr_u *)&local_a4[52] = a4;
        *(uint64_u *)&local_a4[12] = a1;
        v3 = ((v2 >> 2) + 0x7ff8) | 0x8000;
        if (a3 == NULL) {
            v1 = (struct s_144e62960_32 *)a5;
            *(uint64_u *)&local_a4[28] = 0;
            *(uint32_u *)&local_a4[44] = 0;
            do {
                v4 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (*(uint64_u *)&local_a4[28] << 3));
                *(ptr_u *)&local_a4[36] = v4;
                v5 = v4->f0x6c_16;
                if (v5 != 0) {
                    *(uint64_u *)&local_a4[4] = *(uint64_u *)(*(uint64_u *)&local_a4[36] + 64);
                    v6 = (uint32_t)*(uint64_u *)&local_a4[28] & 0x3f;
                    v7 = 0;
                    do {
                        v1->f0x8_32 = ((uint128_t)v1->f0x8_32 & 0xf800ffc0) | insert128(v6, (uint16_t)((uint32_t)v7 & 0x7ff), 16, 16);
                        v8 = v1->f0x6_16;
                        v1->f0x6_16 = v8 | 0x7ff;
                        v9 = *(uint16_u *)(*(uint64_u *)&local_a4[4] + (v7 << 1));
                        if (v9 < 0) {
                            sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_a4[36] + 40) + v7 * 80 + 44), local_a4);
                            v10 = *(uint32_u *)local_a4;
                            if (v10 == 0) goto continue_144e62e20;
                            v11 = 0;
                            v12 = 0;
                            do {
                                v13 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v11 << 3));
                                if ((uint8_t)sub_140047dc0(v13, v10, &local_ac) != 0) {
                                    v1->f0x6_16 = ((uint32_t)v1->f0x6_16 & 0xfffff800) | ((v12 + local_ac) & 0x7ff);
                                    break;
                                }
                                v11 = v11 + 1;
                                v12 = v12 + v13->f0x6c_16;
                            } while (*(uint64_u *)&local_a4[12] != v11);
                        } else {
                            v1->f0x6_16 = (((uint16_t)v9 + *(uint32_u *)&local_a4[44]) & 0x7ff) | ((uint32_t)v8 & 0xfffff800);
                        }
                    continue_144e62e20:
                        v14 = (void *)v1 + 12;
                        v1->f0x0_16 = v3;
                        v1->f0x2_16 = v3;
                        v1->f0x4_16 = v3;
                        v7 = v7 + 1;
                        v1 = v14;
                    } while (v7 != v5);
                    v1 = v14;
                }
                v15 = *(uint64_u *)&local_a4[28];
                *(uint32_u *)&local_a4[44] = *(uint32_u *)&local_a4[44] + v5;
                v16 = v15 + 1;
                *(uint64_u *)&local_a4[28] = v16;
            } while (v16 != *(uint64_u *)&local_a4[12]);
        } else {
            v17 = 0;
            v18 = 0;
            v1 = (struct s_144e62960_32 *)a5;
            do {
                v19 = *(ptr_u *)&local_a4[20];
                *(uint64_u *)&local_a4[44] = v17;
                v20 = *(ptr_u *)(v19 + (v17 << 3));
                v21 = v20->f0x6c_16;
                *(uint32_u *)&local_a4[36] = v21;
                if (v21 != 0) {
                    v22 = (void *)v20->f0x40_64;
                    *(uint64_u *)&local_a4[4] = v18;
                    v23 = 0;
                    for (;;) {
                        v1->f0x8_32 = ((uint128_t)v1->f0x8_32 & 0xf800ffc0) | insert128((uint128_t)((uint32_t)v17 & 0x3f), (uint16_t)((uint32_t)v23 & 0x7ff), 16, 16);
                        v24 = v1->f0x6_16;
                        v1->f0x6_16 = v24 | 0x7ff;
                        v25 = *(uint16_u *)(v22 + (v23 << 1));
                        if (v25 < 0) {
                            v26 = ((uint32_t)v24 & 0xfffff800) | ((uint32_t)sub_144da5a50(a3, (uint32_t)(*(uint64_u *)&local_a4[4] + v23)) & 0x7ff);
                        } else {
                            v26 = (((uint16_t)v25 + v18) & 0x7ff) | ((uint32_t)v24 & 0xfffff800);
                        }
                        v27 = (void *)v1 + 12;
                        v1->f0x6_16 = v26;
                        v1->f0x0_16 = v3;
                        v1->f0x2_16 = v3;
                        v1->f0x4_16 = v3;
                        v23 = v23 + 1;
                        if (v21 == v23) {
                            v1 = v27;
                            break;
                        } else {
                            v1 = v27;
                        }
                    }
                }
                v17 = *(uint64_u *)&local_a4[44] + 1;
                v18 = v18 + *(uint32_u *)&local_a4[36];
            } while (v17 != *(uint64_u *)&local_a4[12]);
        }
        v28 = *(ptr_u *)&local_a4[52];
        sub_140047e70(v28->f0x0_64, v28->f0x30_32, 0xf791a95f, local_a4, &local_ac);
        v29 = *(uint32_u *)local_a4;
        v30 = local_ac;
        v31 = (void *)v28->f0x0_64;
        *(uint64_u *)&local_a4[4] = v30;
        if (v29 < v30) {
            v32 = v29;
            do {
                v33 = v31 + v32 * 12;
                v34 = *(uint32_u *)v33;
                v35 = 0;
                v36 = (void *)a5;
                do {
                    v37 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v35 << 3));
                    if ((uint8_t)sub_140047dc0(v37, v34, &local_a8) != 0) {
                        *(uint16_u *)(v36 + (int64_t)(int32_t)local_a8 * 12) = *(uint16_u *)(v33 + 10);
                        break;
                    }
                    v35 = v35 + 1;
                    v36 = v36 + (uint64_t)v37->f0x6c_16 * 12;
                } while (*(uint64_u *)&local_a4[12] != v35);
                v32 = v32 + 1;
            } while (v32 != *(uint64_u *)&local_a4[4]);
        }
        v38 = *(ptr_u *)&local_a4[52];
        sub_140047e70(v31, v38->f0x30_32, 0x98e1750c, local_a4, &local_ac);
        v39 = local_ac;
        v40 = *(uint32_u *)local_a4;
        v41 = (void *)v38->f0x0_64;
        *(uint64_u *)&local_a4[4] = v39;
        if (v40 < v39) {
            v42 = v40;
            do {
                v43 = v41 + v42 * 12;
                v44 = *(uint32_u *)v43;
                v45 = 0;
                v46 = (void *)a5;
                do {
                    v47 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v45 << 3));
                    if ((uint8_t)sub_140047dc0(v47, v44, &local_a8) != 0) {
                        *(uint16_u *)(v46 + (int64_t)(int32_t)local_a8 * 12 + 2) = *(uint16_u *)(v43 + 10);
                        break;
                    }
                    v45 = v45 + 1;
                    v46 = v46 + (uint64_t)v47->f0x6c_16 * 12;
                } while (*(uint64_u *)&local_a4[12] != v45);
                v42 = v42 + 1;
            } while (v42 != *(uint64_u *)&local_a4[4]);
        }
        v48 = *(ptr_u *)&local_a4[52];
        sub_140047e70(v41, v48->f0x30_32, 0x7aaa9f60, local_a4, &local_ac);
        v49 = local_ac;
        v50 = *(uint32_u *)local_a4;
        *(uint64_u *)&local_a4[4] = v49;
        if (v50 >= v49) {
            return (uint32_t)(((uint64_t)v1 - a5) >> 2) * 0xaaaaaaab;
        }
        v51 = (void *)v48->f0x0_64;
        v52 = v50;
        do {
            v53 = v51 + v52 * 12;
            v54 = *(uint32_u *)v53;
            v55 = 0;
            v56 = (void *)a5;
            do {
                v57 = *(ptr_u *)(*(uint64_u *)&local_a4[20] + (v55 << 3));
                if ((uint8_t)sub_140047dc0(v57, v54, &local_a8) != 0) {
                    *(uint16_u *)(v56 + (int64_t)(int32_t)local_a8 * 12 + 4) = *(uint16_u *)(v53 + 10);
                    break;
                }
                v55 = v55 + 1;
                v56 = v56 + (uint64_t)v57->f0x6c_16 * 12;
            } while (*(uint64_u *)&local_a4[12] != v55);
            v52 = v52 + 1;
        } while (v52 != *(uint64_u *)&local_a4[4]);
    }
    return (uint32_t)(((uint64_t)v1 - a5) >> 2) * 0xaaaaaaab;
}
