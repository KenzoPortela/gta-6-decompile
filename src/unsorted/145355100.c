#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145355100.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/140133910.h"
#include "unsorted/140654190.h"
#include "unsorted/14489e1d0.h"
#include "unsorted/14517eba0.h"

uint64_t sub_145355100(struct s_145355100_0 *a1)
{
    uint64_t v1, v3, v6, v20, v23, v36;
    struct s_145355100_33 *v2;
    void *v4, *v21;
    uint32_t v5, v7, v9, v12, v13, v22, v24, v26, v27, v30, v31, v33, v37;
    bool v8, v10, v15, v19, v28, v32, v35, v38, v39, v41;
    int64_t v11, v14, v16, v17, v18, v29, v34, v40;
    uint8_t v25;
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
    v21 = (void *)a1->f0x40_64;
    v22 = a1->f0x3c_32;
    if (v22 != 0) {
        v23 = 0;
        for (;;) {
            sub_140654190(a1, *(uint16_u *)(v21 + v23));
            v23 = v23 + 2;
            if ((uint64_t)v22 << 1 == v23) break;
        }
    }
    v24 = a1->f0x3c_32;
    a1->f0x3c_32 = 0;
    v25 = *(uint8_t *)&g_149fe5f30;
    *(uint8_t *)&g_149fe5f30 = v25 - 1;
    if (v25 != 1) {
        return v24;
    }
    *(uint64_u *)&g_149fe5f28 = 0xffffffffffffffff;
    v26 = *(uint32_u *)&g_149fe5f10;
    for (;;) {
        v27 = *(uint32_u *)&g_149fe5f10;
        v28 = v26 == v27;
        *(uint32_u *)&g_149fe5f10 = v28 ? v26 & 0xfeffffff : v27;
        v29 = v28 ? (uint64_t)v26 : (uint64_t)v27;
        if (v26 != v27) {
            v26 = v29;
        } else {
            break;
        }
    }
    if (((uint32_t)v29 & 0xff0000) == 0) {
        if (((uint32_t)v29 & 0xff00) == 0) {
            return v29;
        }
        v30 = *(uint32_u *)&g_149fe5f10;
        for (;;) {
            v31 = *(uint32_u *)&g_149fe5f10;
            v32 = v30 == v31;
            *(uint32_u *)&g_149fe5f10 = v32 ? v30 & 0xffff00ff : v31;
            v29 = v32 ? (uint64_t)v30 : (uint64_t)v31;
            if (v30 != v31) {
                v30 = v29;
            } else {
                break;
            }
        }
        v33 = ((uint32_t)v29 >> 8) & 0xff;
        if (v33 == 0) {
            return v29;
        }
        v29 = *(uint64_u *)&g_149fe5f18;
        local_48 = v29;
        for (;;) {
            if (v29 < 0) {
                v29 = sub_1400062d0(&g_149fe5f18, v33, &local_48);
                if ((uint8_t)v29 != 0) break;
                v29 = local_48;
            } else {
                v34 = *(uint64_u *)&g_149fe5f18;
                v35 = v29 == v34;
                *(uint64_u *)&g_149fe5f18 = v35 ? v29 + ((uint64_t)v33 << 32) : (uint64_t)v34;
                v29 = v35 ? v29 : v34;
                if (local_48 == (uint64_t)v29) break;
                local_48 = v29;
            }
        }
    } else {
        v36 = (uint32_t)v29 & 0xfeffffff;
        do {
            if (((uint32_t)v36 & 0xff0000) == 0) {
                return v29;
            }
            v37 = *(uint32_u *)&g_149fe5f10;
            v38 = (uint32_t)v36 == v37;
            *(uint32_u *)&g_149fe5f10 = v38 ? (uint32_t)(v36 - 0x10000) : v37;
            v29 = v38 ? (uint64_t)(uint32_t)v36 : (uint64_t)v37;
            v39 = (uint32_t)v36 != v37;
            if (v39) {
                v36 = v29;
            } else {
                v29 = *(uint64_u *)&g_149fe5f20;
                for (;;) {
                    local_48 = v29;
                    for (;;) {
                        if (v29 > -1) {
                            v40 = *(uint64_u *)&g_149fe5f20;
                            v41 = v29 == v40;
                            *(uint64_u *)&g_149fe5f20 = v41 ? v29 + 4294967296 : v40;
                            v29 = v41 ? v29 : v40;
                            if (local_48 == (uint64_t)v29) goto break_b42;
                            break;
                        }
                        v29 = sub_1400062d0(&g_149fe5f20, 1, &local_48);
                        if ((uint8_t)v29 != 0) goto break_b42;
                        v29 = local_48;
                    }
                }
            }
        break_b42:;
        } while (v39);
    }
    return v29;
}
