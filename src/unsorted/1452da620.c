#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452da620.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400b1120.h"
#include "unsorted/14013d990.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140626740.h"
#include "unsorted/142c1d570.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e71260.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14534af80.h"

int32_t sub_1452da620(struct s_1452da620_0 *a1)
{
    void *v1, *v3, *v30, *v33;
    struct s_1452da620_32 *v2;
    uint32_t v4, v7, v10, v12, v15, v16, v17, v18, v20, v21, v22, v26, v28, v31, v32, v34, v37, v38;
    uint64_t v5, v6, v8, v9, v13, v14, v19, v23, v24, v25, v27, v29, v35, v36;
    bool v11;
    struct s_1452da620_33 *v39;
    struct s_1452da620_34 *v40;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = (void *)sub_144f3a1d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1452da620_32 *)sub_144f3a100(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x28_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)&g_149fefaf8;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
    } else {
        v6 = *(uint64_u *)&g_149fefb00;
        v7 = v4 - 1;
        v8 = v7 & 0x6bc4afe8;
        for (;;) {
            v9 = v8 << 3;
            v10 = *(uint32_u *)(v6 + v9);
            if (v10 == 0) {
                v5 = v4;
                break;
            }
            if (v10 != 0x6bc4afe8) goto continue_1452da6a9;
            v5 = v4;
            for (;;) {
                v11 = (uint32_t)v5 == 0;
                if (!v11) {
                    v12 = v5 - 1;
                    v13 = v12 & 0x6bc4afe8;
                    v14 = v6 + (v13 << 3);
                    v15 = *(uint32_u *)v14;
                    if (v15 != 0x6bc4afe8) {
                        v16 = v15;
                        while (v16 != 0) {
                            v13 = (uint32_t)((v14 - v6 + 8) >> 3) & v12;
                            v14 = v6 + (v13 << 3);
                            v17 = *(uint32_u *)v14;
                            if (v17 == 0x6bc4afe8) goto L_b30;
                            v16 = v17;
                        }
                        if (*(uint32_u *)&g_149fefafc == (uint32_t)v5 * 75 / 100) goto L_1452da725;
                        *(uint32_u *)v14 = 0x6bc4afe8;
                        *(uint32_u *)&g_149fefafc = *(uint32_u *)&g_149fefafc + 1;
                        v6 = *(uint64_u *)&g_149fefb00;
                        v18 = *(uint32_u *)&g_149fefaf8;
                        v19 = v14 - v6;
                        v13 = v19 >> 3;
                        if (v18 == (uint32_t)(v19 >> 3)) {
                            v5 = (uint32_t)(v19 >> 3);
                            break;
                        }
                        for (;;) {
                            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v13 << 3)) != 0) {
                                v5 = v18;
                                goto break_b38;
                            }
                            v20 = (uint32_t)v13 + 1;
                            if (v18 == v20) {
                                v5 = v18;
                                v13 = (uint32_t)v5;
                                goto break_b38;
                            }
                            v13 = v20;
                        }
                    }
                    for (;;) {
                    L_b30:
                        if ((uint32_t)v5 == (uint32_t)v13) {
                            v13 = (uint32_t)v5;
                            goto break_b38;
                        }
                        if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v13 << 3)) != 0) goto break_b38;
                        v13 = (uint32_t)v13 + 1;
                    }
                }
            L_1452da725:
                v21 = v5 << 1;
                v22 = v21 > 32 ? v21 : 32;
                v23 = sub_144d9c140(4, (uint64_t)v22 << 3);
                *(uint64_u *)&g_149fefb00 = v23;
                *(uint32_u *)&g_149fefaf8 = v22;
                v24 = 0;
                do {
                    *(uint32_u *)(v23 + (v24 << 3)) = 0;
                    v24 = v24 + 1;
                } while ((uint32_t)(v21 < 33 ? 32 : (uint64_t)v21) != (uint32_t)v24);
                if (!v11) {
                    v25 = v6;
                    do {
                        v26 = *(uint32_u *)v25;
                        if (v26 == 0) goto continue_b21;
                        v27 = *(uint64_u *)&g_149fefb00;
                        v28 = *(uint32_u *)&g_149fefaf8 - 1;
                        v29 = v28 & v26;
                        while (*(uint32_u *)(v27 + (v29 << 3)) != 0) {
                            v29 = (uint32_t)((v27 + 8 + (v29 << 3) - v27) >> 3) & v28;
                        }
                        v30 = (void *)(v27 + (v29 << 3));
                        *(uint32_u *)v30 = v26;
                        *(uint32_u *)(v30 + 4) = *(uint32_u *)(v25 + 4);
                        *(uint32_u *)v25 = 0;
                    continue_b21:
                        v25 = v25 + 8;
                    } while (v25 != v6 + ((uint64_t)(uint32_t)v5 << 3));
                }
                if (v6 != 0) {
                    sub_144d9c130(v6);
                }
                v5 = *(uint32_u *)&g_149fefaf8;
                v6 = *(uint64_u *)&g_149fefb00;
            }
        break_b38:
            v31 = *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v13 << 3) + 4);
            if ((int32_t)v31 < 0 || !((*(uint32_u *)(v3 + ((uint64_t)(v31 >> 5) << 2) + 24) >> (v31 & 0x1f)) & 1)) break;
            return 0;
        continue_1452da6a9:
            v8 = (uint32_t)((v9 + 8) >> 3) & v7;
        }
    }
    v32 = *(uint32_u *)(v3 + 4);
    if (v32 != 9) {
        if (v32 != 1) {
            if (v32 - 4 > 1) {
                return 0;
            }
        } else {
            *(uint32_u *)local_68 = 0x35861dd;
            if ((uint32_t)v5 == 0) {
                return 0;
            }
            v33 = *(ptr_u *)&g_149fefb00;
            v34 = (uint32_t)v5 - 1;
            v35 = v34 & 0x35861dd;
            for (;;) {
                v36 = v35 << 3;
                v37 = *(uint32_u *)(v33 + v36);
                if (v37 == 0) {
                    return 0;
                }
                if (v37 == 0x35861dd) break;
                v35 = (uint32_t)((v36 + 8) >> 3) & v34;
            }
            sub_14013dc10(&g_149fefaf8, local_58, local_68);
            v38 = *(uint32_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 3) + 4);
            if ((int32_t)v38 < 0 || !((*(uint32_u *)(v3 + ((uint64_t)(v38 >> 5) << 2) + 24) >> (v38 & 0x1f)) & 1)) {
                return 0;
            }
            v6 = (uint64_t)local_58;
        }
    }
    v39 = (struct s_1452da620_33 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v39 != NULL) {
        v40 = (struct s_1452da620_34 *)sub_144e71260(v39->f0x1ea8_32, v39->f0x1eb0_64);
        if (v40 != NULL && v40->f0x4a8_8 == 0) {
            *(uint64_u *)local_58 = 0;
            *(uint64_u *)local_68 = 0;
            local_60 = 0;
            sub_14534af80(v40, 1, 1, local_58, local_68, &local_60);
            if ((*(uint64_u *)local_68 | *(uint64_u *)local_58) == 0) {
                return (v6 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return 0;
}
