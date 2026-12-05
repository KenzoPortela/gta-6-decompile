#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e34870.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140018d40.h"
#include "unsorted/140229980.h"
#include "unsorted/140323580.h"
#include "unsorted/14104c7b0.h"
#include "unsorted/1410c19f0.h"
#include "unsorted/14110eec0.h"
#include "unsorted/1414abae0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1452dfd90.h"

int32_t sub_142e34870(void *a1, uint8_t a2)
{
    uint32_t v1, v2, v6, v7, v8, v9, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v27, v30,
        v31, v32, v33, v39, v41, v43, v45, v47;
    bool v3, v44, v49, v53;
    struct s_142e34870_32 *v4;
    uint64_t v5, v28, v42;
    void *v10, *v16, *v20, *v29, *v34, *v36;
    uint128_t v17, v21;
    struct s_142e34870_33 *v26;
    uint8_t v35, v37;
    struct s_142e34870_34 *v38;
    struct s_1452dfd90_0 *v40;
    int64_t v46, v48, v50, v51, v52;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_147c73a38;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_147c73a38;
            v3 = v1 == v2;
            *(uint32_u *)&g_147c73a38 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&g_14abbe8c8;
            v5 = v4->f0x0_64;
            v6 = v4->f0x8_32;
            v7 = ((uint64_t)a1 - v5) / v6;
            v8 = *(uint32_u *)&g_147c36690;
            if (v8 == 0) {
                v9 = 0;
                sub_140323580(&g_147c73a38);
                return v9;
            }
            v10 = (void *)v4->f0x28_64;
            v11 = v7 & 0x1ffff;
            v12 = (*(uint32_u *)(v10 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = *(ptr_u *)&g_147c36698;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & (v8 - 1);
                v20 = v16 + (uint64_t)v19 * 272;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + 16 + (v24 << 4)) != v12) goto continue_142e34a23;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) {
                            v9 = 0;
                            sub_140323580(&g_147c73a38);
                            return v9;
                        }
                        v26 = *(ptr_u *)(v16 + (uint64_t)(v25 >> 4) * 272 + ((v24 & 0xf) << 4) + 24);
                        if (v26 == NULL) {
                            v9 = 0;
                            sub_140323580(&g_147c73a38);
                            return v9;
                        }
                        v27 = v26->f0xb4_32;
                        if (v27 == 0) {
                            v9 = 0;
                            sub_140323580(&g_147c73a38);
                            return v9;
                        }
                        v28 = 192;
                        for (;;) {
                            v29 = (void *)v26 + v28;
                            v30 = *(uint32_u *)v29;
                            if (v30 == 0x1ffff) goto continue_142e34ac4;
                            v31 = v30 & 0x1ffff;
                            v32 = *(uint32_u *)(v10 + ((uint64_t)v31 << 2));
                            if ((~v32 & v4->f0x30_32) != 0) goto continue_142e34ac4;
                            v33 = v32 & 0x7fe0000;
                            if (v33 != (v30 & 0xfffe0000) || v31 * v6 + v5 != (uint64_t)a1) goto continue_142e34ac4;
                            v34 = v29 + 4;
                            v35 = *(uint8_t *)v34;
                            v9 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                            if ((v35 & 0x10) >> 4 == a2) {
                                sub_140323580(&g_147c73a38);
                                return v9;
                            }
                            v36 = v29 + 5;
                            v37 = *(uint8_t *)v36;
                            if ((v37 & 1) != 0) {
                                if (a2 != 0) {
                                    v9 = 0;
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                                *(uint8_t *)v34 = v35 & 0xef;
                                v38 = (struct s_142e34870_34 *)sub_1414ac5a0(v26, a1);
                                if (v38 == NULL) {
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                                v39 = v38->f0x3c_32;
                                if ((~v39 & 0x1000002) != 0) {
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                                *(uint8_t *)v36 = v37 & 0xfe;
                                v38->f0x3c_32 = v39 & 0xfffffffd;
                            } else {
                                *(uint8_t *)v34 = (a2 << 4) | (v35 & 0xef);
                                v38 = (struct s_142e34870_34 *)sub_1414ac5a0(v26, a1);
                                if (v38 == NULL) {
                                    sub_140323580(&g_147c73a38);
                                    return v9;
                                }
                            }
                            if (v38->f0x30_64 == 0) {
                                sub_140323580(&g_147c73a38);
                                return v9;
                            }
                            sub_140004b40(&g_14abbf350);
                            v40 = (struct s_1452dfd90_0 *)v38->f0x30_64;
                            if (v40 != NULL) {
                                sub_1452dfd90(v40, (void *)v38 + 48);
                            }
                            v38->f0x30_64 = 0;
                            sub_144d9dab0(&g_14abbf350);
                            sub_140323580(&g_147c73a38);
                            return v9;
                        continue_142e34ac4:
                            if ((uint64_t)v27 * 0xffffffffffffff90 + v28 == 80) {
                                v9 = 0;
                                sub_140323580(&g_147c73a38);
                                return v9;
                            }
                            v28 = v28 + 112;
                        }
                    continue_142e34a23:
                        v41 = (v23 - 1) & v23;
                        v23 = v41;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v9 = 0;
            sub_140323580(&g_147c73a38);
            return v9;
        }
        v42 = v1;
        v43 = *(uint32_u *)&g_147c73a38;
        v44 = v1 == v43;
        *(uint32_u *)&g_147c73a38 = v44 ? v1 + 256 : v43;
        if (v1 != v43) {
            v1 = v44 ? v42 : (uint64_t)v43;
            continue;
        }
        v45 = ((uint32_t)*(uint64_u *)&g_147c73a40 >> 7) & 0xffffff;
        v46 = *(uint64_u *)&g_147c73a40;
        v47 = v45;
        while (v47 != 0) {
            if (v46 < 4294967296) {
                pause();
                v46 = *(uint64_u *)&g_147c73a40;
            } else {
                v48 = *(uint64_u *)&g_147c73a40;
                v49 = v46 == v48;
                *(uint64_u *)&g_147c73a40 = v49 ? v46 + -4294967296 : v48;
                v50 = v49 ? v46 : v48;
                if (v46 == v50) goto L_b17;
                v46 = v50;
            }
            v47 = v47 - 1;
        }
        v51 = *(uint64_u *)&g_147c73a40;
        do {
            local_48 = v51;
            for (; v51 <= 4294967295; v51 = local_48) {
                if ((uint8_t)sub_140006180(&g_147c73a40, 1, &local_48) != 0) goto L_b17;
            }
            v52 = *(uint64_u *)&g_147c73a40;
            v53 = v51 == v52;
            *(uint64_u *)&g_147c73a40 = v53 ? v51 + -4294967296 : v52;
            v51 = v53 ? v51 : v52;
        } while (local_48 != (uint64_t)v51);
    L_b17:
        v1 = v42;
    }
}
