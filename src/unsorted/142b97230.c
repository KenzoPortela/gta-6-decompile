#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142b97230.h"
#include "unsorted/140001000.h"
#include "unsorted/14007a340.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1410e4230.h"
#include "unsorted/142b96fe0.h"

void sub_142b97230(struct s_142b97230_0 *a1, void *a2, struct s_142b97230_2 *a3)
{
    uint8_t v1, v6, v10, v19, v24, v30, v39, v44;
    uint64_t v2, v7, v8, v14, v17, v20, v21, v31, v32, v33, v34;
    uint128_t v3, v4;
    float v5, v11, v15, v16, v18, v25, v28, v29, v40, v41;
    uint32_t v9, v12, v22, v26, v35, v36, v37, v38, v42;
    bool v13, v23, v27, v43;
    uint8_t local_48[24];

    v1 = *(uint8_t *)(a2 + 15);
    v2 = (uint64_t)v1 * 20;
    v3 = *(uint128_u *)(g_149251b80 + v2);
    if (*(uint8_t *)(a2 + 8) == 1) {
        v4 = v_fmul32x4(v3, *(uint128_u *)(g_149251bd0 + v2));
        v5 = a3->f0x64_f32;
        *(uint32_u *)local_48 = 0;
        *(uint128_u *)&local_48[4] = v4;
        *(uint32_u *)&local_48[20] = 0x7f7fffff;
        v6 = a3->f0x78_8;
        v7 = 5;
        for (;;) {
            v8 = v7 - 1;
            if (v7 == 1 || !(*(float_u *)(local_48 + (v7 << 2) - 4) >= v5)) {
                break;
            } else {
                v7 = v8;
            }
        }
        v9 = (uint8_t)v8 < 4 ? (uint32_t)v8 : 4;
        if ((*(uint32_u *)&g_149251cd0 & 0xfffffffe) == 2) {
            v10 = v9;
        } else if ((a1->f0xd8_8 & 1) != 0) {
            v10 = v9;
        } else {
            v11 = *(float_u *)&g_149251cc4;
            v12 = (uint8_t)v9;
            if ((uint32_t)((uint64_t)v6 + 1) != v12) {
                if ((uint32_t)v6 - 1 != v12) {
                    v10 = v9;
                    goto L_b12;
                }
                v13 = !(v5 > *(float_u *)(local_48 + ((uint64_t)v6 << 2)) - v11);
            } else {
                v13 = !(v11 + *(float_u *)(local_48 + ((uint64_t)(uint8_t)v9 << 2)) > v5);
            }
            if (v13) {
                v10 = v9;
            } else {
                v10 = v6;
            }
        }
    L_b12:
        a3->f0x79_8 = v6;
        a3->f0x7a_8 = v10;
        a3->f0x78_8 = v10;
        a3->f0x7b_8 = v10;
        v14 = (uint64_t)local_48 + ((uint64_t)v10 << 2);
        v15 = *(float_u *)v14;
        v16 = (v5 - v15) / (*(float_u *)(v14 + 4) - v15);
        a3->f0x80_32 = (uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(1.0f, v16));
    }
    if (*(uint8_t *)(a2 + 9) != 1) {
        sub_142b97520(*(uint8_t *)(a2 + 12), v1, a3); return;
    }
    v17 = v2 + (uint64_t)g_149251c20;
    *(uint32_u *)local_48 = 0;
    *(uint128_u *)&local_48[4] = v_fmul32x4(v3, *(uint128_u *)v17);
    *(uint32_u *)&local_48[20] = 0x7f7fffff;
    v18 = a3->f0x68_f32;
    v19 = a3->f0x84_8;
    v20 = 5;
    for (;;) {
        v21 = v20 - 1;
        if (v20 == 1 || !(*(float_u *)(local_48 + (v20 << 2) - 4) >= v18)) {
            break;
        } else {
            v20 = v21;
        }
    }
    v22 = (uint8_t)v21 < 4 ? (uint32_t)v21 : 4;
    v23 = ((((*(uint32_u *)&g_149251cd0 & 0xfffffffe) == 2) | a1->f0xd8_8) & 1) != 0;
    if (v23) {
        v24 = v22;
    } else {
        v25 = *(float_u *)&g_149251cc4;
        v26 = (uint8_t)v22;
        if ((uint32_t)((uint64_t)v19 + 1) != v26) {
            if ((uint32_t)v19 - 1 != v26) {
                v24 = v22;
                goto L_b24;
            }
            v27 = !(v18 > *(float_u *)(local_48 + ((uint64_t)v19 << 2)) - v25);
        } else {
            v27 = !(v25 + *(float_u *)(local_48 + ((uint64_t)(uint8_t)v22 << 2)) > v18);
        }
        if (v27) {
            v24 = v22;
        } else {
            v24 = v19;
        }
    }
L_b24:
    v28 = a3->f0x70_f32;
    v29 = a3->f0x74_f32;
    v30 = a3->f0x87_8;
    v31 = 5;
    for (;;) {
        v32 = v31 - 1;
        if (v31 == 1 || !(*(float_u *)(local_48 + (v31 << 2) - 4) >= v28)) {
            break;
        } else {
            v31 = v32;
        }
    }
    v33 = 5;
    for (;;) {
        v34 = v33 - 1;
        if (v33 == 1 || !(*(float_u *)(local_48 + (v33 << 2) - 4) >= v29)) {
            break;
        } else {
            v33 = v34;
        }
    }
    v35 = a1->f0x88_32;
    v36 = (uint8_t)v34 <= (uint8_t)v35 ? v35 : (uint32_t)v34;
    v37 = (uint8_t)v32 >= (uint8_t)v36 ? v36 : (uint32_t)v32;
    v38 = (uint8_t)v37 < 4 ? v37 : 4;
    if (v23) {
        v39 = v38;
    } else {
        v40 = f32_min_x86(v28, v29);
        v41 = *(float_u *)&g_149251cc4;
        v42 = (uint8_t)v38;
        if ((uint32_t)((uint64_t)v30 + 1) != v42) {
            if ((uint32_t)v30 - 1 != v42) {
                v39 = v38;
                goto L_b37;
            }
            v43 = !(v40 > *(float_u *)(local_48 + ((uint64_t)v30 << 2)) - v41);
        } else {
            v43 = !(v41 + *(float_u *)(local_48 + ((uint64_t)(uint8_t)v38 << 2)) > v40);
        }
        if (v43) {
            v39 = v38;
        } else {
            v39 = v30;
        }
    }
L_b37:
    v44 = a3->f0xcc_8 & 2;
    a3->f0x85_8 = v19;
    a3->f0x86_8 = v24;
    a3->f0x84_8 = v24;
    a3->f0x88_8 = v30;
    a3->f0x87_8 = v44 != 0 ? 0 : (uint32_t)v39;
    sub_142b97520(*(uint8_t *)(a2 + 12), v1, a3); return;
}

