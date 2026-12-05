#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145561e60.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/1400093e0.h"
#include "unsorted/140017050.h"
#include "unsorted/140054df0.h"
#include "unsorted/14005c700.h"
#include "unsorted/140196a70.h"
#include "unsorted/1404a6900.h"
#include "unsorted/14259c850.h"
#include "unsorted/14526a650.h"

void class_1461ae0e0::sub_145561e60(struct s_14005d3e0_41 *a2)
{
    uint64_t v1, v3, v7, v22, v27, v29, v31, v33;
    struct s_145561e60_33 *v2, *v30;
    uint32_t v4, v5, v8, v11, v12, v21, v32, v34, v39, v40, v42, v43;
    bool v6, v9, v14, v18, v35, v38, v41, v46;
    int64_t v10, v13, v15, v16, v17, v36, v37, v44, v45;
    uint16_t v19, v25;
    void *v20, *v23, *v24, *v28;
    struct s_14526a650_0 *v26;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_14764b518;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_14764b500;
        for (;;) {
        continue_b6:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = *(uint32_u *)&g_14764b500;
                v6 = v4 == v5;
                *(uint32_u *)&g_14764b500 = v6 ? v4 + 1 : v5;
                if (v6) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_14764b500;
                v9 = v4 == v8;
                *(uint32_u *)&g_14764b500 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_14764b508;
                v11 = ((uint32_t)*(uint64_u *)&g_14764b508 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_14764b508;
                    } else {
                        v13 = *(uint64_u *)&g_14764b508;
                        v14 = v10 == v13;
                        *(uint64_u *)&g_14764b508 = v14 ? v10 + -4294967296 : v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b6;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_14764b508;
                do {
                    local_48 = v16;
                    for (; v16 <= 4294967295; v16 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14764b508, 1, &local_48) != 0) {
                            v4 = v7;
                            goto continue_b6;
                        }
                    }
                    v17 = *(uint64_u *)&g_14764b508;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_14764b508 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_48 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    v19 = a2->f0xc_16;
    if (v19 != 0xffff) {
        v20 = *(ptr_u *)&g_14ab73aa0;
        v21 = v19;
        do {
            if (v20 != NULL) {
                v22 = (uint64_t)v21 * 6;
                v23 = *(ptr_u *)(((char *)(v20)) + (uint64_t)*(uint8_t *)(g_149e585d2 + v22) * 0x8ad0 + 0x8ab8);
                if (v23 == NULL) continue;
                v24 = ((char *)(v23)) + *(uint16_u *)(g_149e585d0 + v22) * *(uint32_u *)&g_14ab73a88;
                v25 = *(uint16_u *)(((char *)(v24)) + 212);
                if (v25 == 0xffff) {
                    v26 = NULL;
                    v27 = 0;
                } else {
                    v28 = *(ptr_u *)(((char *)(v20)) + (uint64_t)*(uint8_t *)(((char *)(v24)) + 126) * 0x8ad0 + 0x8ac0);
                    if (v28 == NULL) {
                        v26 = NULL;
                        v27 = 0;
                    } else {
                        v26 = ((struct s_14526a650_0 *)(((char *)(v28)) + v25 * *(uint32_u *)&g_14ab73a8c));
                        if ((*(uint8_t *)(((char *)((void *)v26)) + 1594) & 0x40) != 0) {
                            v27 = 0;
                        } else {
                            v27 = *(uint64_u *)(((char *)((void *)v26)) + 808);
                        }
                    }
                }
                if (v27 == (uint64_t)this) {
                    sub_14526a650(v26);
                    v20 = *(ptr_u *)&g_14ab73aa0;
                }
                v21 = *(uint16_u *)(g_149e585d4 + v22);
            }
        } while (v21 != 0xffff);
    }
    v29 = *(uint64_u *)&g_14764b518;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v30 = ((struct s_140054df0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v30->f0x1440_8 = 1;
        v31 = sub_1400063f0();
        v30->f0x1438_64 = v31;
    } else {
        v31 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v31 == v29) {
        return;
    }
    v32 = *(uint32_u *)&g_14764b500 - 1;
    *(uint32_u *)&g_14764b500 = v32;
    if ((uint8_t)v32 != 0) {
        return;
    }
    if ((v32 & 0xff0000) != 0) {
        v33 = v32;
        for (;;) {
            if (((uint32_t)v33 & 0xff0000) == 0) {
                return;
            }
            v34 = *(uint32_u *)&g_14764b500;
            v35 = (uint32_t)v33 == v34;
            *(uint32_u *)&g_14764b500 = v35 ? (uint32_t)(v33 - 0x10000) : v34;
            if ((uint32_t)v33 != v34) {
                v33 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
            } else {
                v36 = *(uint64_u *)&g_14764b510;
                for (;;) {
                    local_48 = v36;
                    for (;;) {
                        if (v36 > -1) {
                            v37 = *(uint64_u *)&g_14764b510;
                            v38 = v36 == v37;
                            *(uint64_u *)&g_14764b510 = v38 ? v36 + 4294967296 : v37;
                            v36 = v38 ? v36 : v37;
                            if (local_48 == (uint64_t)v36) goto break_b56;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14764b510, 1, &local_48) != 0) goto break_b56;
                        v36 = local_48;
                    }
                }
            }
        break_b56:
            if (v35) {
                return;
            }
        }
    }
    if ((v32 & 0xff00) == 0) {
        return;
    }
    v39 = *(uint32_u *)&g_14764b500;
    for (;;) {
        v40 = *(uint32_u *)&g_14764b500;
        v41 = v39 == v40;
        *(uint32_u *)&g_14764b500 = v41 ? v39 & 0xffff00ff : v40;
        v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
        if (v39 != v40) {
            v39 = v42;
        } else {
            break;
        }
    }
    v43 = (v42 >> 8) & 0xff;
    if (v43 == 0) {
        return;
    }
    v44 = *(uint64_u *)&g_14764b508;
    local_48 = v44;
    for (;;) {
        if (v44 < 0) {
            if ((uint8_t)sub_1400062d0(&g_14764b508, v43, &local_48) != 0) break;
            v44 = local_48;
        } else {
            v45 = *(uint64_u *)&g_14764b508;
            v46 = v44 == v45;
            *(uint64_u *)&g_14764b508 = v46 ? v44 + ((uint64_t)v43 << 32) : (uint64_t)v45;
            v44 = v46 ? v44 : v45;
            if (local_48 == (uint64_t)v44) break;
            local_48 = v44;
        }
    }
    return;
}
