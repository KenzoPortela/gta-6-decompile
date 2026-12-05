#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142628060.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140040870.h"
#include "unsorted/140086d80.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1400967e0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1401ccf30.h"
#include "unsorted/14080cea0.h"
#include "unsorted/140a1c530.h"
#include "unsorted/1422832e0.h"
#include "unsorted/14404d030.h"
#include "unsorted/14404d140.h"
#include "unsorted/14404d400.h"
#include "unsorted/144d9a260.h"

void sub_142628060(struct s_142628060_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v3, v13, v24;
    uint8_t v2, v4, v5;
    int32_t v6, v7, v8, v9, v11, v12;
    uint32_t v10, v18, v19, v20, v21, v23, v27;
    struct s_142628060_32 *v14, *v16;
    void *v15, *v17, *v22;
    struct s_142628060_33 *v25;
    struct s_142628060_34 *v26;

    v1 = *(uint64_u *)&g_1498e6410;
    v2 = *(uint32_u *)&g_14ab44324;
    v3 = *(uint64_u *)&g_148fdc4e0;
    v4 = *(uint8_t *)&g_149df7334;
    v5 = *(uint8_t *)&g_149df735c;
    v6 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 5);
    v7 = v6 / a2;
    v8 = v6 % a2;
    v9 = (v8 > a3) + (uint32_t)v7;
    sub_14404d030();
    if (v9 < 1) {
        sub_14404d140(); return;
    }
    v10 = v9;
    v11 = v7 * a3 + (v8 >= a3 ? a3 : v8);
    for (;;) {
        v12 = v10 < 128 ? v10 : 128;
        v13 = (uint32_t)(v12 << 5);
        v14 = (struct s_142628060_32 *)(a1->f0x0_64 + ((int64_t)v11 << 5));
        v15 = (void *)v14 + v13;
        v16 = v14;
        v17 = (void *)v14 + 32;
        do {
            v18 = v14->f0xc_32;
            v19 = (uint32_t)(v13 >> 5) - 1;
            v14->f0xc_32 = (v18 & 0xfc03ffff) | 0x700000;
            if (v14 == v16) {
                v20 = (uint32_t)(((uint64_t)v15 - (uint64_t)v14) >> 5);
                v21 = v20 - 1;
                if (v20 != 1) {
                    v22 = v17;
                    v23 = -(v19 > 3 ? 4 : v19);
                    do {
                        v24 = *(uint64_u *)v22;
                        if (v24 != 0) {
                            prefetch_nta(v24 + 32);
                        }
                        prefetch_w(v24 + 128);
                        v22 = v22 + 32;
                        v23 = v23 + 1;
                    } while (v23 != 0);
                }
                v16 = (void *)v14 + ((uint64_t)(v21 < 4 ? v21 : 4) << 5);
            }
            v25 = (struct s_142628060_33 *)v14->f0x0_64;
            if (((v25 == NULL) | (((uint8_t)v18 & 1) == 0)) != 0) goto continue_b15;
            sub_142628250(v25, (void *)v14 + 16, v1, v3, v5, v4, v2 >> 7);
            v26 = (struct s_142628060_34 *)v25->f0x28_64;
            if (v26 == NULL) {
                v27 = v14->f0xc_32 & 0xfffffffe;
            } else {
                v27 = (v14->f0xc_32 & 0xfc03ffff) | ((uint32_t)v26->f0x138_8 << 18);
            }
            v14->f0xc_32 = v27;
        continue_b15:
            v14 = (void *)v14 + 32;
            v13 = v13 - 32;
            v17 = v17 + 32;
        } while (v14 != v15);
        if ((int32_t)v10 > v12) {
            v10 = v10 - v12;
            v11 = v11 + v12;
        } else {
            break;
        }
    }
    sub_14404d140(); return;
}

