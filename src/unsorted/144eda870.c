#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144eda870.h"
#include "unsorted/140005d90.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140054df0.h"
#include "unsorted/14018d860.h"
#include "unsorted/140521ee0.h"
#include "unsorted/14312b240.h"

uint64_t sub_144eda870(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3, v7, v37, v41;
    struct s_144eda870_33 *v2, *v38;
    uint32_t v4, v5, v8, v11, v12, v20, v22, v23, v24, v26, v27, v30, v31, v32, v33, v35, v36, v40, v42,
        v46, v47, v49;
    bool v6, v9, v14, v18, v43, v45, v48, v51;
    int64_t v10, v13, v15, v16, v17, v39, v44, v50;
    struct s_144eda870_34 *v19;
    void *v21, *v28;
    uint128_t v25, v29;
    struct s_144eda870_35 *v34;
    uint64_t local_48;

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
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_148003020, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = *(uint64_u *)&g_148003020;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_148003020 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = *(ptr_u *)&g_14a9ecac8;
    v20 = v19->f0x8_32;
    if (v20 == 0) {
        *(uint64_u *)a1 = 0;
    } else {
        v21 = (void *)v19->f0x10_64;
        v22 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & (v20 - 1);
            v28 = v21 + (uint64_t)v27 * 272;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(v28 + 16 + (v32 << 4)) != a2) goto continue_144edabe0;
                    v33 = (v27 << 4) | v32;
                    if (v33 == -1) {
                        *(uint64_u *)a1 = 0;
                        goto L_b30;
                    }
                    v34 = *(ptr_u *)(v21 + (uint64_t)(v33 >> 4) * 272 + ((v32 & 0xf) << 4) + 24);
                    v35 = v34->f0x48_32;
                    if (a3 == 0) {
                        if ((v35 >> 11) & 1) {
                            *(uint64_u *)a1 = 0;
                            goto L_b30;
                        }
                    } else if ((v35 & 0x1800) != 0) {
                        *(uint64_u *)a1 = 0;
                        goto L_b30;
                    }
                    *(ptr_u *)a1 = v34;
                    goto L_b30;
                continue_144edabe0:
                    v36 = (v31 - 1) & v31;
                    v31 = v36;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
        *(uint64_u *)a1 = 0;
    }
L_b30:
    v37 = *(uint64_u *)&g_148003030;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v38 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v38->f0x1440_8 = 1;
        v39 = sub_1400063f0();
        v38->f0x1438_64 = v39;
    } else {
        v39 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if ((uint64_t)v39 == v37) {
        return v39;
    }
    v40 = *(uint32_u *)&g_148003018 - 1;
    *(uint32_u *)&g_148003018 = v40;
    if ((uint8_t)v40 != 0) {
        return v39;
    }
    if ((v40 & 0xff0000) != 0) {
        v41 = v40;
        for (;;) {
            if (((uint32_t)v41 & 0xff0000) == 0) {
                return v39;
            }
            v42 = *(uint32_u *)&g_148003018;
            v43 = (uint32_t)v41 == v42;
            *(uint32_u *)&g_148003018 = v43 ? (uint32_t)(v41 - 0x10000) : v42;
            v39 = v43 ? (uint64_t)(uint32_t)v41 : (uint64_t)v42;
            if ((uint32_t)v41 != v42) {
                v41 = v39;
            } else {
                v39 = *(uint64_u *)&g_148003028;
                for (;;) {
                    local_48 = v39;
                    for (;;) {
                        if (v39 > -1) {
                            v44 = *(uint64_u *)&g_148003028;
                            v45 = v39 == v44;
                            *(uint64_u *)&g_148003028 = v45 ? v39 + 4294967296 : v44;
                            v39 = v45 ? v39 : v44;
                            if (local_48 == (uint64_t)v39) goto break_b55;
                            break;
                        }
                        v39 = sub_1400062d0(&g_148003028, 1, &local_48);
                        if ((uint8_t)v39 != 0) goto break_b55;
                        v39 = local_48;
                    }
                }
            }
        break_b55:
            if (v43) {
                return v39;
            }
        }
    }
    if ((v40 & 0xff00) == 0) {
        return v39;
    }
    v46 = *(uint32_u *)&g_148003018;
    for (;;) {
        v47 = *(uint32_u *)&g_148003018;
        v48 = v46 == v47;
        *(uint32_u *)&g_148003018 = v48 ? v46 & 0xffff00ff : v47;
        v39 = v48 ? (uint64_t)v46 : (uint64_t)v47;
        if (v46 != v47) {
            v46 = v39;
        } else {
            break;
        }
    }
    v49 = ((uint32_t)v39 >> 8) & 0xff;
    if (v49 == 0) {
        return v39;
    }
    v39 = *(uint64_u *)&g_148003020;
    local_48 = v39;
    for (;;) {
        if (v39 < 0) {
            v39 = sub_1400062d0(&g_148003020, v49, &local_48);
            if ((uint8_t)v39 != 0) break;
            v39 = local_48;
        } else {
            v50 = *(uint64_u *)&g_148003020;
            v51 = v39 == v50;
            *(uint64_u *)&g_148003020 = v51 ? v39 + ((uint64_t)v49 << 32) : (uint64_t)v50;
            v39 = v51 ? v39 : v50;
            if (local_48 == (uint64_t)v39) break;
            local_48 = v39;
        }
    }
    return v39;
}