float sub_142b97520(uint8_t a1, uint8_t a2, struct s_142b97520_2 *a3)
{
    uint8_t v1, v2, v10;
    uint32_t v3, v4, v6, v14, v20, v22, v23, v27;
    int8_t v5;
    float v7, v9, v11, v16, v17, v18, v26, v29, v31;
    uint64_t v8, v12, v13, v15, v19;
    struct s_142b97520_32 *v21;
    void *v24;
    uint16_t v25;
    int32_t v28, v30;
    uint8_t local_38[16];

    v1 = a3->f0x78_8;
    a3->f0x89_8 = v1;
    v2 = v1;
    v3 = a3->f0x80_32;
    a3->f0x8c_32 = v3;
    if ((a1 & 1) == 0) {
        v4 = v3;
    } else {
        v5 = a3->f0xcb_8;
        if ((v5 & 0x40) == 0) {
            v4 = v3;
        } else {
            v6 = a3->f0x0_32;
            v7 = *(float_u *)(g_146162580 + ((uint64_t)(v6 == 1) << 2)) * a3->f0x94_f32;
            *(uint32_u *)local_38 = 0;
            *(uint32_u *)&local_38[12] = 0x7f7fffff;
            v8 = (uint64_t)a2 * 20;
            v9 = v7 * *(float_u *)(g_149251b84 + v8) * *(float_u *)(g_149251bd4 + v8);
            v10 = a3->f0xcc_8;
            if ((v10 & 6) == 0) {
                if ((int8_t)v10 < 0) {
                    v11 = *(float_u *)&g_149251c74;
                } else if ((a3->f0xcd_8 & 1) != 0) {
                    v11 = *(float_u *)&g_149251c7c;
                } else {
                    v11 = 1.0f;
                }
            } else {
                v11 = *(float_u *)(g_149251c70 + ((uint64_t)(v10 >> 7) << 3));
            }
            *(float_u *)&local_38[4] = v11 * (v9 * 0.5f);
            *(float_u *)&local_38[8] = v11 * v9;
            if (v5 < 0) {
                v4 = as_u32(a3->f0x4c_f32 * 0.75f);
            } else {
                v4 = a3->f0x60_32;
            }
            v12 = 3;
            for (;;) {
                v13 = v12 - 1;
                if (v12 == 1 || !(*(float_u *)(local_38 + (v12 << 2) - 4) >= as_f32(v4))) {
                    break;
                } else {
                    v12 = v13;
                }
            }
            v14 = (uint8_t)v13 < 2 ? (uint32_t)v13 : 2;
            a3->f0x89_8 = v14;
            v15 = (uint64_t)local_38 + ((uint64_t)(uint8_t)v14 << 2);
            v16 = *(float_u *)v15;
            v17 = (as_f32(v4) - v16) / (*(float_u *)(v15 + 4) - v16);
            v18 = as_f32((uint32_t)~(int32_t)-(int32_t)(v17 < 0.0f) & as_u32(f32_min_x86(1.0f, v17)));
            a3->f0x8c_f32 = v18;
            if (v6 != 3) {
                v19 = v6;
                v2 = v14;
            } else {
                v20 = a3->f0x48_32;
                v19 = (uint64_t)v20 & 0x1ffff;
                if (v19 == 0x1ffff) {
                    v2 = v14;
                } else {
                    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v21 == NULL) {
                        v2 = v14;
                    } else {
                        v22 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
                        if (((v22 >> 17) & 0x3ff) != v20 >> 22 || (v23 = v21->f0x30_32, (v22 & v23) != v23)) {
                            v2 = v14;
                        } else {
                            v24 = (void *)v21->f0x0_64;
                            if (v24 == NULL) {
                                v2 = v14;
                            } else {
                                v25 = *(uint16_u *)(v24 + (uint32_t)v19 * v21->f0x8_32 + 136);
                                v26 = (float)(int32_t)(uint32_t)v25 + 10.0f;
                                if (!(v26 > as_f32(v4))) {
                                    v27 = ((uint64_t)v25 & 0xffffffffffffff00) | 2;
                                    goto L_b23;
                                }
                                if (((v13 < 2) | ((v5 & 0x20) == 0)) != 0) {
                                    v2 = v14;
                                } else {
                                    a3->f0x89_8 = 1;
                                    a3->f0x8c_32 = 0x3f7d70a4;
                                    v2 = 1;
                                    v18 = 0.99f;
                                }
                                v28 = (int8_t)v2;
                                v29 = (as_f32(v4) + as_f32(v4)) / v26;
                                if (!(v29 > v18 + (float)v28)) {
                                    v19 = (uint32_t)v28;
                                    v4 = as_u32(v29);
                                } else {
                                    v30 = f32_to_i32_trunc(v29);
                                    v31 = v29 - f32_round_trunc(v29);
                                    a3->f0x89_8 = v30;
                                    a3->f0x8c_f32 = v31;
                                    v19 = (uint32_t)v28;
                                    v2 = v30;
                                    v4 = as_u32(v31);
                                }
                            }
                        }
                    }
                }
            }
            if ((v10 & 0x10) == 0) goto L_b24;
            if (v2 != 0) goto L_b24;
            v27 = (v19 & 0xffffffffffffff00) | 1;
        L_b23:
            a3->f0x89_8 = v27;
            a3->f0x8c_32 = 0;
            v2 = v27;
        }
    }
L_b24:
    if (v2 <= 1) {
        if (((v1 > 2) & (a3->f0x0_32 == 1)) != 1) {
            return as_f32(v4);
        }
    }
    a3->f0x89_8 = 2;
    a3->f0x8c_32 = 0;
    return as_f32(v4);
}