void sub_142628250(struct s_142628250_0 *a1, struct s_142628250_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rbp;
    uint64_t rbx;
    uint64_t v1, v2, v5, v8, v11, v26, v29, v38, v41, v43;
    uint32_t v3, v4, v22, v23, v28, v40, v42;
    uint8_t v6, v7, v10, v14, v15, v16, v17, v18, v19, v20, v24, v30, v32, v33, v35, v36, v37;
    struct s_142628250_32 *v9;
    uint16_t v12, v13, v21;
    void *v25, *v27, *v34, *v39;
    bool v31;
    uint8_t local_62;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[16];

    v1 = a2->f0x0_64;
    local_62 = a7;
    v2 = a2->f0x8_64;
    v3 = (rbp & 0xffffffffffffff00) | a6;
    v4 = (rbx & 0xffffffffffffff00) | a5;
    v5 = sub_140086d80(a1, 0);
    v6 = a1->f0x94_8;
    if (((((uint8_t)v2 & 4) == 0) & (((uint32_t)0x7d1e >> ((uint32_t)(v2 >> 33) & 0xf)) & 1)) != 1) {
        v7 = v6;
        v8 = v5;
    } else {
        v9 = (struct s_142628250_32 *)a1->f0x20_64;
        local_61 = v6;
        local_60 = v1;
        v10 = v9->f0x84_8;
        v8 = sub_140086d80(a1, 1);
        v3 = v3;
        v4 = v4;
        v7 = local_61;
        v1 = local_60;
        if ((uint8_t)v8 == 0 && (v10 & 7) != 4) {
            v8 = ~(a2->f0x0_64 >> 8);
            *(uint64_u *)&g_148d7aa70 = *(uint64_u *)&g_148d7aa70 & v8;
        }
    }
    v11 = v1 >> 8;
    if ((uint8_t)v4 == 0) {
        a1->f0x91_8 = 0;
        v12 = a1->f0x8e_16;
        v13 = a1->f0x8c_16;
        if (v12 != v13) {
            a1->f0x94_8 = a1->f0x94_8 & 0xdf;
        } else {
            a1->f0x94_8 = a1->f0x94_8 | 0x20;
        }
        if ((v11 & a3) == 0 || (v7 & 0xc0) != 64 || (uint8_t)v3 == 0) {
            v14 = a1->f0x90_8;
        } else {
            a1->f0x90_8 = 0;
            v14 = 0;
        }
        v15 = a1->f0x94_8;
        v16 = (v11 & (a4 | a3)) != 0;
        v17 = (a1->f0x95_8 & 0xf6) | (uint8_t)v5 | (v16 << 3);
        a1->f0x95_8 = v17;
        a1->f0x94_8 = v15 & 0xbf;
        if ((v15 & 0x10) != 0) {
            v18 = (v14 > 51 ? (uint32_t)v14 : 51) - 51;
            v19 = local_62;
        } else {
            v20 = a2->f0x0_8;
            if (((v20 > v14) & *(uint8_t *)&g_149df7334 & v16) != 1) {
                v18 = v20;
                v19 = local_62;
            } else {
                v21 = a1->f0x96_16;
                v19 = local_62;
                v22 = (uint32_t)v21 & 0xf;
                if (lshr32(*(uint32_u *)&g_149df7330, v22) & 1 || (a1->f0x80_64 == 0 && (uint16_t)v22 != 5 && v22 != 0) || (((v21 & 0x70) != 96) & ((v21 & 0x7f) != 21)) == 0) {
                    v23 = (uint32_t)v14 + 51;
                    v18 = v23 < v20 ? v23 : (uint32_t)v20;
                } else {
                    v18 = v20;
                }
            }
        }
        v24 = v17 & 0xfb;
        a1->f0x90_8 = v18;
        a1->f0x95_8 = v24;
        v25 = (void *)a1->f0x80_64;
        if (v25 == NULL) {
            v26 = ((uint64_t)v12 & 0xffffffffffffff00) | v24;
        } else {
            v26 = a2->f0x8_64 & 0x1e00000000;
            if (v26 != 0xc00000000) {
                v27 = v25 + 145;
                v28 = ((uint64_t)0xc00000000 & 0xffffffffffffff00) | *(uint8_t *)v27;
                for (;;) {
                    if ((uint8_t)v28 >= v18) break;
                    v29 = v28;
                    v30 = *(uint8_t *)v27;
                    v31 = (uint8_t)v28 == v30;
                    *(uint8_t *)v27 = v31 ? v18 : v30;
                    v26 = v31 ? v29 : (v29 & 0xffffffffffffff00) | v30;
                    if ((uint8_t)v28 != (uint8_t)v26) {
                        v28 = v26;
                    } else {
                        break;
                    }
                }
                if (a1->f0x90_8 == 255) {
                    v32 = a1->f0x95_8;
                    if ((v32 & 8) == 0) {
                        v26 = (v26 & 0xffffffffffffff00) | v32;
                    } else {
                        v33 = v32 | v19;
                        v26 = (v26 & 0xffffffffffffff00) | v33;
                        if ((v33 & 1) == 0) {
                            v34 = v25 + 148;
                            *(uint8_t *)v34 = *(uint8_t *)v34 & 0xdf;
                        }
                    }
                }
            }
        }
        v35 = a1->f0x94_8;
        if ((uint8_t)v5 == 0) {
            v36 = v35;
        } else {
            v37 = v35 & 0x7f;
            a1->f0x94_8 = v37;
            v36 = v37;
        }
    } else {
        v36 = a1->f0x94_8;
        v19 = local_62;
        a1->f0x95_8 = (((v11 & a3) != 0) << 3) | (uint8_t)v5 | (a1->f0x95_8 & 0xf6);
        a1->f0x90_8 = -(int32_t)((*(uint32_u *)&g_149df7358 >> ((uint32_t)a1->f0x96_8 & 0xf)) & 1);
    }
    if ((v36 & 3) == 0) {
        if ((a1->f0x97_8 & 2) != 0 && a1->f0x13c_32 != 0) {
            memset(a1->f0x130_64, 0, (uint64_t)a1->f0x138_32 << 2);
        }
    } else {
        a1->f0x95_8 = (a1->f0x95_8 & 0xbf) | ((a1->f0x8e_16 != 0) << 6);
        if (a1->f0x13c_32 != 0) {
            memset(a1->f0x130_64, 0, (uint64_t)a1->f0x138_32 << 2);
        }
        if ((a1->f0xb4_32 & 0x3e) != 8) {
            if (v19 == 0) {
                return;
            }
            sub_142283440(a1); return;
        }
        *(uint128_t *)local_58 = 0;
        v38 = sub_14404d400(a1, local_58);
        v39 = *(ptr_u *)&local_58[8];
        if ((uint8_t)v38 != 0) {
            a1->f0x95_8 = a1->f0x95_8 | 0x40;
            v40 = *(uint32_u *)&local_58[4];
            if (v40 != 0) {
                v41 = 0;
                do {
                    v42 = *(uint32_u *)(v39 + v41);
                    if ((int32_t)a1->f0x13c_32 > (int32_t)v42) {
                        v43 = a1->f0x130_64 + ((uint64_t)(v42 >> 5) << 2);
                        *(uint32_u *)v43 = *(uint32_u *)v43 | ((uint32_t)1 << ((uint8_t)v42 & 0x1f));
                    }
                    v41 = v41 + 4;
                } while ((uint64_t)v40 << 2 != v41);
            }
        }
        if (v39 != NULL) {
            sub_144d9c130(v39);
        }
    }
    if (v19 == 0) {
        return;
    }
    sub_142283440(a1); return;
}
