#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e1a3e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/140260450.h"
#include "unsorted/14242a590.h"
#include "unsorted/1424dd0e0.h"
#include "unsorted/144079490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e72e10.h"
#include "unsorted/14591add0.h"

void sub_141e1a3e0(void *a1)
{
    uint64_t r14;
    struct s_144079490_0 *v1;
    uint32_t v2, v5, v7, v40, v44;
    struct s_144e72fd0_0 *v3, *v37;
    uint64_t v4, v9, v11, v13, v14, v15, v16, v19, v22, v28, v29, v30, v31, v32, v35, v41, v42, v48, v52;
    uint8_t v6, v26, v38, v46;
    void *v8, *v10, *v20, *v23, *v24, *v25, *v33, *v36, *v39, *v45, *v47;
    struct s_141e1a3e0_32 *v12, *v17;
    int64_t v18, v21, v34;
    bool v27, v50;
    uint16_t v43;
    int32_t v49, v51;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[20];

    v1 = *(ptr_u *)&g_14abcd240;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0;
    *(uint8_t *)local_58 = 1;
    if ((uint8_t)sub_14591add0(v1, a1, local_58) != 0) {
        if (*(uint16_u *)&local_58[16] != 0) {
            v2 = *(uint16_u *)&g_14763b960;
            v3 = (struct s_144e72fd0_0 *)((r14 & 0xffffffffffffff00) | *(uint8_t *)&g_14763b950);
            v4 = (uint64_t)local_58;
            v5 = 0;
            v6 = (uint8_t)(uint64_t)v3;
            v7 = v2;
            do {
                v8 = *(ptr_u *)(v4 + 8);
                v9 = (uint64_t)v5 * 48;
                v10 = v8 + v9;
                if ((v6 & 1) == 0) {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v12 = *(ptr_u *)&g_14763b958;
                    v13 = *(uint64_u *)v10;
                    v14 = 0;
                    while (*(uint64_u *)((void *)v12 + v14) != v13) {
                        v14 = v14 + 48;
                        if ((uint64_t)((uint32_t)(uint16_t)v2 << 4) * 3 == v14) {
                            v11 = v7;
                            goto L_b22;
                        }
                    }
                    v15 = (uint16_t)v2;
                } else {
                    if ((uint16_t)v2 == 0) {
                        v11 = 0;
                        goto L_b22;
                    }
                    v12 = *(ptr_u *)&g_14763b958;
                    v13 = *(uint64_u *)v10;
                    v15 = (uint16_t)v2;
                    local_68 = (uint64_t)v8;
                    v16 = v15;
                    v17 = v12;
                    v18 = v15;
                    do {
                        v19 = v16 >> 1;
                        v20 = (void *)v17 + ((v19 + (v16 & 0xfffffffffffffffe)) << 4);
                        if (*(uint64_u *)v20 >= v13) {
                            v16 = v19;
                        } else {
                            v16 = ~v19 + v18;
                            v17 = v20 + 48;
                        }
                        v18 = v16;
                    } while (v18 > 0);
                    v3 = (struct s_144e72fd0_0 *)(uint64_t)(uint32_t)(uint64_t)v3;
                    v8 = (void *)local_68;
                    v11 = v7;
                    if ((uint64_t)v17 == ((uint32_t)(v15 * 3) << 4) + (uint64_t)v12 || v17->f0x0_64 != v13) goto L_b22;
                }
                v21 = v15;
                do {
                    v22 = v15 >> 1;
                    v23 = (void *)v12 + ((v22 + (v15 & 0xfffffffffffffffe)) << 4);
                    if (*(uint64_u *)v23 >= v13) {
                        v15 = v22;
                    } else {
                        v15 = ~v22 + v21;
                        v12 = v23 + 48;
                    }
                    v21 = v15;
                } while (v21 > 0);
                v24 = v8 + v9;
                v12->f0x28_64 = *(uint64_u *)(v24 + 40);
                *(v256_u *)((void *)v12 + 8) = *(v256_u *)(v24 + 8);
                v11 = v2;
                goto continue_b48;
            L_b22:
                v25 = *(ptr_u *)&g_14763b958;
                v26 = (uint8_t)(uint64_t)v3 & 1;
                v27 = v26 == 0;
                if (v27) {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v28 = *(uint64_u *)v10;
                    v29 = 0;
                    while (*(uint64_u *)(v25 + v29) != v28) {
                        v29 = v29 + 48;
                        if ((uint64_t)((uint32_t)(uint16_t)v11 << 4) * 3 == v29) goto L_b36;
                    }
                } else {
                    if ((uint16_t)v11 == 0) goto L_b36;
                    v30 = *(uint64_u *)v10;
                    v31 = (uint16_t)v11;
                    v32 = v31;
                    v33 = v25;
                    v34 = v31;
                    do {
                        v35 = v32 >> 1;
                        v36 = v33 + ((v35 + (v32 & 0xfffffffffffffffe)) << 4);
                        if (*(uint64_u *)v36 >= v30) {
                            v32 = v35;
                        } else {
                            v32 = ~v35 + v34;
                            v33 = v36 + 48;
                        }
                        v34 = v32;
                    } while (v34 > 0);
                    if ((uint64_t)v33 == ((uint32_t)(v31 * 3) << 4) + (uint64_t)v25 || *(uint64_u *)v33 != v30) goto L_b36;
                }
                v37 = (struct s_144e72fd0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                v6 = v26;
                if (!v27) {
                    v3 = v37;
                    goto continue_b48;
                L_b36:
                    *(uint8_t *)&g_14763b950 = 0;
                    if ((uint16_t)v11 != *(uint16_u *)&g_14763b968) {
                        v38 = 0;
                        v39 = v25;
                    } else {
                        local_68 = (uint64_t)v10;
                        v40 = (uint64_t)(uint16_t)v11 + 16;
                        local_5c = v40;
                        v39 = (void *)sub_144d9c140(8, v40 * 48);
                        v41 = (uint64_t)((uint32_t)(uint16_t)v11 << 4) * 3;
                        memcpy(v39, v25, v41);
                        v42 = v41 + (uint64_t)v39;
                        if (v39 != NULL) {
                            *(uint64_u *)v42 = 0;
                            sub_144e72fd0(v42 + 8);
                        }
                        *(uint64_u *)(v42 + 48) = 0;
                        sub_144e72fd0(v42 + 56);
                        *(uint64_u *)(v42 + 96) = 0;
                        sub_144e72fd0(v42 + 104);
                        *(uint64_u *)(v42 + 144) = 0;
                        sub_144e72fd0(v42 + 152);
                        *(uint64_u *)(v42 + 192) = 0;
                        sub_144e72fd0(v42 + 200);
                        *(uint64_u *)(v42 + 240) = 0;
                        sub_144e72fd0(v42 + 248);
                        *(uint64_u *)(v42 + 288) = 0;
                        sub_144e72fd0(v42 + 296);
                        *(uint64_u *)(v42 + 336) = 0;
                        sub_144e72fd0(v42 + 344);
                        *(uint64_u *)(v42 + 384) = 0;
                        sub_144e72fd0(v42 + 392);
                        *(uint64_u *)(v42 + 432) = 0;
                        sub_144e72fd0(v42 + 440);
                        *(uint64_u *)(v42 + 480) = 0;
                        sub_144e72fd0(v42 + 488);
                        *(uint64_u *)(v42 + 528) = 0;
                        sub_144e72fd0(v42 + 536);
                        *(uint64_u *)(v42 + 576) = 0;
                        sub_144e72fd0(v42 + 584);
                        *(uint64_u *)(v42 + 624) = 0;
                        sub_144e72fd0(v42 + 632);
                        *(uint64_u *)(v42 + 672) = 0;
                        sub_144e72fd0(v42 + 680);
                        *(uint64_u *)(v42 + 720) = 0;
                        v3 = (struct s_144e72fd0_0 *)(v42 + 728);
                        sub_144e72fd0(v3);
                        if (v25 != NULL) {
                            sub_144d9c130(v25);
                        }
                        v11 = *(uint16_u *)&g_14763b960;
                        v43 = local_5c;
                        v38 = *(uint8_t *)&g_14763b950;
                        v10 = (void *)local_68;
                        *(ptr_u *)&g_14763b958 = v39;
                        *(uint16_u *)&g_14763b968 = v43;
                    }
                    v44 = v11 + 1;
                    v7 = v44;
                    v45 = v8 + v9;
                    v37 = (struct s_144e72fd0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
                    *(uint16_u *)&g_14763b960 = v44;
                    v46 = v38 & 1;
                    v6 = v46;
                    v47 = v39 + ((uint32_t)((uint64_t)(uint16_t)v11 * 3) << 4);
                    *(uint64_u *)v47 = *(uint64_u *)v10;
                    *(v256_u *)(v47 + 8) = *(v256_u *)(v45 + 8);
                    *(uint64_u *)(v47 + 40) = *(uint64_u *)(v45 + 40);
                    if (v46 != 0) {
                        v11 = v7;
                        v3 = v37;
                        goto continue_b48;
                    }
                    v25 = v39;
                }
                if ((uint16_t)v7 == 0) {
                    v7 = 0;
                } else {
                    v48 = (uint16_t)v7;
                    sub_1424dd0e0(v25, v25 + ((uint32_t)(v48 * 3) << 4), v48);
                    v7 = *(uint16_u *)&g_14763b960;
                    v6 = __clobbered_rdx;
                }
                *(uint8_t *)&g_14763b950 = 1;
                v11 = v7;
                v6 = 1;
                v3 = (struct s_144e72fd0_0 *)(((uint64_t)v37 & 0xffffffffffffff00) | 1);
            continue_b48:
                v49 = v5 + 1;
                v50 = v49 >= *(uint16_u *)(v4 + 16);
                v51 = v50 ? 0 : v49;
                v4 = v50 ? 0 : v4;
                v5 = v51;
                v2 = v11;
            } while (((v4 != 0) | (v5 != 0)) != 0);
        }
    }
    if (*(uint16_u *)&local_58[18] != 0) {
        v52 = *(uint64_u *)&local_58[8];
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
    }
    return;
}
