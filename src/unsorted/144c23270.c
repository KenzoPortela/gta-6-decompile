#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c23270.h"
#include "unsorted/140006180.h"

void sub_144c23270(void)
{
    uint64_t v1, v17, v24;
    uint32_t v2, v3, v5, v6, v8, v9, v10, v12, v13, v18, v25, v27, v29;
    bool v4, v7, v11, v16, v19, v20, v23, v26, v31, v35;
    int64_t v14, v15, v21, v22, v28, v30, v32, v33, v34;
    uint64_t local_40;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5112;
    if (*(uint8_t *)v1 != 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14aaeb680;
    for (;;) {
        if ((v2 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_14aaeb680;
            v4 = v2 == v3;
            *(uint32_u *)&g_14aaeb680 = v4 ? v2 | 0x1000000 : v3;
            if (v2 != v3) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_14aaeb680;
            *(uint8_t *)v1 = 0;
            for (;;) {
                v6 = *(uint32_u *)&g_14aaeb680;
                v7 = v5 == v6;
                *(uint32_u *)&g_14aaeb680 = v7 ? v5 & 0xfeffffff : v6;
                v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                if (v5 != v6) {
                    v5 = v8;
                } else {
                    break;
                }
            }
            if ((v8 & 0xff0000) == 0) {
                if ((v8 & 0xff00) == 0) break;
                v9 = *(uint32_u *)&g_14aaeb680;
                for (;;) {
                    v10 = *(uint32_u *)&g_14aaeb680;
                    v11 = v9 == v10;
                    *(uint32_u *)&g_14aaeb680 = v11 ? v9 & 0xffff00ff : v10;
                    v12 = v11 ? (uint64_t)v9 : (uint64_t)v10;
                    if (v9 != v10) {
                        v9 = v12;
                    } else {
                        break;
                    }
                }
                v13 = (v12 >> 8) & 0xff;
                if (v13 == 0) break;
                v14 = *(uint64_u *)&g_14aaeb688;
                local_40 = v14;
                for (;;) {
                    if (v14 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_14aaeb688, v13, &local_40) != 0) {
                            return;
                        }
                        v14 = local_40;
                    } else {
                        v15 = *(uint64_u *)&g_14aaeb688;
                        v16 = v14 == v15;
                        *(uint64_u *)&g_14aaeb688 = v16 ? v14 + ((uint64_t)v13 << 32) : (uint64_t)v15;
                        v14 = v16 ? v14 : v15;
                        if (local_40 == (uint64_t)v14) {
                            return;
                        }
                        local_40 = v14;
                    }
                }
            }
            v17 = v8 & 0xfeffffff;
            do {
                if (((uint32_t)v17 & 0xff0000) == 0) {
                    return;
                }
                v18 = *(uint32_u *)&g_14aaeb680;
                v19 = (uint32_t)v17 == v18;
                *(uint32_u *)&g_14aaeb680 = v19 ? (uint32_t)(v17 - 0x10000) : v18;
                v20 = (uint32_t)v17 != v18;
                if (v20) {
                    v17 = v19 ? (uint64_t)(uint32_t)v17 : (uint64_t)v18;
                } else {
                    v21 = *(uint64_u *)&g_14aaeb690;
                    for (;;) {
                        local_40 = v21;
                        for (;;) {
                            if (v21 > -1) {
                                v22 = *(uint64_u *)&g_14aaeb690;
                                v23 = v21 == v22;
                                *(uint64_u *)&g_14aaeb690 = v23 ? v21 + 4294967296 : v22;
                                v21 = v23 ? v21 : v22;
                                if (local_40 == (uint64_t)v21) goto break_b31;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(&g_14aaeb690, 1, &local_40) != 0) goto break_b31;
                            v21 = local_40;
                        }
                    }
                }
            break_b31:;
            } while (v20);
            break;
        }
        v24 = v2;
        v25 = *(uint32_u *)&g_14aaeb680;
        v26 = v2 == v25;
        *(uint32_u *)&g_14aaeb680 = v26 ? v2 + 0x10000 : v25;
        if (v2 != v25) {
            v2 = v26 ? v24 : (uint64_t)v25;
            continue;
        }
        v27 = ((uint32_t)*(uint64_u *)&g_14aaeb690 >> 7) & 0xffffff;
        v28 = *(uint64_u *)&g_14aaeb690;
        v29 = v27;
        while (v29 != 0) {
            if (v28 < 4294967296) {
                pause();
                v28 = *(uint64_u *)&g_14aaeb690;
            } else {
                v30 = *(uint64_u *)&g_14aaeb690;
                v31 = v28 == v30;
                *(uint64_u *)&g_14aaeb690 = v31 ? v28 + -4294967296 : v30;
                v32 = v31 ? v28 : v30;
                if (v28 == v32) goto L_b17;
                v28 = v32;
            }
            v29 = v29 - 1;
        }
        v33 = *(uint64_u *)&g_14aaeb690;
        do {
            local_40 = v33;
            for (; v33 <= 4294967295; v33 = local_40) {
                if ((uint8_t)sub_140006180(&g_14aaeb690, 1, &local_40) != 0) goto L_b17;
            }
            v34 = *(uint64_u *)&g_14aaeb690;
            v35 = v33 == v34;
            *(uint64_u *)&g_14aaeb690 = v35 ? v33 + -4294967296 : v34;
            v33 = v35 ? v33 : v34;
        } while (local_40 != (uint64_t)v33);
    L_b17:
        v2 = v24;
    }
    return;
}
