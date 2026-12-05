#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145171f20.h"
#include "unsorted/140005d90.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14312b240.h"

int32_t sub_145171f20(uint32_t a1)
{
    uint64_t v1, v3, v7, v36, v38, v40;
    struct s_145171f20_33 *v2, *v37;
    uint32_t v4, v5, v8, v11, v12, v20, v21, v23, v24, v25, v27, v28, v31, v32, v33, v34, v35, v39, v41,
        v46, v47, v49, v50;
    bool v6, v9, v14, v18, v42, v45, v48, v53;
    int64_t v10, v13, v15, v16, v17, v43, v44, v51, v52;
    struct s_145171f20_34 *v19;
    void *v22, *v29;
    uint128_t v26, v30;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_148003030;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_148003018;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = *(uint32_u *)&g_148003018;
                v6 = v4 == v5;
                *(uint32_u *)&g_148003018 = v6 ? v4 + 1 : v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_148003018;
                v9 = v4 == v8;
                *(uint32_u *)&g_148003018 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_148003020;
                v11 = ((uint32_t)*(uint64_u *)&g_148003020 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_148003020;
                    } else {
                        v13 = *(uint64_u *)&g_148003020;
                        v14 = v10 == v13;
                        *(uint64_u *)&g_148003020 = v14 ? v10 + -4294967296 : v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_148003020;
                do {
                    local_40 = v16;
                    for (; v16 <= 4294967295; v16 = local_40) {
                        if ((uint8_t)sub_140006180(&g_148003020, 1, &local_40) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = *(uint64_u *)&g_148003020;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_148003020 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_40 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(ptr_u *)&g_14a9ecac8;
    v20 = v19->f0x8_32;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v22 = (void *)v19->f0x10_64;
        v23 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v24 = ((v23 >> 13) ^ v23) * 0xc2b2ae35;
        v25 = (v24 >> 16) ^ v24;
        v26 = (uint8_t)v25 & 0x7f;
        v27 = v25 >> 7;
        for (;;) {
            v28 = v27 & (v20 - 1);
            v29 = v22 + (uint64_t)v28 * 272;
            v30 = *(uint128_t *)v29;
            v31 = movemask8x16(v_eq8x16(v30, v_shuffle8x16(v26, v26, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v31 != 0) {
                v32 = (uint16_t)v31;
                do {
                    v33 = ctz32(v32);
                    if (*(uint32_u *)(v29 + 16 + (v33 << 4)) != a1) goto continue_145172267;
                    v34 = (v28 << 4) | v33;
                    if (v34 == -1) {
                        v21 = 0;
                        goto L_b28;
                    }
                    v21 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)((*(uint8_t *)(*(uint64_u *)(v22 + (uint64_t)(v34 >> 4) * 272 + ((v33 & 0xf) << 4) + 24) + 73) & 0x18) == 0);
                    goto L_b28;
                continue_145172267:
                    v35 = (v32 - 1) & v32;
                    v32 = v35;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0)) != 0) break;
            v27 = v28 + 1;
        }
        v21 = 0;
    }
L_b28:
    v36 = *(uint64_u *)&g_148003030;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v37 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v37->f0x1440_8 = 1;
        v38 = sub_1400063f0();
        v37->f0x1438_64 = v38;
    } else {
        v38 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v38 == v36) {
        return v21;
    }
    v39 = *(uint32_u *)&g_148003018 - 1;
    *(uint32_u *)&g_148003018 = v39;
    if ((uint8_t)v39 != 0) {
        return v21;
    }
    if ((v39 & 0xff0000) != 0) {
        v40 = v39;
        for (;;) {
            if (((uint32_t)v40 & 0xff0000) == 0) {
                return v21;
            }
            v41 = *(uint32_u *)&g_148003018;
            v42 = (uint32_t)v40 == v41;
            *(uint32_u *)&g_148003018 = v42 ? (uint32_t)(v40 - 0x10000) : v41;
            if ((uint32_t)v40 != v41) {
                v40 = v42 ? (uint64_t)(uint32_t)v40 : (uint64_t)v41;
            } else {
                v43 = *(uint64_u *)&g_148003028;
                for (;;) {
                    local_40 = v43;
                    for (;;) {
                        if (v43 > -1) {
                            v44 = *(uint64_u *)&g_148003028;
                            v45 = v43 == v44;
                            *(uint64_u *)&g_148003028 = v45 ? v43 + 4294967296 : v44;
                            v43 = v45 ? v43 : v44;
                            if (local_40 == (uint64_t)v43) goto break_b52;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_148003028, 1, &local_40) != 0) goto break_b52;
                        v43 = local_40;
                    }
                }
            }
        break_b52:
            if (v42) {
                return v21;
            }
        }
    }
    if ((v39 & 0xff00) == 0) {
        return v21;
    }
    v46 = *(uint32_u *)&g_148003018;
    for (;;) {
        v47 = *(uint32_u *)&g_148003018;
        v48 = v46 == v47;
        *(uint32_u *)&g_148003018 = v48 ? v46 & 0xffff00ff : v47;
        v49 = v48 ? (uint64_t)v46 : (uint64_t)v47;
        if (v46 != v47) {
            v46 = v49;
        } else {
            break;
        }
    }
    v50 = (v49 >> 8) & 0xff;
    if (v50 == 0) {
        return v21;
    }
    v51 = *(uint64_u *)&g_148003020;
    local_40 = v51;
    for (;;) {
        if (v51 < 0) {
            if ((uint8_t)sub_1400062d0(&g_148003020, v50, &local_40) != 0) break;
            v51 = local_40;
        } else {
            v52 = *(uint64_u *)&g_148003020;
            v53 = v51 == v52;
            *(uint64_u *)&g_148003020 = v53 ? v51 + ((uint64_t)v50 << 32) : (uint64_t)v52;
            v51 = v53 ? v51 : v52;
            if (local_40 == (uint64_t)v51) break;
            local_40 = v51;
        }
    }
    return v21;
}
