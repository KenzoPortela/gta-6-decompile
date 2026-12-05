#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451dc740.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/140054df0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140321c30.h"
#include "unsorted/142a8ccc0.h"

int32_t sub_1451dc740(struct s_1451dc740_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v7, v21, v23, v33;
    struct s_1451dc740_33 *v2, *v22;
    uint32_t v4, v5, v8, v11, v12, v20, v24, v25, v26, v28, v29, v34;
    bool v6, v9, v14, v18, v27, v32, v35, v36, v39;
    int64_t v10, v13, v15, v16, v17, v30, v31, v37, v38;
    void *v19;
    uint64_t local_40;

    if (a2 != 0 && (a1->f0x2ac_8 & 2) != 0) {
        if (a1->f0x214_32 != 6) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    v1 = *(uint64_u *)&g_147bc8d18;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 != v1) {
        v4 = *(uint32_u *)&g_147bc8d00;
        for (;;) {
        continue_b10:
            if ((v4 & 0x1ff0000) == 0) {
                v5 = *(uint32_u *)&g_147bc8d00;
                v6 = v4 == v5;
                *(uint32_u *)&g_147bc8d00 = v6 ? v4 + 1 : v5;
                if (v6) {
                    v1 = (uint64_t)&g_147bc8d08;
                    break;
                }
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = *(uint32_u *)&g_147bc8d00;
                v9 = v4 == v8;
                *(uint32_u *)&g_147bc8d00 = v9 ? v4 + 256 : v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = *(uint64_u *)&g_147bc8d08;
                v11 = ((uint32_t)*(uint64_u *)&g_147bc8d08 >> 7) & 0xffffff;
                v12 = v11;
                while (v12 != 0) {
                    if (v10 < 4294967296) {
                        pause();
                        v10 = *(uint64_u *)&g_147bc8d08;
                    } else {
                        v13 = *(uint64_u *)&g_147bc8d08;
                        v14 = v10 == v13;
                        *(uint64_u *)&g_147bc8d08 = v14 ? v10 + -4294967296 : v13;
                        v15 = v14 ? v10 : v13;
                        if (v10 == v15) {
                            v4 = v7;
                            goto continue_b10;
                        }
                        v10 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = *(uint64_u *)&g_147bc8d08;
                do {
                    local_40 = v16;
                    for (; v16 <= 4294967295; v16 = local_40) {
                        if ((uint8_t)sub_140006180(&g_147bc8d08, 1, &local_40) != 0) {
                            v4 = v7;
                            goto continue_b10;
                        }
                    }
                    v17 = *(uint64_u *)&g_147bc8d08;
                    v18 = v16 == v17;
                    *(uint64_u *)&g_147bc8d08 = v18 ? v16 + -4294967296 : v17;
                    v16 = v18 ? v16 : v17;
                } while (local_40 != (uint64_t)v16);
                v4 = v7;
            }
        }
    }
    if (a1->f0x214_32 == 5) {
        v19 = (void *)a1->f0x1c8_64;
        if (v19 == NULL) {
            v20 = 0;
        } else if ((uint8_t)VCALL(v19, 6)(v19)   != 0) {
            v20 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            v20 = 0;
        }
    } else {
        v20 = 0;
    }
    v21 = *(uint64_u *)&g_147bc8d18;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v22 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v22->f0x1440_8 = 1;
        v23 = sub_1400063f0();
        v22->f0x1438_64 = v23;
    } else {
        v23 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v23 == v21) {
        return v20;
    }
    v24 = *(uint32_u *)&g_147bc8d00 - 1;
    *(uint32_u *)&g_147bc8d00 = v24;
    if ((uint8_t)v24 != 0) {
        return v20;
    }
    if ((v24 & 0xff0000) == 0) {
        if ((v24 & 0xff00) == 0) {
            return v20;
        }
        v25 = *(uint32_u *)&g_147bc8d00;
        for (;;) {
            v26 = *(uint32_u *)&g_147bc8d00;
            v27 = v25 == v26;
            *(uint32_u *)&g_147bc8d00 = v27 ? v25 & 0xffff00ff : v26;
            v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
            if (v25 != v26) {
                v25 = v28;
            } else {
                break;
            }
        }
        v29 = (v28 >> 8) & 0xff;
        if (v29 == 0) {
            return v20;
        }
        v30 = *(uint64_u *)&g_147bc8d08;
        local_40 = v30;
        for (;;) {
            if (v30 < 0) {
                if ((uint8_t)sub_1400062d0(&g_147bc8d08, v29, &local_40) != 0) {
                    return v20;
                }
                v30 = local_40;
            } else {
                v31 = *(uint64_u *)&g_147bc8d08;
                v32 = v30 == v31;
                *(uint64_u *)&g_147bc8d08 = v32 ? v30 + ((uint64_t)v29 << 32) : (uint64_t)v31;
                v30 = v32 ? v30 : v31;
                if (local_40 == (uint64_t)v30) {
                    return v20;
                }
                local_40 = v30;
            }
        }
    }
    v33 = v24;
    do {
        if (((uint32_t)v33 & 0xff0000) == 0) {
            return v20;
        }
        v34 = *(uint32_u *)&g_147bc8d00;
        v35 = (uint32_t)v33 == v34;
        *(uint32_u *)&g_147bc8d00 = v35 ? (uint32_t)(v33 - 0x10000) : v34;
        v36 = (uint32_t)v33 != v34;
        if (v36) {
            v33 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
        } else {
            v37 = *(uint64_u *)&g_147bc8d10;
            for (;;) {
                local_40 = v37;
                for (;;) {
                    if (v37 > -1) {
                        v38 = *(uint64_u *)&g_147bc8d10;
                        v39 = v37 == v38;
                        *(uint64_u *)&g_147bc8d10 = v39 ? v37 + 4294967296 : v38;
                        v37 = v39 ? v37 : v38;
                        if (local_40 == (uint64_t)v37) goto break_b43;
                        break;
                    }
                    if ((uint8_t)sub_1400062d0(&g_147bc8d10, 1, &local_40) != 0) goto break_b43;
                    v37 = local_40;
                }
            }
        }
    break_b43:;
    } while (v36);
    return v20;
}
