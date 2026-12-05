#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b86a60.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400c71e0.h"
#include "unsorted/140104070.h"
#include "unsorted/1402669c0.h"
#include "unsorted/1402695d0.h"
#include "unsorted/141a741c0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144f97130.h"
#include "unsorted/14512a480.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/145895b30.h"
#include "unsorted/145dc3fe0.h"

uint64_t sub_141b86a60(struct class_14655d520 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v7, v8, v9, v12, v13, v15, v17, v18, v19, v22, v23, v29, v30, v31, v34,
        v42;
    struct s_141b86a60_32 *v6;
    uint8_t v10, v14, v20, v24, v27, v39;
    struct s_141b86a60_33 *v11;
    struct s_141b86a60_34 *v16;
    struct s_141b86a60_35 *v21;
    void *v25, *v37;
    struct class_14655d520 *v26;
    uint32_t v28, v32, v33, v35, v36, v40, v41, v43, v44;
    struct class_14655d520 *v38;
    uint32_t local_78;
    uint32_t local_70;
    uint64_t local_60;
    uint8_t local_58[41];

    if (*(uint8_t *)&g_1498f85a0 == 2) {
        return sub_1457d1ec0(&g_146dd5b58, 5, 362, 0xc95574d4);
    }
    v1 = sub_14512a480(0);
    v2 = sub_14512a480(1);
    v3 = *(uint64_u *)&g_1498f85b8;
    v4 = *(uint64_u *)&g_1498f85d8;
    if (((v3 != 0) & (uint8_t)v1) != 1) {
        v5 = v4;
    } else {
        sub_140004b40(&g_1498f8578);
        v6 = *(ptr_u *)&g_1498f85a8;
        *(ptr_u *)&local_58[8] = v6;
        *(ptr_u *)&local_58[16] = (void *)&g_1498f85a8;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_1498f85a8;
        v7 = *(uint64_u *)&g_1498f85c0;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_1498f85c0 = local_58;
        *(uint64_u *)local_58 = v7;
        if (v6 != NULL) {
            do {
                v8 = v6->f0x0_64;
                v9 = v6->f0x8_64;
                if (v8 == 0) {
                    ((fn_t)v9)(a1);
                } else {
                    ((fn_t)v9)(v8, a1);
                }
                v10 = *(uint8_t *)&local_58[40];
                if ((v10 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v10 | 1;
                    v6 = *(ptr_u *)&local_58[8];
                } else {
                    v11 = *(ptr_u *)&local_58[8];
                    if (v11 == NULL) {
                        v12 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v12 & 1) == 0) | (v12 < 2)) != 0) {
                            v6 = NULL;
                            continue;
                        }
                        v13 = v12 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_58[16] = v13;
                        v6 = *(ptr_u *)v13;
                    } else {
                        v6 = (struct s_141b86a60_32 *)v11->f0x10_64;
                    }
                    *(ptr_u *)&local_58[8] = v6;
                }
            } while ((uint64_t)v6 != *(uint64_u *)&local_58[24]);
            v7 = *(uint64_u *)*(uint64_u *)&g_1498f85c0;
        }
        *(uint64_u *)&g_1498f85c0 = v7;
        sub_144d9dab0(&g_1498f8578);
        v5 = *(uint64_u *)&g_1498f85d8;
    }
    v14 = (v5 != 0) & (uint8_t)v2;
    if (v14 != 1) {
        v15 = (v5 & 0xffffffffffffff00) | v14;
    } else {
        sub_140004b40(&g_1498f8578);
        v16 = *(ptr_u *)&g_1498f85c8;
        *(ptr_u *)&local_58[8] = v16;
        *(ptr_u *)&local_58[16] = (void *)&g_1498f85c8;
        *(uint64_u *)&local_58[24] = 0;
        *(ptr_u *)&local_58[32] = (void *)&g_1498f85c8;
        v17 = *(uint64_u *)&g_1498f85e0;
        *(uint8_t *)&local_58[40] = 255;
        *(ptr_u *)&g_1498f85e0 = local_58;
        *(uint64_u *)local_58 = v17;
        if (v16 != NULL) {
            do {
                v18 = v16->f0x0_64;
                v19 = v16->f0x8_64;
                if (v18 == 0) {
                    ((fn_t)v19)(a1);
                } else {
                    ((fn_t)v19)(v18, a1);
                }
                v20 = *(uint8_t *)&local_58[40];
                if ((v20 & 1) == 0) {
                    *(uint8_t *)&local_58[40] = v20 | 1;
                    v16 = *(ptr_u *)&local_58[8];
                } else {
                    v21 = *(ptr_u *)&local_58[8];
                    if (v21 == NULL) {
                        v22 = *(uint64_u *)&local_58[16];
                        if (((((uint8_t)v22 & 1) == 0) | (v22 < 2)) != 0) {
                            v16 = NULL;
                            continue;
                        }
                        v23 = v22 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_58[16] = v23;
                        v16 = *(ptr_u *)v23;
                    } else {
                        v16 = (struct s_141b86a60_34 *)v21->f0x10_64;
                    }
                    *(ptr_u *)&local_58[8] = v16;
                }
            } while ((uint64_t)v16 != *(uint64_u *)&local_58[24]);
            v17 = *(uint64_u *)*(uint64_u *)&g_1498f85e0;
        }
        *(uint64_u *)&g_1498f85e0 = v17;
        v15 = sub_144d9dab0(&g_1498f8578);
    }
    if (*(uint32_u *)&g_1498f85a4 == -1) {
        return v15;
    }
    v24 = (uint8_t)v1 | (v3 == 0);
    if (v24 == 0) {
        v25 = *(ptr_u *)&g_1498f8598;
        if (v25 != NULL) {
            v26 = (struct class_14655d520 *)sub_140104070(v25, 312);
            if (v26 != NULL) {
                v27 = 1;
                goto L_b51;
            }
        }
        v26 = (struct class_14655d520 *)sub_144f97130(312);
        if (v26 == NULL) {
            v28 = *(uint32_u *)&g_1498f885c;
            local_60 = 312;
            local_70 = 83;
            local_78 = 0xc52ca8ea;
            v29 = (uint64_t)&g_146dd5b58;
            v30 = 4;
            v31 = 406;
            goto L_b46;
        }
        v27 = 0;
    L_b51:
        sub_145dc3fe0(v26, a1);
        sub_140004b40(&g_149a434f0);
        v32 = *(uint32_u *)&g_1498f85a4;
        v33 = *(uint32_u *)&g_149a43524;
        if (v33 == *(uint32_u *)&g_149a43520) {
            sub_145895b30(&g_149a43520, (v33 > 1 ? v33 >> 1 : 1) + v33);
        }
        v34 = *(uint64_u *)&g_149a43530 + ((uint64_t)*(uint32_u *)&g_149a4352c << 4);
        *(ptr_u *)v34 = v26;
        *(uint32_u *)(v34 + 8) = v32;
        *(uint8_t *)(v34 + 12) = v27;
        v35 = *(uint32_u *)&g_149a4352c;
        v36 = *(uint32_u *)&g_149a43520;
        *(uint32_u *)&g_149a4352c = v35 + (uint64_t)-(v35 + 1 >= v36 ? v36 : 0) + 1;
        *(uint32_u *)&g_149a43524 = *(uint32_u *)&g_149a43524 + 1;
        v15 = sub_144d9dab0(&g_149a434f0);
    } else {
        v27 = v24;
    }
    if (((uint8_t)v2 | (v4 == 0)) != 0) {
        return v15;
    }
    v37 = *(ptr_u *)&g_1498f8598;
    if (v37 != NULL) {
        v38 = (struct class_14655d520 *)sub_140104070(v37, 312);
        if (v38 != NULL) {
            v39 = 1;
            goto L_b55;
        }
    }
    v38 = (struct class_14655d520 *)sub_144f97130(312);
    if (v38 == NULL) {
        v28 = *(uint32_u *)&g_1498f885c;
        local_60 = 312;
        local_70 = 83;
        local_78 = 0xeb968b3f;
        v29 = (uint64_t)&g_146dd5b58;
        v30 = 4;
        v31 = 421;
        goto L_b46;
    }
    v39 = 0;
L_b55:
    sub_145dc3fe0(v38, a1);
    sub_140004b40(&g_149a434f0);
    v40 = *(uint32_u *)&g_1498f85a4;
    v41 = *(uint32_u *)&g_149a4353c;
    if (v41 == *(uint32_u *)&g_149a43538) {
        sub_145895b30(&g_149a43538, (v41 > 1 ? v41 >> 1 : 1) + v41);
    }
    v42 = *(uint64_u *)&g_149a43548 + ((uint64_t)*(uint32_u *)&g_149a43544 << 4);
    *(ptr_u *)v42 = v38;
    *(uint32_u *)(v42 + 8) = v40;
    *(uint8_t *)(v42 + 12) = v39;
    v43 = *(uint32_u *)&g_149a43544;
    v44 = *(uint32_u *)&g_149a43538;
    *(uint32_u *)&g_149a43544 = v43 + (uint64_t)-(v43 + 1 >= v44 ? v44 : 0) + 1;
    *(uint32_u *)&g_149a4353c = *(uint32_u *)&g_149a4353c + 1;
    v15 = sub_144d9dab0(&g_149a434f0);
    return v15;
L_b46:
    v15 = ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v29, v30, __noarg, v31, local_78, local_70, v28);
    return v15;
}
