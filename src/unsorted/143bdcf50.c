#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bdcf50.h"
#include "unsorted/140006180.h"
#include "unsorted/1400e9cb0.h"
#include "unsorted/1400e9dd0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/141acd830.h"

uint64_t sub_143bdcf50(uint64_t a1)
{
    uint64_t v1, v5, v18, v19, v21, v24, v26, v27, v29, v32, v33, v34, v35, v37, v47;
    uint32_t v2, v3, v6, v8, v10, v17, v23, v38, v39, v40, v42, v43, v48;
    bool v4, v7, v12, v16, v41, v46, v49, v50, v53;
    int64_t v9, v11, v13, v14, v15, v44, v45, v51, v52;
    struct s_143bdcf50_34 *v20;
    void *v22, *v25, *v28, *v36;
    uint16_t v30, v31;
    uint64_t local_48;

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2848;
    if (*(uint32_u *)v1 == 0) {
        v2 = *(uint32_u *)&g_14929cf00;
        for (;;) {
            if ((v2 & 0x1ff0000) == 0) {
                v3 = *(uint32_u *)&g_14929cf00;
                v4 = v2 == v3;
                *(uint32_u *)&g_14929cf00 = v4 ? v2 + 1 : v3;
                if (v2 == v3) break;
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            } else {
                v5 = v2;
                v6 = *(uint32_u *)&g_14929cf00;
                v7 = v2 == v6;
                *(uint32_u *)&g_14929cf00 = v7 ? v2 + 256 : v6;
                if (v2 != v6) {
                    v2 = v7 ? v5 : (uint64_t)v6;
                    continue;
                }
                v8 = ((uint32_t)*(uint64_u *)&g_14929cf08 >> 7) & 0xffffff;
                v9 = *(uint64_u *)&g_14929cf08;
                v10 = v8;
                while (v10 != 0) {
                    if (v9 < 4294967296) {
                        pause();
                        v9 = *(uint64_u *)&g_14929cf08;
                    } else {
                        v11 = *(uint64_u *)&g_14929cf08;
                        v12 = v9 == v11;
                        *(uint64_u *)&g_14929cf08 = v12 ? v9 + -4294967296 : v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b36;
                        v9 = v13;
                    }
                    v10 = v10 - 1;
                }
                v14 = *(uint64_u *)&g_14929cf08;
                do {
                    local_48 = v14;
                    for (; v14 <= 4294967295; v14 = local_48) {
                        if ((uint8_t)sub_140006180(&g_14929cf08, 1, &local_48) != 0) goto L_b36;
                    }
                    v15 = *(uint64_u *)&g_14929cf08;
                    v16 = v14 == v15;
                    *(uint64_u *)&g_14929cf08 = v16 ? v14 + -4294967296 : v15;
                    v14 = v16 ? v14 : v15;
                } while (local_48 != (uint64_t)v14);
            L_b36:
                v2 = v5;
            }
        }
    }
    v17 = *(uint32_u *)&g_14929ff20;
    if (v17 != 0) {
        v18 = a1 >> 54;
        v19 = 0;
        do {
            v20 = *(ptr_u *)(g_14929d720 + (v19 << 3));
            v21 = v20->f0x0_64;
            v22 = (void *)v20->f0x8_64;
            v23 = v20->f0x10_32;
            v24 = (uint64_t)v23 << 3;
            v25 = (void *)(v21 + v24);
            if (v22 == NULL) {
                if (v23 != 0) {
                    v26 = v23;
                    do {
                        v27 = v26 >> 1;
                        v28 = (void *)(v21 + (v27 << 3));
                        v29 = *(uint64_u *)v28;
                        v26 = v29 >= a1 ? v27 : ~v27 + v26;
                        v21 = v29 < a1 ? (uint64_t)v28 + 8 : v21;
                    } while ((int64_t)v26 > 0);
                }
            } else {
                if (v18 != 1023) {
                    v30 = *(uint16_u *)(v22 + (v18 << 1) + 2);
                } else {
                    v30 = v23;
                }
                v31 = *(uint16_u *)(v22 + (v18 << 1));
                v32 = v21 + ((uint64_t)v31 << 3);
                if (v31 == v30) {
                    v33 = v31;
                } else {
                    v33 = v30;
                    if (v30 > v31) {
                        v34 = v33 - v31;
                        do {
                            v35 = v34 >> 1;
                            v36 = (void *)(v32 + (v35 << 3));
                            v37 = *(uint64_u *)v36;
                            v34 = v37 >= a1 ? v35 : ~v35 + v34;
                            v32 = v37 < a1 ? (uint64_t)v36 + 8 : v32;
                        } while ((int64_t)v34 > 0);
                    }
                }
                v21 = v32 == v21 + (v33 << 3) ? (uint64_t)v25 : v32;
            }
            if (v21 != (uint64_t)v25 && *(uint64_u *)v21 == a1) {
                a1 = *(uint64_u *)(v21 + v24);
                goto L_b38;
            }
            v19 = v19 + 1;
        } while (v19 != v17);
    }
L_b38:
    if (*(uint32_u *)v1 != 0) {
        return a1;
    }
    v38 = *(uint32_u *)&g_14929cf00 - 1;
    *(uint32_u *)&g_14929cf00 = v38;
    if ((uint8_t)v38 != 0) {
        return a1;
    }
    if ((v38 & 0xff0000) == 0) {
        if ((v38 & 0xff00) == 0) {
            return a1;
        }
        v39 = *(uint32_u *)&g_14929cf00;
        for (;;) {
            v40 = *(uint32_u *)&g_14929cf00;
            v41 = v39 == v40;
            *(uint32_u *)&g_14929cf00 = v41 ? v39 & 0xffff00ff : v40;
            v42 = v41 ? (uint64_t)v39 : (uint64_t)v40;
            if (v39 != v40) {
                v39 = v42;
            } else {
                break;
            }
        }
        v43 = (v42 >> 8) & 0xff;
        if (v43 == 0) {
            return a1;
        }
        v44 = *(uint64_u *)&g_14929cf08;
        local_48 = v44;
        for (;;) {
            if (v44 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14929cf08, v43, &local_48) != 0) break;
                v44 = local_48;
            } else {
                v45 = *(uint64_u *)&g_14929cf08;
                v46 = v44 == v45;
                *(uint64_u *)&g_14929cf08 = v46 ? v44 + ((uint64_t)v43 << 32) : (uint64_t)v45;
                v44 = v46 ? v44 : v45;
                if (local_48 == (uint64_t)v44) break;
                local_48 = v44;
            }
        }
    } else {
        v47 = v38;
        do {
            if (((uint32_t)v47 & 0xff0000) == 0) {
                return a1;
            }
            v48 = *(uint32_u *)&g_14929cf00;
            v49 = (uint32_t)v47 == v48;
            *(uint32_u *)&g_14929cf00 = v49 ? (uint32_t)(v47 - 0x10000) : v48;
            v50 = (uint32_t)v47 != v48;
            if (v50) {
                v47 = v49 ? (uint64_t)(uint32_t)v47 : (uint64_t)v48;
            } else {
                v51 = *(uint64_u *)&g_14929cf10;
                for (;;) {
                    local_48 = v51;
                    for (;;) {
                        if (v51 > -1) {
                            v52 = *(uint64_u *)&g_14929cf10;
                            v53 = v51 == v52;
                            *(uint64_u *)&g_14929cf10 = v53 ? v51 + 4294967296 : v52;
                            v51 = v53 ? v51 : v52;
                            if (local_48 == (uint64_t)v51) goto break_b53;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14929cf10, 1, &local_48) != 0) goto break_b53;
                        v51 = local_48;
                    }
                }
            }
        break_b53:;
        } while (v50);
    }
    return a1;
}
