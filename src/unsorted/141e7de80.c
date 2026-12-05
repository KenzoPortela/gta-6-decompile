#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e7de80.h"
#include "unsorted/140007de0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1414890f0.h"
#include "unsorted/1424dbdd0.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4d1c0.h"

void sub_141e7de80(void *a1)
{
    uint64_t r14;
    struct s_144079490_0 *v1;
    uint32_t v2, v4, v7, v40, v44;
    struct s_1414890f0_0 *v3, *v36;
    uint64_t v5, v9, v11, v12, v14, v15, v16, v28, v29, v30, v31, v32, v39, v41, v42, v50, v54;
    uint8_t v6, v26, v37, v46;
    void *v8, *v10, *v19, *v21, *v22, *v25, *v33, *v35, *v38, *v45, *v47;
    struct s_141e7de80_32 *v13, *v17;
    int64_t v18, v20, v34;
    v256_t v23, v24, v48, v49;
    bool v27, v52;
    uint16_t v43;
    int32_t v51, v53;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[20];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint8_t *)local_58 = 1;
    if ((uint8_t)sub_145a4d1c0(v1, a1, local_58) != 0) {
        if (*(uint16_u *)&local_58[16] != 0) {
            v2 = *(uint16_u *)&g_14763b980;
            v3 = (struct s_1414890f0_0 *)((r14 & 0xffffffffffffff00) | *(uint8_t *)&g_14763b970);
            v4 = 0;
            v5 = (uint64_t)local_58;
            v6 = (uint8_t)(uint64_t)v3;
            v7 = v2;
            do {
                v8 = *(ptr_u *)(v5 + 8);
                v9 = (uint64_t)v4 * 112;
                v10 = v8 + v9;
                if ((v6 & 1) == 0) {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v12 = (uint16_t)v2;
                    v13 = *(ptr_u *)&g_14763b978;
                    v14 = *(uint64_u *)v10;
                    v15 = 0;
                    while (*(uint64_u *)((void *)v13 + v15) != v14) {
                        v15 = v15 + 112;
                        if (v12 * 112 == v15) {
                            v11 = v7;
                            goto L_b22;
                        }
                    }
                } else {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v13 = *(ptr_u *)&g_14763b978;
                    v14 = *(uint64_u *)v10;
                    v12 = (uint16_t)v2;
                    local_68 = v9;
                    v16 = v12;
                    v17 = v13;
                    v18 = v12;
                    do {
                        v16 = v16 >> 1;
                        v19 = (void *)v17 + v16 * 112;
                        if (*(uint64_u *)v19 < v14) {
                            v16 = ~v16 + v18;
                            v17 = v19 + 112;
                        }
                        v18 = v16;
                    } while (v18 > 0);
                    v3 = (struct s_1414890f0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
                    v9 = local_68;
                    v11 = v7;
                    if ((uint64_t)v17 == v12 * 112 + (uint64_t)v13 || v17->f0x0_64 != v14) goto L_b22;
                }
                v20 = v12;
                do {
                    v12 = v12 >> 1;
                    v21 = (void *)v13 + v12 * 112;
                    if (*(uint64_u *)v21 < v14) {
                        v12 = ~v12 + v20;
                        v13 = v21 + 112;
                    }
                    v20 = v12;
                } while (v20 > 0);
                v22 = v8 + v9;
                v13->f0x68_32 = *(uint32_u *)(v22 + 104);
                v23 = *(v256_u *)(v22 + 8);
                v24 = *(v256_u *)(v22 + 40);
                *(v256_u *)((void *)v13 + 72) = *(v256_u *)(v22 + 72);
                *(v256_u *)((void *)v13 + 40) = v24;
                *(v256_u *)((void *)v13 + 8) = v23;
                v11 = v2;
                goto continue_b48;
            L_b22:
                v25 = *(ptr_u *)&g_14763b978;
                v26 = (uint8_t)(uint64_t)v3 & 1;
                v27 = v26 == 0;
                if (v27) {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v28 = *(uint64_u *)v10;
                    v29 = 0;
                    while (*(uint64_u *)(v25 + v29) != v28) {
                        v29 = v29 + 112;
                        if ((uint64_t)(uint16_t)v11 * 112 == v29) goto L_b36;
                    }
                } else {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v30 = *(uint64_u *)v10;
                    v31 = (uint16_t)v11;
                    v32 = v31;
                    v33 = v25;
                    v34 = v31;
                    do {
                        v32 = v32 >> 1;
                        v35 = v33 + v32 * 112;
                        if (*(uint64_u *)v35 < v30) {
                            v32 = ~v32 + v34;
                            v33 = v35 + 112;
                        }
                        v34 = v32;
                    } while (v34 > 0);
                    if ((uint64_t)v33 == v31 * 112 + (uint64_t)v25 || *(uint64_u *)v33 != v30) goto L_b36;
                }
                v36 = (struct s_1414890f0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                v6 = v26;
                if (!v27) {
                    v3 = v36;
                    goto continue_b48;
                L_b36:
                    *(uint8_t *)&g_14763b970 = 0;
                    if ((uint16_t)v11 != *(uint16_u *)&g_14763b988) {
                        v37 = 0;
                        v38 = v25;
                    } else {
                        v39 = (uint16_t)v11;
                        local_68 = (uint64_t)v10;
                        v40 = v39 + 16;
                        local_5c = v40;
                        v38 = (void *)sub_144d9c140(8, v40 * 112);
                        v41 = v39 * 112;
                        memcpy(v38, v25, v41);
                        v42 = v41 + (uint64_t)v38;
                        if (v38 != NULL) {
                            *(uint64_u *)v42 = 0;
                            sub_1414890f0(v42 + 8);
                        }
                        *(uint64_u *)(v42 + 112) = 0;
                        sub_1414890f0(v42 + 120);
                        *(uint64_u *)(v42 + 224) = 0;
                        sub_1414890f0(v42 + 232);
                        *(uint64_u *)(v42 + 336) = 0;
                        sub_1414890f0(v42 + 344);
                        *(uint64_u *)(v42 + 448) = 0;
                        sub_1414890f0(v42 + 456);
                        *(uint64_u *)(v42 + 560) = 0;
                        sub_1414890f0(v42 + 568);
                        *(uint64_u *)(v42 + 672) = 0;
                        sub_1414890f0(v42 + 680);
                        *(uint64_u *)(v42 + 784) = 0;
                        sub_1414890f0(v42 + 792);
                        *(uint64_u *)(v42 + 896) = 0;
                        sub_1414890f0(v42 + 904);
                        *(uint64_u *)(v42 + 1008) = 0;
                        sub_1414890f0(v42 + 1016);
                        *(uint64_u *)(v42 + 1120) = 0;
                        sub_1414890f0(v42 + 1128);
                        *(uint64_u *)(v42 + 1232) = 0;
                        sub_1414890f0(v42 + 1240);
                        *(uint64_u *)(v42 + 1344) = 0;
                        sub_1414890f0(v42 + 1352);
                        *(uint64_u *)(v42 + 1456) = 0;
                        sub_1414890f0(v42 + 1464);
                        *(uint64_u *)(v42 + 1568) = 0;
                        sub_1414890f0(v42 + 1576);
                        *(uint64_u *)(v42 + 1680) = 0;
                        v3 = (struct s_1414890f0_0 *)(v42 + 1688);
                        sub_1414890f0(v3);
                        if (v25 != NULL) {
                            sub_144d9c130(v25);
                        }
                        v11 = *(uint16_u *)&g_14763b980;
                        v43 = local_5c;
                        v37 = *(uint8_t *)&g_14763b970;
                        v10 = (void *)local_68;
                        *(ptr_u *)&g_14763b978 = v38;
                        *(uint16_u *)&g_14763b988 = v43;
                    }
                    v44 = v11 + 1;
                    v7 = v44;
                    v45 = v8 + v9;
                    v36 = (struct s_1414890f0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    *(uint16_u *)&g_14763b980 = v44;
                    v46 = v37 & 1;
                    v6 = v46;
                    v47 = v38 + (uint64_t)(uint16_t)v11 * 112;
                    *(uint64_u *)v47 = *(uint64_u *)v10;
                    v48 = *(v256_u *)(v45 + 40);
                    v49 = *(v256_u *)(v45 + 72);
                    *(v256_u *)(v47 + 8) = *(v256_u *)(v45 + 8);
                    *(v256_u *)(v47 + 40) = v48;
                    *(v256_u *)(v47 + 72) = v49;
                    *(uint32_u *)(v47 + 104) = *(uint32_u *)(v45 + 104);
                    if (v46 != 0) {
                        v11 = v7;
                        v3 = v36;
                        goto continue_b48;
                    }
                    v25 = v38;
                }
                if ((uint16_t)v7 == 0) {
                    v7 = 0;
                } else {
                    v50 = (uint16_t)v7;
                    sub_1424dbdd0(v25, v25 + v50 * 112, v50);
                    v7 = *(uint16_u *)&g_14763b980;
                    v6 = __clobbered_rdx;
                }
                *(uint8_t *)&g_14763b970 = 1;
                v11 = v7;
                v6 = 1;
                v3 = (struct s_1414890f0_0 *)(((uint64_t)v36 & 0xffffffffffffff00) | 1);
            continue_b48:
                v51 = v4 + 1;
                v52 = v51 >= *(uint16_u *)(v5 + 16);
                v53 = v52 ? 0 : v51;
                v5 = v52 ? 0 : v5;
                v4 = v53;
                v2 = v11;
            } while (((v5 != 0) | (v4 != 0)) != 0);
        }
    }
    if (*(uint16_u *)&local_58[18] != 0) {
        v54 = *(uint64_u *)&local_58[8];
        if (v54 != 0) {
            sub_144d9c130(v54);
        }
    }
    return;
}
