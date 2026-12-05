#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420855d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14026bca0.h"
#include "unsorted/1407ebf10.h"
#include "unsorted/144da28f0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1420855d0(struct s_1420855d0_0 *a1, struct s_1420855d0_1 *a2)
{
    struct s_1420855d0_33 *v1;
    uint32_t v2, v4, v5, v6, v11, v12, v15, v19, v22, v25, v28, v31, v33, v34, v35, v36, v37;
    void *v3, *v10, *v16, *v32;
    uint64_t v7, v8, v17, v26, v27, v29, v38, v39;
    struct s_1420855d0_34 *v9;
    int32_t v13, v14, v23;
    struct s_1420855d0_35 *v18;
    struct s_1420855d0_36 *v20;
    struct s_1420855d0_37 *v21;
    bool v24;
    struct s_1420855d0_38 *v30;
    uint8_t local_a8[80];
    uint128_t local_58;

    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
        return 7;
    }
    if (a1->f0xaa8_32 != 0) {
        return 7;
    }
    v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_a8[72] = a2;
    if (v1->f0x8_8 == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_a8[48] = 4;
    v2 = a1->f0x4d0_32;
    v3 = (void *)a1->f0x4e0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    *(ptr_u *)&local_a8[56] = v3;
    *(uint32_u *)&local_a8[64] = v4;
    *(uint32_u *)&local_a8[68] = v5;
    v7 = (uint8_t)(v5 << 4);
    v8 = (uint64_t)(v5 >> 4) * 272 + v7;
    if (v8 != (uint64_t)(v2 & 0xfffffff) * 272) {
        v9 = v3 + (v8 + 16);
        for (;;) {
            v10 = (void *)v9->f0x8_64;
            v11 = (uint32_t)VCALL(v10, 6)(v10, v7, v8);
            if ((*(uint32_u *)(local_a8 + ((uint64_t)(v11 >> 5) << 2) + 48) >> (v11 & 0x1f)) & 1) break;
            if (v5 == v4) {
                v12 = v4;
                goto continue_b41;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto continue_b41;
                v12 = v12 + 1;
            }
            v12 = v4;
        continue_b41:
            *(uint32_u *)&local_a8[68] = v12;
            v7 = (v12 & 0xf) << 4;
            v8 = v7 + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v3);
            if (v8 == (uint64_t)(a1->f0x4d0_32 & 0xfffffff) * 272 + a1->f0x4e0_64) goto L_b12;
            v9 = (struct s_1420855d0_34 *)(v8 + 16);
            v5 = v12;
        }
    }
    v12 = v5;
L_b12:
    if (a1 == NULL) {
        v13 = 1;
        v14 = (uint32_t)sub_1407ec1e0(*(uint32_u *)(*(uint64_u *)&local_a8[72] + 156));
        return v14 <= v13 ? v13 : v14;
    }
    v15 = a1->f0x4d0_32;
    v16 = (void *)a1->f0x4e0_64;
    v17 = (uint64_t)(v12 >> 4) * 272 + (uint64_t)v3 + ((v12 & 0xf) << 4);
    if (v17 == (uint64_t)(v15 & 0xfffffff) * 272 + (uint64_t)v16) {
        v13 = 1;
        v14 = (uint32_t)sub_1407ec1e0(*(uint32_u *)(*(uint64_u *)&local_a8[72] + 156));
        return v14 <= v13 ? v13 : v14;
    }
    v18 = (struct s_1420855d0_35 *)(v17 + 16);
    v13 = 1;
    v19 = v15;
    for (;;) {
        v20 = (struct s_1420855d0_36 *)v18->f0x8_64;
        if (v20 == NULL) break;
        v21 = (struct s_1420855d0_37 *)sub_1450fb340(v20->f0x110_32);
        if (v21 != NULL) {
            v22 = v21->f0xe8_32;
            local_58 = *(uint128_t *)((void *)v21 + 112);
            v23 = (uint32_t)sub_1407ec230(&local_58, v22);
            v24 = v23 > v13;
            v13 = v24 ? v23 : v13;
            if (v24) break;
        }
        if (v12 == v4) {
            v25 = v4;
        } else {
            v25 = v12 + 1;
            for (;;) {
                if (v25 >= v4) {
                    if (v25 == v4) {
                        v25 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                v25 = v25 + 1;
            }
        }
        *(uint32_u *)&local_a8[68] = v25;
        v26 = v25 >> 4;
        v27 = v19 & 0xfffffff;
        v28 = v25 & 0xf;
        v29 = v26 * 272 + (uint64_t)v3 + (v28 << 4);
        if (v29 != v27 * 272 + (uint64_t)v16) {
            v30 = (struct s_1420855d0_38 *)(v29 + 16);
            v31 = v25;
            for (;;) {
                v32 = (void *)v30->f0x8_64;
                v33 = (uint32_t)VCALL(v32, 6)(v32, v26, v27, v30);
                if ((*(uint32_u *)(local_a8 + ((uint64_t)(v33 >> 5) << 2) + 48) >> (v33 & 0x1f)) & 1) {
                    v34 = a1->f0x4d0_32;
                    v26 = v31 >> 4;
                    v27 = v34 & 0xfffffff;
                    v35 = v31 & 0xf;
                    v25 = v31;
                    v16 = (void *)a1->f0x4e0_64;
                    v19 = v34;
                    break;
                }
                if (v31 != v4) {
                    v25 = v31 + 1;
                    for (;;) {
                        if (v25 >= v4) {
                            if (v25 == v4) {
                                v25 = v4;
                                break;
                            }
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                        v25 = v25 + 1;
                    }
                    *(uint32_u *)&local_a8[68] = v25;
                } else {
                    v25 = v4;
                }
                v36 = a1->f0x4d0_32;
                v16 = (void *)a1->f0x4e0_64;
                v26 = v25 >> 4;
                v37 = v25 & 0xf;
                v27 = v36 & 0xfffffff;
                v38 = (v37 << 4) + (v26 * 272 + (uint64_t)v3);
                if (v38 == v27 * 272 + (uint64_t)v16) {
                    v35 = v37;
                    v19 = v36;
                    break;
                }
                v30 = (struct s_1420855d0_38 *)(v38 + 16);
                v31 = v25;
            }
        } else {
            v35 = v28;
        }
        v39 = (v35 << 4) + (v26 * 272 + (uint64_t)v3);
        if (v39 == v27 * 272 + (uint64_t)v16) break;
        v18 = (struct s_1420855d0_35 *)(v39 + 16);
        v12 = v25;
    }
    v14 = (uint32_t)sub_1407ec1e0(*(uint32_u *)(*(uint64_u *)&local_a8[72] + 156));
    return v14 <= v13 ? v13 : v14;
}
