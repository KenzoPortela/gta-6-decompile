#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14265a890.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400c6bb0.h"
#include "unsorted/140323580.h"
#include "unsorted/140f5ec40.h"

int32_t sub_14265a890(uint8_t a1, struct s_14265a890_1 *a2)
{
    struct s_14265a890_32 *v1;
    uint32_t v2, v3, v5, v6, v8, v12, v13, v16, v17, v20, v21, v22, v23, v26, v27, v28, v29, v30, v31,
        v37, v38, v40, v42, v44;
    bool v4, v33, v41, v46, v50;
    uint64_t v7, v9, v10, v39;
    void *v11, *v18, *v24, *v32, *v34, *v36;
    uint128_t v14, v15, v19, v25;
    uint16_t v35;
    int64_t v43, v45, v47, v48, v49;
    uint64_t local_40;

    if (a2 == NULL) {
        return 0;
    }
    if (a1 == 64) {
        return 0;
    }
    v1 = (struct s_14265a890_32 *)sub_140f5f150(a2->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)&g_14a9ec910;
    for (;;) {
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_14a9ec910;
            v4 = v2 == v3;
            *(uint32_u *)&g_14a9ec910 = v4 ? v2 + 1 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14a9ec900;
            if (v5 == 0) {
                v6 = 0;
                sub_140323580(&g_14a9ec910);
                return v6;
            }
            v7 = v1->f0x10_64;
            v8 = v5 - 1;
            v9 = ((v7 >> 33) ^ v7) * 0xff51afd7ed558ccd;
            v10 = ((v9 >> 33) ^ v9) * 0xc4ceb9fe1a85ec53;
            v11 = *(ptr_u *)&g_14a9ec908;
            v12 = (v10 >> 33) ^ v10;
            v13 = v12 >> 7;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v16 = v13;
            for (;;) {
                v17 = v16 & v8;
                v18 = v11 + (uint64_t)v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v15));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    for (;;) {
                        v22 = ctz32(v21);
                        if (*(uint64_u *)(v18 + 16 + (v22 << 4)) == v7) {
                            if ((v22 | (v17 << 4)) == -1) {
                                v6 = 0;
                                sub_140323580(&g_14a9ec910);
                                return v6;
                            }
                            for (;;) {
                                v23 = v13 & v8;
                                v24 = v11 + (uint64_t)v23 * 272;
                                v25 = *(uint128_t *)v24;
                                v26 = movemask8x16(v_eq8x16(v25, v15));
                                if (v26 != 0) {
                                    v27 = (uint16_t)v26;
                                    for (;;) {
                                        v28 = ctz32(v27);
                                        if (*(uint64_u *)(v24 + 16 + (v28 << 4)) == v7) {
                                            v29 = v28 | (v23 << 4);
                                            goto break_b39;
                                        }
                                        v30 = (v27 - 1) & v27;
                                        if (v30 == 0) break;
                                        v27 = v30;
                                    }
                                }
                                if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                                    v29 = 0xffffffff;
                                    break;
                                }
                                v13 = v23 + 1;
                            }
                        break_b39:
                            v31 = v1->f0x20_32;
                            v32 = *(ptr_u *)&g_1476d4810;
                            v33 = v29 == -1;
                            v34 = (void *)((v33 ? 0 : (v33 ? 0 : ((v29 & 0xf) << 4) + ((uint64_t)v11 + (uint64_t)(v29 >> 4) * 272) + 16) + 8) + 6);
                            do {
                                v35 = *(uint16_u *)v34;
                                if (v35 == 0xffff) {
                                    v6 = 0;
                                    sub_140323580(&g_14a9ec910);
                                    return v6;
                                }
                                v36 = v32 + (uint64_t)v35 * 20;
                                v34 = v36 + 16;
                            } while (*(uint32_u *)(v36 + 12) != v31);
                            v37 = a1;
                            v6 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v36 + ((uint64_t)(v37 >> 5) << 2)) >> (v37 & 0x1f)) & 1);
                            sub_140323580(&g_14a9ec910);
                            return v6;
                        }
                        v38 = (v21 - 1) & v21;
                        if (v38 == 0) break;
                        v21 = v38;
                    }
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
                v16 = v17 + 1;
            }
            v6 = 0;
            sub_140323580(&g_14a9ec910);
            return v6;
        }
        v39 = v2;
        v40 = *(uint32_u *)&g_14a9ec910;
        v41 = v2 == v40;
        *(uint32_u *)&g_14a9ec910 = v41 ? v2 + 256 : v40;
        if (v2 != v40) {
            v2 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)*(uint64_u *)&g_14a9ec918 >> 7) & 0xffffff;
        v43 = *(uint64_u *)&g_14a9ec918;
        v44 = v42;
        while (v44 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = *(uint64_u *)&g_14a9ec918;
            } else {
                v45 = *(uint64_u *)&g_14a9ec918;
                v46 = v43 == v45;
                *(uint64_u *)&g_14a9ec918 = v46 ? v43 + -4294967296 : v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) goto L_b19;
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = *(uint64_u *)&g_14a9ec918;
        do {
            local_40 = v48;
            for (; v48 <= 4294967295; v48 = local_40) {
                if ((uint8_t)sub_140006180(&g_14a9ec918, 1, &local_40) != 0) goto L_b19;
            }
            v49 = *(uint64_u *)&g_14a9ec918;
            v50 = v48 == v49;
            *(uint64_u *)&g_14a9ec918 = v50 ? v48 + -4294967296 : v49;
            v48 = v50 ? v48 : v49;
        } while (local_40 != (uint64_t)v48);
    L_b19:
        v2 = v39;
    }
}
