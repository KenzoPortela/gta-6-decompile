#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453554a0.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140054df0.h"
#include "unsorted/140133910.h"
#include "unsorted/140654190.h"
#include "unsorted/14517eba0.h"

uint64_t sub_1453554a0(struct s_1453554a0_0 *a1)
{
    uint64_t v1, v3, v6, v20, v23, v37;
    struct s_1453554a0_33 *v2;
    void *v4, *v21;
    uint32_t v5, v7, v9, v12, v13, v22, v25, v27, v28, v31, v32, v34, v38;
    bool v8, v10, v15, v19, v29, v33, v36, v39, v40, v42;
    int64_t v11, v14, v16, v17, v18, v30, v35, v41;
    uint16_t v24;
    uint8_t v26;
    uint64_t local_48;

    v1 = *(uint64_u *)&g_149fe5f28;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
        v4 = (void *)v2 + 5176;
    } else {
        v4 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        v3 = *(uint64_u *)v4;
    }
    if (v3 == v1) {
        *(uint8_t *)&g_149fe5f30 = *(uint8_t *)&g_149fe5f30 + 1;
    } else {
        v5 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
        continue_b7:
            v6 = v5;
            if ((v5 & 0x10000ff) == 0) {
                v7 = *(uint32_u *)&g_149fe5f10;
                v8 = v5 == v7;
                *(uint32_u *)&g_149fe5f10 = v8 ? v5 | 0x1000000 : v7;
                if (v8) break;
                v5 = v8 ? v6 : (uint64_t)v7;
            } else {
                v9 = *(uint32_u *)&g_149fe5f10;
                v10 = v5 == v9;
                *(uint32_u *)&g_149fe5f10 = v10 ? v5 + 0x10000 : v9;
                if (v5 != v9) {
                    v5 = v10 ? v6 : (uint64_t)v9;
                    continue;
                }
                v11 = *(uint64_u *)&g_149fe5f20;
                v12 = ((uint32_t)*(uint64_u *)&g_149fe5f20 >> 7) & 0xffffff;
                v13 = v12;
                while (v13 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = *(uint64_u *)&g_149fe5f20;
                    } else {
                        v14 = *(uint64_u *)&g_149fe5f20;
                        v15 = v11 == v14;
                        *(uint64_u *)&g_149fe5f20 = v15 ? v11 + -4294967296 : v14;
                        v16 = v15 ? v11 : v14;
                        if (v11 == v16) {
                            v5 = v6;
                            goto continue_b7;
                        }
                        v11 = v16;
                    }
                    v13 = v13 - 1;
                }
                v17 = *(uint64_u *)&g_149fe5f20;
                do {
                    local_48 = v17;
                    for (; v17 <= 4294967295; v17 = local_48) {
                        if ((uint8_t)sub_140006180(&g_149fe5f20, 1, &local_48) != 0) {
                            v5 = v6;
                            goto continue_b7;
                        }
                    }
                    v18 = *(uint64_u *)&g_149fe5f20;
                    v19 = v17 == v18;
                    *(uint64_u *)&g_149fe5f20 = v19 ? v17 + -4294967296 : v18;
                    v17 = v19 ? v17 : v18;
                } while (local_48 != (uint64_t)v17);
                v5 = v6;
            }
        }
        *(uint8_t *)&g_149fe5f30 = 1;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
            v20 = sub_1400063f0();
            *(uint64_u *)v4 = v20;
        } else {
            v20 = *(uint64_u *)v4;
        }
        *(uint64_u *)&g_149fe5f28 = v20;
    }
    v21 = (void *)a1->f0x50_64;
    v22 = a1->f0x4c_32;
    if (v22 != 0) {
        v23 = 0;
        for (;;) {
            v24 = *(uint16_u *)(v21 + v23);
            if (*(uint64_u *)(a1->f0x10_64 + ((uint32_t)v24 << 4)) != 0) {
                sub_140654290(a1, v24);
            }
            v23 = v23 + 2;
            if ((uint64_t)v22 << 1 == v23) break;
        }
    }
    v25 = a1->f0x4c_32;
    a1->f0x4c_32 = 0;
    v26 = *(uint8_t *)&g_149fe5f30;
    *(uint8_t *)&g_149fe5f30 = v26 - 1;
    if (v26 != 1) {
        return v25;
    }
    *(uint64_u *)&g_149fe5f28 = 0xffffffffffffffff;
    v27 = *(uint32_u *)&g_149fe5f10;
    for (;;) {
        v28 = *(uint32_u *)&g_149fe5f10;
        v29 = v27 == v28;
        *(uint32_u *)&g_149fe5f10 = v29 ? v27 & 0xfeffffff : v28;
        v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
        if (v27 != v28) {
            v27 = v30;
        } else {
            break;
        }
    }
    if (((uint32_t)v30 & 0xff0000) == 0) {
        if (((uint32_t)v30 & 0xff00) == 0) {
            return v30;
        }
        v31 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
            v32 = *(uint32_u *)&g_149fe5f10;
            v33 = v31 == v32;
            *(uint32_u *)&g_149fe5f10 = v33 ? v31 & 0xffff00ff : v32;
            v30 = v33 ? (uint64_t)v31 : (uint64_t)v32;
            if (v31 != v32) {
                v31 = v30;
            } else {
                break;
            }
        }
        v34 = ((uint32_t)v30 >> 8) & 0xff;
        if (v34 == 0) {
            return v30;
        }
        v30 = *(uint64_u *)&g_149fe5f18;
        local_48 = v30;
        for (;;) {
            if (v30 < 0) {
                v30 = sub_1400062d0(&g_149fe5f18, v34, &local_48);
                if ((uint8_t)v30 != 0) break;
                v30 = local_48;
            } else {
                v35 = *(uint64_u *)&g_149fe5f18;
                v36 = v30 == v35;
                *(uint64_u *)&g_149fe5f18 = v36 ? v30 + ((uint64_t)v34 << 32) : (uint64_t)v35;
                v30 = v36 ? v30 : v35;
                if (local_48 == (uint64_t)v30) break;
                local_48 = v30;
            }
        }
    } else {
        v37 = (uint32_t)v30 & 0xfeffffff;
        do {
            if (((uint32_t)v37 & 0xff0000) == 0) {
                return v30;
            }
            v38 = *(uint32_u *)&g_149fe5f10;
            v39 = (uint32_t)v37 == v38;
            *(uint32_u *)&g_149fe5f10 = v39 ? (uint32_t)(v37 - 0x10000) : v38;
            v30 = v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38;
            v40 = (uint32_t)v37 != v38;
            if (v40) {
                v37 = v30;
            } else {
                v30 = *(uint64_u *)&g_149fe5f20;
                for (;;) {
                    local_48 = v30;
                    for (;;) {
                        if (v30 > -1) {
                            v41 = *(uint64_u *)&g_149fe5f20;
                            v42 = v30 == v41;
                            *(uint64_u *)&g_149fe5f20 = v42 ? v30 + 4294967296 : v41;
                            v30 = v42 ? v30 : v41;
                            if (local_48 == (uint64_t)v30) goto break_b42;
                            break;
                        }
                        v30 = sub_1400062d0(&g_149fe5f20, 1, &local_48);
                        if ((uint8_t)v30 != 0) goto break_b42;
                        v30 = local_48;
                    }
                }
            }
        break_b42:;
        } while (v40);
    }
    return v30;
}
