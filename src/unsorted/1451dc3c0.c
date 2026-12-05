#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451dc3c0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140127220.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/142a8ccc0.h"
#include "unsorted/1451dc740.h"

void *sub_1451dc3c0(struct s_1451dc3c0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v7, v19, v21, v22, v24, v26;
    struct s_1451dc3c0_33 *v2, *v23;
    uint32_t v4, v5, v8, v11, v12, v25, v27, v32, v33, v35, v36;
    bool v6, v9, v14, v18, v28, v31, v34, v39;
    int64_t v10, v13, v15, v16, v17, v29, v30, v37, v38;
    struct s_1451dc3c0_34 *v20;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_147bc8568;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_147bc8550;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = *(uint32_u *)&g_147bc8550;
                v6 = v4 == v5;
                *(uint32_u *)&g_147bc8550 = v6 ? v4 + 1 : v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_147bc8550;
                v9 = v4 == v8;
                *(uint32_u *)&g_147bc8550 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_147bc8558;
                v11 = ((uint32_t)*(uint64_u *)&g_147bc8558 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_147bc8558;
                    } else {
                        v13 = *(uint64_u *)&g_147bc8558;
                        v14 = v10 == v13;
                        *(uint64_u *)&g_147bc8558 = v14 ? v10 + -4294967296 : v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_147bc8558;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_147bc8558, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = *(uint64_u *)&g_147bc8558;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_147bc8558 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    if (a1->f0x18_16 != 0) {
        v19 = 0;
        v20 = NULL;
        for (;;) {
            v21 = v19 << 3;
            if ((uint8_t)sub_1451dc740(*(uint64_u *)(a1->f0x10_64 + v21), a2) != 0) {
                if (v20 == NULL || v20->f0x1e4_8 == 0) {
                    v20 = *(ptr_u *)(a1->f0x10_64 + v21);
                }
            }
            v19 = v19 + 1;
            if (v19 >= a1->f0x18_16) break;
        }
    } else {
        v20 = NULL;
    }
    v22 = *(uint64_u *)&g_147bc8568;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v23 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v23->f0x1440_8 = 1;
        v24 = sub_1400063f0();
        v23->f0x1438_64 = v24;
    } else {
        v24 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v24 == v22) {
        return (void *)v20;
    }
    v25 = *(uint32_u *)&g_147bc8550 - 1;
    *(uint32_u *)&g_147bc8550 = v25;
    if ((uint8_t)v25 != 0) {
        return (void *)v20;
    }
    if ((v25 & 0xff0000) != 0) {
        v26 = v25;
        for (;;) {
            if (((uint32_t)v26 & 0xff0000) == 0) {
                return (void *)v20;
            }
            v27 = *(uint32_u *)&g_147bc8550;
            v28 = (uint32_t)v26 == v27;
            *(uint32_u *)&g_147bc8550 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
            if ((uint32_t)v26 != v27) {
                v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
            } else {
                v29 = *(uint64_u *)&g_147bc8560;
                for (;;) {
                    local_48 = v29;
                    for (;;) {
                        if (v29 > -1) {
                            v30 = *(uint64_u *)&g_147bc8560;
                            v31 = v29 == v30;
                            *(uint64_u *)&g_147bc8560 = v31 ? v29 + 4294967296 : v30;
                            v29 = v31 ? v29 : v30;
                            if (local_48 == (uint64_t)v29) goto break_b51;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_147bc8560, 1, &local_48) != 0) goto break_b51;
                        v29 = local_48;
                    }
                }
            }
        break_b51:
            if (v28) {
                return (void *)v20;
            }
        }
    }
    if ((v25 & 0xff00) == 0) {
        return (void *)v20;
    }
    v32 = *(uint32_u *)&g_147bc8550;
    for (;;) {
        v33 = *(uint32_u *)&g_147bc8550;
        v34 = v32 == v33;
        *(uint32_u *)&g_147bc8550 = v34 ? v32 & 0xffff00ff : v33;
        v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
        if (v32 != v33) {
            v32 = v35;
        } else {
            break;
        }
    }
    v36 = (v35 >> 8) & 0xff;
    if (v36 == 0) {
        return (void *)v20;
    }
    v37 = *(uint64_u *)&g_147bc8558;
    local_48 = v37;
    for (;;) {
        if (v37 < 0) {
            if ((uint8_t)sub_1400062d0(&g_147bc8558, v36, &local_48) != 0) break;
            v37 = local_48;
        } else {
            v38 = *(uint64_u *)&g_147bc8558;
            v39 = v37 == v38;
            *(uint64_u *)&g_147bc8558 = v39 ? v37 + ((uint64_t)v36 << 32) : (uint64_t)v38;
            v37 = v39 ? v37 : v38;
            if (local_48 == (uint64_t)v37) break;
            local_48 = v37;
        }
    }
    return (void *)v20;
}
