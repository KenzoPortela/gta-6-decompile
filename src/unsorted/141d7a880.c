#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d7a880.h"
#include "unsorted/140001000.h"
#include "unsorted/1400725c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/1405e53a0.h"
#include "unsorted/1407e7cc0.h"
#include "unsorted/140844220.h"
#include "unsorted/14113d760.h"
#include "unsorted/1418fb9d0.h"
#include "unsorted/141b59a00.h"
#include "unsorted/141fea8f0.h"
#include "unsorted/143b90d60.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e72170.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f8d270.h"
#include "unsorted/144faa920.h"
#include "unsorted/144fd51c0.h"
#include "unsorted/14503f300.h"
#include "unsorted/14503f360.h"
#include "unsorted/145125400.h"
#include "unsorted/145310cd0.h"
#include "unsorted/1453d8250.h"
#include "unsorted/1453e2820.h"
#include "unsorted/145647140.h"

uint64_t sub_141d7a880(struct class_14652df90 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141d7a880_32 *v1;
    uint64_t v2, v8, v9, v10, v11, v14, v15, v18, v20, v21, v22;
    uint8_t v3;
    uint16_t v4, v6;
    bool v5;
    void *v7, *v12, *v16, *v19, *v23;
    uint32_t v13, v17, v24;

    a1->f0x6154_32 = (uint32_t)sub_144fd53c0();
    v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
    if (v1 == NULL) {
        sub_141d7aaa0(a1, __noarg, a3);
        v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
        v2 = __clobbered_r8;
    } else {
        v3 = v1->f0x10_8;
        v2 = (a3 & 0xffffffffffffff00) | v3;
        v4 = v1->f0x20_16;
        v5 = v3 == 0;
        if (v5) {
            if (v4 == 0) {
                v6 = 0;
                goto L_b10;
            }
            v7 = (void *)v1->f0x18_64;
            v8 = 0;
            do {
                if (*(uint32_u *)(v7 + v8) == 0x88461bf6) {
                    sub_141d7aaa0(a1, __noarg, v2);
                    v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                    v2 = __clobbered_r8;
                    goto L_b8;
                }
                v8 = v8 + 12;
            } while (((uint64_t)v4 << 2) + ((uint64_t)v4 << 3) != v8);
        } else {
            if (v4 == 0) {
                v6 = 0;
                goto L_b10;
            }
            v7 = (void *)v1->f0x18_64;
            v9 = v4;
            v10 = (uint64_t)v7;
            do {
                v11 = v9 >> 1;
                v12 = (void *)(v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 2));
                v13 = *(uint32_u *)v12;
                v9 = v13 > 0x88461bf5 ? v11 : ~v11 + v9;
                v10 = v13 < 0x88461bf6 ? (uint64_t)v12 + 12 : v10;
            } while ((int64_t)v9 > 0);
            if (v10 != (uint64_t)v7 + (uint64_t)v4 * 12 && *(uint32_u *)v10 == 0x88461bf6) {
                sub_141d7aaa0(a1, __noarg, v2);
                v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                v2 = __clobbered_r8;
                goto L_b8;
            }
        }
        if (v5) {
            if (v4 != 0) {
                v2 = 0;
                while (*(uint32_u *)(v7 + v2) != 0x53426472) {
                    v2 = v2 + 12;
                    if ((uint64_t)((uint32_t)v4 << 2) * 3 == v2) goto L_b8;
                }
                sub_141d7aaa0(a1, __noarg, v2);
                v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                v2 = __clobbered_r8;
            }
        } else if (v4 != 0) {
            v14 = v4;
            v2 = (uint64_t)v7;
            do {
                v15 = v14 >> 1;
                v16 = (void *)(v2 + ((v15 + (v14 & 0xfffffffffffffffe)) << 2));
                v17 = *(uint32_u *)v16;
                v14 = v17 > 0x53426471 ? v15 : ~v15 + v14;
                v2 = v17 < 0x53426472 ? (uint64_t)v16 + 12 : v2;
            } while ((int64_t)v14 > 0);
            if (v2 != (uint64_t)v7 + (uint64_t)v4 * 12) {
                if (*(uint32_u *)v2 == 0x53426472) {
                    sub_141d7aaa0(a1, __noarg, v2);
                    v1 = (struct s_141d7a880_32 *)a1->f0x6120_64;
                    v2 = __clobbered_r8;
                }
            }
        }
    }
