#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534a260.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140625e40.h"
#include "unsorted/1407833d0.h"
#include "unsorted/1409b16a0.h"
#include "unsorted/14185c480.h"
#include "unsorted/142511ab0.h"

void sub_14534a260(uint32_t a1)
{
    uint64_t v1, v2, v4, v8, v21, v23, v33;
    struct s_14534a260_33 *v3, *v22;
    uint32_t v5, v6, v9, v12, v13, v24, v25, v26, v28, v29, v34;
    bool v7, v10, v15, v19, v27, v32, v35, v36, v39;
    int64_t v11, v14, v16, v17, v18, v30, v31, v37, v38;
    struct s_140625e40_0 *v20;
    uint64_t local_40;

    v1 = *(uint64_u *)&g_1476454d0;
    v2 = a1;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3->f0x1440_8 = 1;
        v4 = sub_1400063f0();
        v3->f0x1438_64 = v4;
    } else {
        v4 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v4 != v1) {
        v5 = *(uint32_u *)&g_1476454b8;
        for (;;) {
        continue_b6:
            if ((v5 & 0x1ff0000) == 0) {
                v6 = *(uint32_u *)&g_1476454b8;
                v7 = v5 == v6;
                *(uint32_u *)&g_1476454b8 = v7 ? v5 + 1 : v6;
                if (v7) break;
                v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            } else {
                v8 = v5;
                v9 = *(uint32_u *)&g_1476454b8;
                v10 = v5 == v9;
                *(uint32_u *)&g_1476454b8 = v10 ? v5 + 256 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v8 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_1476454c0;
                v12 = ((uint32_t)*(uint64_u *)&g_1476454c0 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_1476454c0;
                    } else {
                        v14 = *(uint64_u *)&g_1476454c0;
                        v15 = v11 == v14;
                        *(uint64_u *)&g_1476454c0 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v8;
                            goto continue_b6;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_1476454c0;
                do {
                    local_40 = v17;
                    for (; v17 <= 4294967295; v17 = local_40) {
                        if ((uint8_t)sub_140006180(&g_1476454c0, 1, &local_40) != 0) {
                            v5 = v8;
                            goto continue_b6;
                        }
                    }
                    v18 = *(uint64_u *)&g_1476454c0;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_1476454c0 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_40 != (uint64_t)v17);
                v5 = v8;
            }
        }
    }
    v20 = *(ptr_u *)(g_147645500 + (v2 << 3));
    if (v20 != NULL) {
        if ((uint8_t)sub_14185c5a0(v20) != 0) {
            sub_140625e40(v20, a1);
        }
    }
    v21 = *(uint64_u *)&g_1476454d0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v22->f0x1440_8 = 1;
        v23 = sub_1400063f0();
        v22->f0x1438_64 = v23;
    } else {
        v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v23 == v21) {
        return;
    }
    v24 = *(uint32_u *)&g_1476454b8 - 1;
    *(uint32_u *)&g_1476454b8 = v24;
    if ((uint8_t)v24 != 0) {
        return;
    }
    if ((v24 & 0xff0000) == 0) {
        if ((v24 & 0xff00) == 0) {
            return;
        }
        v25 = *(uint32_u *)&g_1476454b8;
        for (;;) {
            v26 = *(uint32_u *)&g_1476454b8;
            v27 = v25 == v26;
            *(uint32_u *)&g_1476454b8 = v27 ? v25 & 0xffff00ff : v26;
            v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
            if (v25 != v26) {
                v25 = v28;
            } else {
                break;
            }
        }
        v29 = (v28 >> 8) & 0xff;
        if (v29 == 0) {
            return;
        }
        v30 = *(uint64_u *)&g_1476454c0;
        local_40 = v30;
        for (;;) {
            if (v30 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1476454c0, v29, &local_40) != 0) break;
                v30 = local_40;
            } else {
                v31 = *(uint64_u *)&g_1476454c0;
                v32 = v30 == v31;
                *(uint64_u *)&g_1476454c0 = v32 ? v30 + ((uint64_t)v29 << 32) : (uint64_t)v31;
                v30 = v32 ? v30 : v31;
                if (local_40 == (uint64_t)v30) break;
                local_40 = v30;
            }
        }
    } else {
        v33 = v24;
        do {
            if (((uint32_t)v33 & 0xff0000) == 0) {
                return;
            }
            v34 = *(uint32_u *)&g_1476454b8;
            v35 = (uint32_t)v33 == v34;
            *(uint32_u *)&g_1476454b8 = v35 ? (uint32_t)(v33 - 0x10000) : v34;
            v36 = (uint32_t)v33 != v34;
            if (v36) {
                v33 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
            } else {
                v37 = *(uint64_u *)&g_1476454c8;
                for (;;) {
                    local_40 = v37;
                    for (;;) {
                        if (v37 > -1) {
                            v38 = *(uint64_u *)&g_1476454c8;
                            v39 = v37 == v38;
                            *(uint64_u *)&g_1476454c8 = v39 ? v37 + 4294967296 : v38;
                            v37 = v39 ? v37 : v38;
                            if (local_40 == (uint64_t)v37) goto break_b39;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1476454c8, 1, &local_40) != 0) goto break_b39;
                        v37 = local_40;
                    }
                }
            }
        break_b39:;
        } while (v36);
    }
    return;
}
