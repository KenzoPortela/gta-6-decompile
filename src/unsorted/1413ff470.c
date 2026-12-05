#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413ff470.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140031d50.h"
#include "unsorted/140049600.h"
#include "unsorted/140051d40.h"
#include "unsorted/140073540.h"
#include "unsorted/1400735c0.h"
#include "unsorted/1403d91c0.h"
#include "unsorted/140423560.h"
#include "unsorted/140661a20.h"
#include "unsorted/1409d2a30.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e3f9a0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144eaa530.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f514d0.h"
#include "unsorted/1450021b0.h"
#include "unsorted/145044160.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1452fb970.h"
#include "unsorted/1452fbe00.h"

int32_t sub_1413ff470(struct s_1413ff470_0 *a1, struct s_1413ff470_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1, *v2, *v17, *v20, *v24;
    uint32_t v3;
    struct s_1413ff470_32 *v4;
    uint64_t v5, v11, v13, v15, v18, v21, v22, v23, v25;
    struct s_1413ff470_33 *v6;
    struct s_1413ff470_34 *v7, *v14;
    struct s_1413ff470_35 *v8;
    struct s_1413ff470_37 *v9;
    struct s_144f515e0_0 *v10;
    struct s_1413ff470_36 *v12;
    uint16_t v16;
    bool v19;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a2->f0x9c_32;
    v4 = (struct s_1413ff470_32 *)sub_1450449c0(v3);
    if (v4 != NULL) {
        if ((v4->f0x10_8 & 1) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2->f0x100_8 & 0x30) != 0) {
        return v5;
    }
    if ((uint8_t)sub_144f40600(v3) != 0 || a2 == a4) {
        return v5;
    }
    v6 = (struct s_1413ff470_33 *)a2->f0x38_64;
    if (v6 == NULL || (a2->f0xb0_8 & 0x20) != 0) {
        return v5;
    }
    v7 = (struct s_1413ff470_34 *)a2->f0x20_64;
    if (v7 != NULL && (v7->f0x53_8 & 0x10) != 0) {
        return v5;
    }
    if (sub_144eaa530(v3) != 0) {
        return v5;
    }
    v8 = (struct s_1413ff470_35 *)v6->f0x8_64;
    if (v8 != NULL && (v8->f0x2a_8 & 8) != 0) {
        return v5;
    }
    if (a3 != 0) {
        if ((uint8_t)sub_144e3f9a0(v3) == 0) {
            v9 = (struct s_1413ff470_37 *)sub_144e23bb0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
            if (v9 != NULL && (v9->f0x10_8 & 3) != 0) {
                return v5;
            }
        }
    }
    v10 = (struct s_144f515e0_0 *)sub_144f515e0(a2);
    if (v10 == v2) {
        return v5;
    }
    v11 = a1->f0x8_64 & 0xfffffffffffffff0;
    if ((uint64_t)v10 == v11 || a2 == v1) {
        return v5;
    }
    v12 = (struct s_1413ff470_36 *)sub_144e63d10(*(uint32_u *)(v11 + 156));
    if (v12 != NULL) {
        v13 = sub_1450d9470(v3);
        if (v13 != 0) {
            if (v13 == (uint64_t)v1) {
                return v5;
            }
            if ((v12->f0xb79_8 & 8) != 0) {
                if (v13 == sub_1450021b0(v12->f0x688_64)) {
                    return v5;
                }
            }
        }
    }
    if ((uint8_t)sub_1413ff6e0(a2) != 0) {
        return v5;
    }
    if ((uint8_t)sub_1413ff740(a2->f0x9c_32, *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        return v5;
    }
    v14 = (struct s_1413ff470_34 *)a2->f0x20_64;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v15 = v14->f0x60_64;
    }
    v16 = *(uint16_u *)&g_149097008;
    if (*(uint8_t *)&g_149096ff8 == 0) {
        if (v16 == 0) {
            return 0;
        }
        v17 = *(ptr_u *)&g_149097000;
        v18 = 0;
        for (;;) {
            v19 = *(uint64_u *)(v17 + v18) == v15;
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v19;
            if (v19) {
                return v5;
            }
            if ((uint64_t)((uint32_t)v16 << 4) - 16 != v18) {
                v18 = v18 + 16;
            } else {
                break;
            }
        }
        return v5;
    }
    if (v16 == 0) {
        return 0;
    }
    v20 = *(ptr_u *)&g_149097000;
    v21 = v16;
    v22 = (uint64_t)v20;
    do {
        v23 = v21 >> 1;
        v24 = (void *)(v22 + (v23 << 4));
        v25 = *(uint64_u *)v24;
        v21 = v25 >= v15 ? v23 : ~v23 + v21;
        v22 = v25 < v15 ? (uint64_t)v24 + 16 : v22;
    } while ((int64_t)v21 > 0);
    if (v22 != (uint64_t)v20 + ((uint32_t)v16 << 4) && *(uint64_u *)v22 == v15) {
        return v5;
    }
    return 0;
}

