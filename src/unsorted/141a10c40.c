#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a10c40.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140008bd0.h"
#include "unsorted/140019db0.h"
#include "unsorted/1400461f0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1407edfd0.h"
#include "unsorted/1417b8a00.h"
#include "unsorted/1455db8cc.h"

void sub_141a10c40(struct s_1417b8a00_1 *a1)
{
    sub_141a10c50(a1); return;
}

void sub_141a10c50(struct s_1417b8a00_1 *a1)
{
    uint64_t v1, v3, v13, v14, v15, v20, v32;
    uint32_t v2, v6, v7, v8, v9, v12, v16, v17, v21, v23, v25, v33, v35, v37;
    uint8_t v4;
    struct s_141a10c50_36 *v5;
    bool v10, v18, v22, v27, v31, v34, v39, v43;
    int32_t v11, v19;
    int64_t v24, v26, v28, v29, v30, v36, v38, v40, v41, v42;
    uint64_t local_60;
    uint128_t local_58;

    if (*(uint8_t *)&g_147b9a7c8 != 1) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v2 = *(uint32_u *)v1;
    if (((uint8_t)v2 & 6) != 0) {
        v3 = 92;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(uint32_u *)v1;
        } else {
            v4 = v2;
        }
        if ((v4 & 0x20) == 0) {
            v3 = 88;
        } else {
            v3 = 92;
        }
    }
    local_58 = *(uint128_t *)(g_14a94bca0 + (int64_t)*(int32_u *)(g_14a210cb8 + v3) * 1840);
    if ((uint8_t)sub_1417b8a00(&local_58, a1) == 0) {
        return;
    }
    v5 = *(ptr_u *)&g_14abbe8c8;
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    v8 = *(uint32_u *)&g_1476b8728;
    for (;;) {
    continue_b8:
        if ((v8 & 0x1ff0000) == 0) {
            v9 = *(uint32_u *)&g_1476b8728;
            v10 = v8 == v9;
            *(uint32_u *)&g_1476b8728 = v10 ? v8 + 1 : v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = *(uint32_u *)&g_1476b87c0;
            v12 = v6 | (v7 & 0xfffe0000);
            if (v11 < 1) {
                sub_140323580(&g_1476b8728);
            } else {
                v13 = (int64_t)v11 << 2;
                v14 = v13 + (uint64_t)g_1476b8740;
                v15 = (uint64_t)g_1476b8740;
                while (*(uint32_u *)v15 != v12) {
                    if (v13 == 4) {
                        v15 = v14;
                        break;
                    }
                    v15 = v15 + 4;
                    v13 = v13 - 4;
                }
                if (v15 == v14) {
                    sub_140323580(&g_1476b8728);
                } else {
                    sub_140323580(&g_1476b8728);
                    if ((uint32_t)(~(v15 + 0xfffffffeb89478c0) >> 2) != 0) break;
                }
            }
            v16 = *(uint32_u *)&g_1476b8728;
            for (;;) {
            continue_b33:
                if ((v16 & 0x10000ff) == 0) {
                    v17 = *(uint32_u *)&g_1476b8728;
                    v18 = v16 == v17;
                    *(uint32_u *)&g_1476b8728 = v18 ? v16 | 0x1000000 : v17;
                    if (v16 != v17) {
                        v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                        continue;
                    }
                    v19 = *(uint32_u *)&g_1476b87c0;
                    if (v19 != 32) {
                        *(uint32_u *)&g_1476b87c0 = v19 + 1;
                        *(uint32_u *)(g_1476b8740 + ((int64_t)v19 << 2)) = v12;
                    }
                    sub_140465670(&g_1476b8728); return;
                }
                v20 = v16;
                v21 = *(uint32_u *)&g_1476b8728;
                v22 = v16 == v21;
                *(uint32_u *)&g_1476b8728 = v22 ? v16 + 0x10000 : v21;
                if (v16 != v21) {
                    v16 = v22 ? v20 : (uint64_t)v21;
                    continue;
                }
                v23 = ((uint32_t)*(uint64_u *)&g_1476b8738 >> 7) & 0xffffff;
                v24 = *(uint64_u *)&g_1476b8738;
                v25 = v23;
                while (v25 != 0) {
                    if (v24 < 4294967296) {
                        pause();
                        v24 = *(uint64_u *)&g_1476b8738;
                    } else {
                        v26 = *(uint64_u *)&g_1476b8738;
                        v27 = v24 == v26;
                        *(uint64_u *)&g_1476b8738 = v27 ? v24 + -4294967296 : v26;
                        v28 = v27 ? v24 : v26;
                        if (v24 == v28) {
                            v16 = v20;
                            goto continue_b33;
                        }
                        v24 = v28;
                    }
                    v25 = v25 - 1;
                }
                v29 = *(uint64_u *)&g_1476b8738;
                do {
                    local_60 = v29;
                    for (; v29 <= 4294967295; v29 = local_60) {
                        if ((uint8_t)sub_140006180(&g_1476b8738, 1, &local_60) != 0) {
                            v16 = v20;
                            goto continue_b33;
                        }
                    }
                    v30 = *(uint64_u *)&g_1476b8738;
                    v31 = v29 == v30;
                    *(uint64_u *)&g_1476b8738 = v31 ? v29 + -4294967296 : v30;
                    v29 = v31 ? v29 : v30;
                } while (local_60 != (uint64_t)v29);
                v16 = v20;
            }
        } else {
            v32 = v8;
            v33 = *(uint32_u *)&g_1476b8728;
            v34 = v8 == v33;
            *(uint32_u *)&g_1476b8728 = v34 ? v8 + 256 : v33;
            if (v8 != v33) {
                v8 = v34 ? v32 : (uint64_t)v33;
                continue;
            }
            v35 = ((uint32_t)*(uint64_u *)&g_1476b8730 >> 7) & 0xffffff;
            v36 = *(uint64_u *)&g_1476b8730;
            v37 = v35;
            while (v37 != 0) {
                if (v36 < 4294967296) {
                    pause();
                    v36 = *(uint64_u *)&g_1476b8730;
                } else {
                    v38 = *(uint64_u *)&g_1476b8730;
                    v39 = v36 == v38;
                    *(uint64_u *)&g_1476b8730 = v39 ? v36 + -4294967296 : v38;
                    v40 = v39 ? v36 : v38;
                    if (v36 == v40) {
                        v8 = v32;
                        goto continue_b8;
                    }
                    v36 = v40;
                }
                v37 = v37 - 1;
            }
            v41 = *(uint64_u *)&g_1476b8730;
            do {
                local_60 = v41;
                for (; v41 <= 4294967295; v41 = local_60) {
                    if ((uint8_t)sub_140006180(&g_1476b8730, 1, &local_60) != 0) {
                        v8 = v32;
                        goto continue_b8;
                    }
                }
                v42 = *(uint64_u *)&g_1476b8730;
                v43 = v41 == v42;
                *(uint64_u *)&g_1476b8730 = v43 ? v41 + -4294967296 : v42;
                v41 = v43 ? v41 : v42;
            } while (local_60 != (uint64_t)v41);
            v8 = v32;
        }
    }
    return;
}