L_b8:
    if (v1 == NULL) {
        return sub_141d7af70(a1);
    }
    v2 = (v2 & 0xffffffffffffff00) | v1->f0x10_8;
    v6 = v1->f0x20_16;
L_b10:
    if (((uint8_t)v2 & 1) == 0) {
        if (v6 != 0) {
            v1 = (struct s_141d7a880_32 *)v1->f0x18_64;
            v18 = 0;
            do {
                if (*(uint32_u *)((void *)v1 + v18) == 0xe896db20) {
                    return sub_141d7af70(a1);
                }
                v18 = v18 + 12;
            } while ((uint64_t)((uint32_t)v6 << 2) * 3 != v18);
        }
    } else {
        if (v6 == 0) {
            return (uint64_t)v1;
        }
        v19 = (void *)v1->f0x18_64;
        v20 = v6;
        v21 = v20;
        v1 = (struct s_141d7a880_32 *)v19;
        do {
            v22 = v21 >> 1;
            v23 = (void *)v1 + ((v22 + (v21 & 0xfffffffffffffffe)) << 2);
            v24 = *(uint32_u *)v23;
            v21 = v24 > 0xe896db1f ? v22 : ~v22 + v21;
            v1 = (struct s_141d7a880_32 *)(v24 < 0xe896db20 ? (uint64_t)v23 + 12 : (uint64_t)v1);
        } while ((int64_t)v21 > 0);
        if ((uint64_t)v1 != (uint64_t)v19 + v20 * 12 && *(uint32_u *)v1 == 0xe896db20) {
            return sub_141d7af70(a1);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_141d7aaa0(struct class_14652df90 *a1, uint64_t a2, uint64_t a3)
{
    struct s_141d7aaa0_32 *r14;
    void *rsi;
    struct s_141d7aaa0_33 *v1;
    uint16_t v2;
    bool v3, v6, v14, v23, v32;
    uint64_t v4, v5, v7, v8, v9, v11, v13, v15, v16, v17, v18, v20, v22, v24, v25, v26, v27, v28, v31,
        v36, v37, v38, v48, v51, v56, v57, v58, v64;
    uint32_t v10, v12, v19, v21, v29, v33, v34, v40, v42, v43, v44, v49, v50, v54, v59, v63;
    void *v30, *v35, *v39, *v41, *v52, *v53, *v61;
    uint128_t v45, v46;
    struct s_1400f70b0_0 *v47;
    uint8_t v55, v60, v62, v65;
    int32_t v66;
    uint8_t local_40c8[68];
    uint8_t local_4084[12];
    uint128_t local_4078;
    uint8_t local_4068[16];
    uint128_t local_4058;
    uint8_t local_4048[16392];

    __chkstk();
    if ((int32_t)a1->f0x2150_32 > 63) {
        return 0x4088;
    }
    v1 = (struct s_141d7aaa0_33 *)a1->f0x6120_64;
    if (v1 == NULL) {
        *(uint32_u *)&local_40c8[60] = 0;
        *(uint32_u *)&local_40c8[56] = 0x4001;
        *(uint32_u *)&local_40c8[64] = 0x4001;
        rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | 1);
    } else {
        v2 = v1->f0x20_16;
        v3 = v1->f0x10_8 == 0;
        if (v3) {
            if (v2 == 0) {
                *(uint32_u *)&local_40c8[60] = 0;
                *(uint32_u *)&local_40c8[64] = 0;
                rsi = NULL;
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            a3 = v1->f0x18_64;
            v4 = 0;
            v5 = __clobbered_r11;
            for (;;) {
                v6 = *(uint32_u *)(a3 + v4) == 0x88461bf6;
                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v6;
                *(uint32_u *)&local_40c8[60] = v5;
                if (v6) break;
                v5 = v4 + 12;
                if ((uint64_t)v2 * 12 - 12 != v4) {
                    v4 = v5;
                } else {
                    break;
                }
            }
        } else if (v2 == 0) {
            v5 = __clobbered_r11;
            *(uint32_u *)&local_40c8[60] = 0;
        } else {
            v7 = v1->f0x18_64;
            v8 = v2;
            a3 = v7;
            do {
                v5 = v8 >> 1;
                v9 = a3 + ((v5 + (v8 & 0xfffffffffffffffe)) << 2);
                rsi = (void *)(v9 + 12);
                v10 = *(uint32_u *)v9;
                v8 = v10 > 0x88461bf5 ? v5 : ~v5 + v8;
                a3 = v10 < 0x88461bf6 ? (uint64_t)rsi : a3;
            } while ((int64_t)v8 > 0);
            v11 = v7 + (uint64_t)v2 * 12;
            if (a3 == v11) {
                *(uint32_u *)&local_40c8[60] = 0;
            } else {
                v12 = *(uint32_u *)a3;
                *(uint32_u *)&local_40c8[60] = (v11 & 0xffffffffffffff00) | 1;
                if (v12 != 0x88461bf6) {
                    *(uint32_u *)&local_40c8[60] = 0;
                }
            }
        }
        if (v3) {
            if (v2 == 0) {
                *(uint32_u *)&local_40c8[64] = 0;
                rsi = NULL;
                goto L_b52;
            }
            a3 = v1->f0x18_64;
            v13 = 0;
            for (;;) {
                v14 = *(uint32_u *)(a3 + v13) == 0x53426472;
                *(uint32_u *)&local_40c8[64] = (v5 & 0xffffffffffffff00) | (uint8_t)v14;
                if (v14) break;
                v5 = v13 + 12;
                if ((uint64_t)v2 * 12 - 12 != v13) {
                    v13 = v5;
                } else {
                    break;
                }
            }
        } else if (v2 == 0) {
            *(uint32_u *)&local_40c8[64] = 0;
        } else {
            v15 = v1->f0x18_64;
            v16 = v2;
            a3 = v15;
            do {
                v17 = v16 >> 1;
                v18 = a3 + ((v17 + (v16 & 0xfffffffffffffffe)) << 2);
                rsi = (void *)(v18 + 12);
                v19 = *(uint32_u *)v18;
                v16 = v19 > 0x53426471 ? v17 : ~v17 + v16;
                a3 = v19 < 0x53426472 ? (uint64_t)rsi : a3;
            } while ((int64_t)v16 > 0);
            v20 = v15 + (uint64_t)v2 * 12;
            if (a3 == v20) {
                *(uint32_u *)&local_40c8[64] = 0;
            } else {
                v21 = *(uint32_u *)a3;
                *(uint32_u *)&local_40c8[64] = (v20 & 0xffffffffffffff00) | 1;
                if (v21 != 0x53426472) {
                    *(uint32_u *)&local_40c8[64] = 0;
                }
            }
        }
        if (v3) {
            if (v2 == 0) {
                rsi = NULL;
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            a3 = v1->f0x18_64;
            v22 = 0;
            for (;;) {
                v23 = *(uint32_u *)(a3 + v22) == 0xe98551d;
                rsi = (void *)(((uint64_t)rsi & 0xffffffffffffff00) | (uint8_t)v23);
                if (v23) break;
                if ((uint64_t)v2 * 12 - 12 != v22) {
                    v22 = v22 + 12;
                } else {
                    break;
                }
            }
        } else if (v2 == 0) {
            rsi = NULL;
        } else {
            v24 = v1->f0x18_64;
            v25 = v2;
            a3 = v24;
            do {
                v26 = v25 >> 1;
                v27 = a3 + ((v26 + (v25 & 0xfffffffffffffffe)) << 2);
                v28 = v27 + 12;
                v29 = *(uint32_u *)v27;
                v25 = v29 > 0xe98551c ? v26 : ~v26 + v25;
                a3 = v29 < 0xe98551d ? v28 : a3;
            } while ((int64_t)v25 > 0);
            if (a3 == v24 + (uint64_t)v2 * 12) {
                rsi = NULL;
            } else if (*(uint32_u *)a3 == 0xe98551d) {
                rsi = (void *)((v28 & 0xffffffffffffff00) | 1);
            } else {
                rsi = NULL;
            }
        }
        if (v3) {
            if (v2 == 0) {
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            v30 = (void *)v1->f0x18_64;
            v31 = 0;
            for (;;) {
                v32 = *(uint32_u *)(v30 + v31) == 0xe98551d;
                *(uint32_u *)&local_40c8[56] = (a3 & 0xffffffffffffff00) | (uint8_t)v32;
                if (v32) {
                    v33 = *(uint32_u *)&local_40c8[60];
                    *(uint32_u *)&local_40c8[60] = ((uint64_t)v33 & 0xffffffffffffff00) | ((uint8_t)v33 ^ 1);
                    goto L_b54;
                }
                a3 = v31 + 12;
                if ((uint64_t)v2 * 12 - 12 != v31) {
                    v31 = a3;
                } else {
                    break;
                }
            }
            v34 = *(uint32_u *)&local_40c8[60];
            *(uint32_u *)&local_40c8[60] = ((uint64_t)v34 & 0xffffffffffffff00) | ((uint8_t)v34 ^ 1);
            goto L_b54;
        }
        if (v2 != 0) {
            v35 = (void *)v1->f0x18_64;
            v36 = v2;
            v37 = (uint64_t)v35;
            do {
                v38 = v36 >> 1;
                v39 = (void *)(v37 + ((v38 + (v36 & 0xfffffffffffffffe)) << 2));
                v40 = *(uint32_u *)v39;
                v36 = v40 > 0xe98551c ? v38 : ~v38 + v36;
                v37 = v40 < 0xe98551d ? (uint64_t)v39 + 12 : v37;
            } while ((int64_t)v36 > 0);
            v41 = v35 + (uint64_t)v2 * 12;
            if (v37 == (uint64_t)v41) {
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            v42 = *(uint32_u *)v37;
            *(uint32_u *)&local_40c8[56] = ((uint64_t)v41 & 0xffffffffffffff00) | 1;
            if (v42 != 0xe98551d) {
                *(uint32_u *)&local_40c8[56] = 0;
                goto L_b53;
            }
            goto L_b53;
        }
    L_b52:
        *(uint32_u *)&local_40c8[56] = 0;
        v43 = *(uint32_u *)&local_40c8[60];
        *(uint32_u *)&local_40c8[60] = ((uint64_t)v43 & 0xffffffffffffff00) | ((uint8_t)v43 ^ 1);
        goto L_b54;
    L_b53:
        v44 = *(uint32_u *)&local_40c8[60];
        *(uint32_u *)&local_40c8[60] = ((uint64_t)v44 & 0xffffffffffffff00) | ((uint8_t)v44 ^ 1);
    }
L_b54:
    v45 = a1->f0x1dcc_32;
    v46 = *(uint128_t *)((void *)a1 + 7808);
    v47 = *(ptr_u *)&g_14ab72e08;
    *(ptr_u *)&local_4084[4] = a1;
    local_4058 = v46;
    v48 = sub_144f8d270(v47, &local_4058, v45, local_4048, 1024, 1);
    if ((int32_t)v48 < 1) {
        return v48;
    }
    v49 = *(uint32_u *)&local_40c8[56];
    *(uint32_u *)&local_40c8[56] = ((uint64_t)v49 & 0xffffffffffffff00) | ((uint8_t)v49 ^ 1);
    v50 = 0;
    for (;;) {
        v51 = *(uint64_u *)(local_40c8 + ((uint64_t)v50 << 4) + 128);
        v52 = (void *)(*(uint64_u *)(v51 - 32) & 0xfffffffffffffff0);
        if (v52 == NULL) goto continue_b72;
        v53 = v52 + 156;
        v54 = *(uint32_u *)v53;
        v55 = (uint8_t)sub_144e72530(v54);
        if (v55 == 0) {
            r14 = NULL;
        } else {
            r14 = (struct s_141d7aaa0_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)(sub_144fab120(v54) + 236) == 0));
        }
        v56 = sub_144e23920(v54);
        v57 = sub_144e23940(v54);
        v58 = sub_145125400(v52, (uint32_t)v57);
        if ((uint8_t)v56 != 0 || (uint8_t)v58 != 0) {
            v59 = *(uint32_u *)&local_40c8[60];
            v60 = (uint8_t)v59 | v55;
            if (v60 != 1) {
                v61 = (void *)&g_146673198;
            } else {
                v62 = (uint8_t)(uint64_t)r14 & *(uint8_t *)&local_40c8[64];
                if (((uint8_t)v56 & (v55 & v62)) == 0) {
                    r14 = (struct s_141d7aaa0_32 *)(((uint64_t)r14 & 0xffffffffffffff00) | v62);
                    v51 = ((uint64_t)v59 & 0xffffffffffffff00) | v60;
                    goto continue_b72;
                }
                v61 = (void *)&g_14652df58;
            }
        } else {
            v51 = sub_144eda820(*(uint32_u *)v53);
            if ((v55 & (uint8_t)(uint64_t)rsi) != 1) {
                if (((v51 == 0) | *(uint8_t *)&local_40c8[56]) != 0) goto continue_b72;
                v51 = sub_1453d8250(v51, 1, 0, 1);
                v61 = (void *)&g_14652df68;
            } else {
                if ((uint8_t)(uint64_t)r14 == 0) goto continue_b72;
                v51 = sub_143b919d0(v52);
                v61 = (void *)&g_14652df5c;
            }
            if ((uint8_t)v51 == 0) goto continue_b72;
        }
        *(uint32_u *)local_4084 = 0xffffffff;
        v63 = *(uint32_u *)v61;
        local_4078 = *(uint128_t *)(v52 + 112);
        sub_144dc3790(&local_4078, local_4068);
        r14 = *(ptr_u *)&local_4084[4];
        v64 = sub_141b59a00(r14, v63, local_4068, v52, local_4084, 0);
        v65 = ((uint8_t)v64 ^ 1) | (r14->f0x2150_32 != 64);
        v51 = (v64 & 0xffffffffffffff00) | v65;
        if (v65 != 1) {
            v48 = v51;
            break;
        }
    continue_b72:
        v66 = v50 + 1;
        if (v66 >= (int32_t)v48) {
            v48 = v51;
            break;
        }
        v50 = v66;
    }
    return v48;
}

uint64_t sub_141d7af70(struct class_14652df90 *a1)
{
    struct s_1407e7cc0_0 *v1;
    uint128_t v2;
    int32_t v3, v6, v23;
    uint64_t v4, v10, v13, v19, v22;
    struct s_1418fb9d0_0 *v5;
    struct s_141d7af70_33 *v7;
    struct s_141d7af70_34 *v8;
    void *v9, *v20;
    int64_t v11;
    uint32_t v12, v14, v15, v16, v17, v18;
    struct class_14652df90 *v21;
    struct class_14652df90 *v24;
    struct s_141d7af70_35 *v25;
    uint8_t local_2108[88];
    uint8_t local_20ac[44];
    uint32_t local_2080;
    uint32_t local_207c;
    uint128_t local_2078;
    uint8_t local_2068[16];
    uint128_t local_2058;
    uint8_t local_2048[8200];

    __chkstk();
    if ((int32_t)a1->f0x2150_32 > 63) {
        return 8392;
    }
    v1 = *(ptr_u *)&g_14a9ec940;
    local_207c = 128;
    local_2080 = 0;
    *(ptr_u *)&local_2108[80] = a1;
    v2 = a1->f0x1dcc_32;
    local_2058 = *(uint128_t *)((void *)a1 + 7808);
    v3 = (uint32_t)sub_1453e2820(v1, &local_2058, v2, local_2048, 1024, &local_207c, &local_2080, 0);
    *(uint32_u *)&local_2108[76] = v3;
    if (v3 >= 1) {
        *(uint64_u *)&local_20ac[36] = *(uint64_u *)&local_2108[80] + 128;
        v4 = 0;
        do {
            *(uint64_u *)&local_20ac[20] = v4;
            v5 = (struct s_1418fb9d0_0 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2108 + ((uint64_t)(uint32_t)v4 << 3) + 192) - 1780));
            *(ptr_u *)&local_20ac[4] = v5;
            if ((uint8_t)sub_1418fb9d0(v5) == 0) {
                v6 = *(uint32_u *)(*(uint64_u *)&local_2108[80] + 116);
                *(uint64_u *)&local_20ac[28] = v6;
                if (v6 >= 1) {
                    v7 = (struct s_141d7af70_33 *)sub_144eb3780(*(uint32_u *)(*(uint64_u *)&local_20ac[4] + 156));
                    v8 = *(ptr_u *)&g_14abb6918;
                    v9 = (void *)v7 + 64;
                    v10 = sub_14503f360(v9);
                    *(uint64_u *)&local_20ac[12] = 0;
                    v11 = 0;
                    for (;;) {
                    continue_b7:
                        v12 = *(uint32_u *)(*(uint64_u *)&local_20ac[36] + v11 * 464 + 96);
                        if (v12 == 0x1ffff) {
                            v13 = 0;
                        } else {
                            v14 = v12 & 0x1ffff;
                            v15 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v14 << 2));
                            if ((~v15 & v8->f0x30_32) != 0) {
                                v13 = 0;
                            } else if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
                                v13 = 0;
                            } else {
                                v13 = v14 * v8->f0x8_32 + v8->f0x0_64;
                            }
                        }
                        if (v10 == v13) {
                            v16 = *(uint64_u *)&local_20ac[20];
                            goto continue_b22;
                        }
                        v17 = (uint32_t)sub_144db6280(v7->f0x8_64);
                        if (v17 >= 2) {
                            v18 = 0;
                            for (;;) {
                                if (v17 == v18) break;
                                v19 = sub_14503f300(v9, v18);
                                if (v19 == v13) {
                                    v11 = v11 + 1;
                                    *(uint64_u *)&local_20ac[12] = (v19 & 0xffffffffffffff00) | 1;
                                    if (v11 < *(int64_u *)&local_20ac[28]) goto continue_b7;
                                    v16 = *(uint64_u *)&local_20ac[20];
                                    goto continue_b22;
                                }
                                v18 = v18 + 1;
                            }
                        }
                        v11 = v11 + 1;
                        if (v11 >= *(int64_u *)&local_20ac[28]) break;
                    }
                    if ((*(uint8_t *)&local_20ac[12] & 1) != 0) {
                        v16 = *(uint64_u *)&local_20ac[20];
                        goto continue_b22;
                    }
                }
                v20 = *(ptr_u *)&local_20ac[4];
                *(uint32_u *)local_20ac = 0xffffffff;
                local_2078 = *(uint128_t *)(v20 + 112);
                sub_144dc3790(&local_2078, local_2068);
                v21 = *(ptr_u *)&local_2108[80];
                v22 = sub_141b59a00(v21, 0xe896db20, local_2068, v20, local_20ac, 0);
                if ((((uint8_t)v22 ^ 1) | (v21->f0x2150_32 != 64)) != 1) break;
                v16 = *(uint64_u *)&local_20ac[20];
            } else {
                v16 = *(uint64_u *)&local_20ac[20];
            }
        continue_b22:
            v23 = v16 + 1;
            v4 = (uint32_t)v23;
        } while (v23 < *(int32_u *)&local_2108[76]);
    }
    v24 = *(ptr_u *)&local_2108[80];
    v25 = (struct s_141d7af70_35 *)v24->f0x6140_64;
    if (v25 != NULL && v25->f0x2b58_32 == 1) {
        v24 = (struct class_14652df90 *)sub_141fea8f0(v25);
    }
    return (uint64_t)v24;
}