int8_t sub_1413ff6e0(struct s_1413ff6e0_0 *a1)
{
    struct s_1413ff6e0_32 *v1;
    struct s_1452fbe00_1 *v2;
    struct s_1413ff6e0_33 *v3;

    v1 = (struct s_1413ff6e0_32 *)sub_144de6230(a1->f0x9c_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_1452fbe00_1 *)sub_144f3f020(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1413ff6e0_33 *)sub_1452fb970(v2, a1);
        if (v3->f0x0_64 != 0) {
            if ((v3->f0x34_8 & 0xa) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_1413ff740(uint32_t a1, uint32_t a2)
{
    struct s_1413ff740_32 *v1;
    struct s_1413ff740_33 *v2;
    uint32_t v3, v11, v15, v23, v33, v42;
    void *v4, *v7, *v12, *v16, *v19, *v24, *v28, *v31, *v35, *v37, *v41, *v43, *v45;
    uint64_t v5, v6, v8, v9, v10, v13, v14, v17, v18, v20, v21, v22, v25, v26, v32, v34, v36, v38, v40,
        v44;
    int32_t v27, v29;
    uint8_t v30, v39, v46;
    uint64_t local_1e8;
    uint8_t local_1e0[8];
    uint64_t local_1d8;
    uint8_t local_1d0[208];
    uint8_t local_100[192];

    v1 = (struct s_1413ff740_32 *)sub_144eda390(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1413ff740_33 *)sub_144eda390(a2);
    if (v2 == NULL) {
        return 0;
    }
    sub_1400735c0(&g_14ab43058);
    local_1d8 = (uint64_t)local_1d0;
    *(uint64_u *)local_1e0 = 3;
    v3 = v1->f0x24_32;
    if (v3 != 0) {
        v4 = (void *)v1->f0x28_64;
        v5 = (uint64_t)v3 << 6;
        if (v3 > 3) {
            v6 = sub_144d9c140(8, v5);
            if (v6 == 0) {
                v6 = (uint64_t)local_1d0;
            }
            local_1d8 = v6;
            *(uint32_u *)local_1e0 = v3;
        } else {
            v6 = (uint64_t)local_1d0;
        }
        v7 = v4 + 16;
        v8 = v6 + 24;
        for (;;) {
            *(uint64_u *)(v8 - 24) = *(uint64_u *)(v7 - 16);
            v9 = v8 - 8;
            *(uint64_u *)v9 = v8;
            v10 = v8 - 16;
            *(uint64_u *)v10 = 3;
            v11 = *(uint32_u *)(v7 - 4);
            if (v11 == 0) goto continue_b10;
            v12 = *(ptr_u *)v7;
            v13 = ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3);
            if (v11 > 3) {
                local_1e8 = (uint64_t)v12;
                v14 = sub_144d9c140(4, v13);
                if (v14 == 0) {
                    v14 = v8;
                }
                v12 = (void *)local_1e8;
                *(uint64_u *)v9 = v14;
                *(uint32_u *)v10 = v11;
            } else {
                v14 = v8;
            }
            memcpy(v14, v12, v13);
            *(uint32_u *)(v8 - 12) = v11;
        continue_b10:
            if ((uint64_t)v7 + 48 != v5 + (uint64_t)v4) {
                v7 = v7 + 64;
                v8 = v8 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_1e0[4] = v3;
    }
    sub_140073540(&g_14ab43058);
    sub_1400735c0(&g_14ab43058);
    *(ptr_u *)&local_1d0[200] = local_100;
    *(uint64_u *)&local_1d0[192] = 3;
    v15 = v2->f0x24_32;
    if (v15 != 0) {
        v16 = (void *)v2->f0x28_64;
        v17 = (uint64_t)v15 << 6;
        if (v15 > 3) {
            v18 = sub_144d9c140(8, v17);
            if (v18 == 0) {
                v18 = (uint64_t)local_100;
            }
            *(uint64_u *)&local_1d0[200] = v18;
            *(uint32_u *)&local_1d0[192] = v15;
        } else {
            v18 = (uint64_t)local_100;
        }
        v2 = v16 + v17;
        v19 = v16 + 16;
        v20 = v18 + 24;
        for (;;) {
            *(uint64_u *)(v20 - 24) = *(uint64_u *)(v19 - 16);
            v21 = v20 - 8;
            *(uint64_u *)v21 = v20;
            v22 = v20 - 16;
            *(uint64_u *)v22 = 3;
            v23 = *(uint32_u *)(v19 - 4);
            if (v23 == 0) goto continue_b18;
            v24 = *(ptr_u *)v19;
            v25 = ((uint64_t)v23 << 2) + ((uint64_t)v23 << 3);
            if (v23 > 3) {
                local_1e8 = (uint64_t)v24;
                v26 = sub_144d9c140(4, v25);
                if (v26 == 0) {
                    v26 = v20;
                }
                v24 = (void *)local_1e8;
                *(uint64_u *)v21 = v26;
                *(uint32_u *)v22 = v23;
            } else {
                v26 = v20;
            }
            memcpy(v26, v24, v25);
            *(uint32_u *)(v20 - 12) = v23;
        continue_b18:
            if ((uint64_t)v19 + 48 != (uint64_t)v2) {
                v19 = v19 + 64;
                v20 = v20 + 64;
            } else {
                break;
            }
        }
        *(uint32_u *)&local_1d0[196] = v15;
    }
    sub_140073540(&g_14ab43058);
    v27 = *(uint32_u *)&local_1e0[4];
    v28 = *(ptr_u *)&local_1d0[200];
    v29 = *(uint32_u *)&local_1d0[196];
    if (v27 < 1 || v29 < 1) {
        v30 = 0;
    } else {
        v31 = (void *)local_1d8;
        v32 = 0;
        v30 = 1;
        do {
            v33 = *(uint32_u *)(v31 + (v32 << 6));
            v34 = 0;
            do {
                if (*(uint32_u *)(v28 + v34) == v33) goto break_b27;
                v34 = v34 + 64;
            } while ((uint64_t)(uint32_t)v29 << 6 != v34);
            v32 = v32 + 1;
            v30 = v32 < (uint64_t)v27;
        } while (v32 != (uint64_t)v27);
    }
break_b27:
    if (v29 != 0) {
        v35 = v28 + 24;
        v36 = (uint64_t)(uint32_t)v29 << 6;
        do {
            *(uint32_u *)(v35 - 12) = 0;
            v37 = v35 - 8;
            v38 = *(uint64_u *)v37;
            if ((uint64_t)v35 != v38 && v38 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v38,   &v38);
            }
            *(uint32_u *)(v35 - 16) = 3;
            *(uint64_u *)v37 = 0;
            v35 = v35 + 64;
            v36 = v36 - 64;
        } while (v36 != 0);
        v28 = *(ptr_u *)&local_1d0[200];
    } else {
        v38 = v27;
    }
    *(uint32_u *)&local_1d0[196] = 0;
    v39 = (void *)local_100 == v28;
    if (((v28 == NULL) | v39) == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28,   &v40);
    } else {
        v40 = (v38 & 0xffffffffffffff00) | v39;
    }
    v41 = (void *)local_1d8;
    v42 = *(uint32_u *)&local_1e0[4];
    if (v42 != 0) {
        v43 = v41 + 24;
        v44 = (uint64_t)v42 << 6;
        do {
            *(uint32_u *)(v43 - 12) = 0;
            v45 = v43 - 8;
            v40 = *(uint64_u *)v45;
            if ((uint64_t)v43 != v40 && v40 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v40,   &v40);
            }
            *(uint32_u *)(v43 - 16) = 3;
            *(uint64_u *)v45 = 0;
            v43 = v43 + 64;
            v44 = v44 - 64;
        } while (v44 != 0);
        v41 = (void *)local_1d8;
    }
    *(uint32_u *)&local_1e0[4] = 0;
    v46 = (void *)local_1d0 == v41;
    if (((v41 == NULL) | v46) == 0) {
        sub_144d9c130(v41);
    }
    if ((v30 & 1) != 0) {
        return 1;
    }
    return 0;
}
