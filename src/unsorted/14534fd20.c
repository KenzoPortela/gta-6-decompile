#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14534fd20.h"
#include "unsorted/140006180.h"
#include "unsorted/140035d60.h"
#include "unsorted/1400feec0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140633ab0.h"
#include "unsorted/140633e40.h"
#include "unsorted/140634180.h"
#include "unsorted/140fbe6f0.h"
#include "unsorted/141e24dd0.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1429262c0.h"
#include "unsorted/1453504a0.h"

void sub_14534fd20(void *a1, void *a2)
{
    *(uint64_u *)a2 = 0;
    sub_14534fd40(*(uint64_u *)a1, a2, 0); return;
}

void sub_14534fd40(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2;
    uint64_t local_20;

    sub_14534fe70(&local_20, a1);
    v1 = local_20;
    *(uint64_u *)a2 = v1;
    if (a3 != NULL) {
        *(uint32_u *)a3 = 0;
        v2 = *(uint64_u *)a2;
    } else {
        v2 = v1;
    }
    if ((~v_sext32to64x2((uint64_t)v_slt32x4(v2 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        *(uint64_u *)a2 = 0;
    }
    return;
}

void sub_14534fdc0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (!(40000.0f > as_f32((uint32_t)v4))) {
        v5 = rsqrtps(v4);
        v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4);
        v7 = v_fmul32x4(v_fmul32x4(v1, u128(0x4348000043480000, 0x4348000043480000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff) & v7, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint128_t *)a1 = 0;
            return;
        }
        v8 = v6 & v7;
    } else {
        v8 = *(uint128_t *)a2;
    }
    *(uint128_t *)a1 = v8;
    return;
}

uint64_t sub_14534fe70(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v8;
    float v3, v4, v5, v6, v7, v9, v10;
    uint64_t v11;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = *(uint32_u *)&g_147665d60;
    v2 = *(uint32_u *)&g_147665d64;
    *(uint64_u *)a1 = 0;
    sub_1453504a0(v1, local_58, a2, v2);
    if ((uint8_t)sub_145350030(a2) != 0) {
        local_48 = *(uint128_u *)local_58;
        if ((uint8_t)sub_140633b40(&local_48, a1) == 0) {
            sub_140633ce0(*(uint64_u *)local_58);
        }
    }
    v3 = (float)*(int32_u *)&local_58[8];
    v4 = *(float_u *)&g_1476666f0;
    v5 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
    if (v4 * v5 > v3) {
        sub_140633ab0(*(uint64_u *)local_58, 0xffffffff, __noarg, __noarg);
        v6 = *(float_u *)&g_1476666f0;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
        v8 = 0xffffffff;
    } else {
        v6 = v4;
        v7 = v5;
        v8 = 0;
    }
    if (v3 > (1.0f - v6) * v7) {
        sub_140633ab0(*(uint64_u *)local_58, 1, __noarg, __noarg);
        v6 = *(float_u *)&g_1476666f0;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
        v8 = 1;
    }
    v9 = (float)*(int32_u *)&local_58[12];
    if (v6 * v7 > v9) {
        sub_140633ab0(*(uint64_u *)local_58, 0xffffffff00000000, __noarg, __noarg);
        v10 = *(float_u *)&g_1476666f0;
        v7 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_147665d64;
        v11 = 0xffffffff;
    } else {
        v10 = v6;
        v11 = 0;
    }
    if (v9 > (1.0f - v10) * v7) {
        sub_140633ab0(*(uint64_u *)local_58, 0x100000000, __noarg, __noarg);
        v11 = 1;
    }
    if ((((uint32_t)v11 == 0) | (v8 == 0)) == 0) {
        return sub_140633ab0(*(uint64_u *)local_58, v8 | (v11 << 32), __noarg, __noarg);
    }
    return v11;
}

int8_t sub_145350030(uint64_t a1)
{
    uint32_t v1, v2, v3, v8, v9, v11, v13, v16, v17, v24, v25, v26, v28, v29, v34, v41, v44, v45;
    bool v4, v10, v14, v19, v23, v27, v32, v35, v36, v39, v42, v47, v51;
    uint64_t v5, v6, v12, v33, v40;
    struct s_145350030_32 *v7;
    int64_t v15, v18, v20, v21, v22, v30, v31, v37, v38, v43, v46, v48, v49, v50;
    uint8_t local_68[40];

    sub_1453504a0(*(uint32_u *)&g_147665d90, local_68, a1, 1);
    v1 = *(uint32_u *)local_68;
    *(uint64_u *)&local_68[32] = *(uint32_u *)&local_68[4];
    v2 = *(uint32_u *)&g_1476666b8;
    for (;;) {
    continue_b2:
        if ((v2 & 0x1ff0000) == 0) {
            v3 = *(uint32_u *)&g_1476666b8;
            v4 = v2 == v3;
            *(uint32_u *)&g_1476666b8 = v4 ? v2 + 1 : v3;
            if (!v4) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint64_u *)&local_68[32];
            v6 = (uint64_t)(v1 & 7) * 292 + (uint64_t)g_147665d58 + (uint64_t)((uint32_t)v5 & 7) * 36;
            v7 = (struct s_145350030_32 *)(v6 + 60);
            if (*(uint32_u *)(v6 + 68) != v1 || *(uint32_u *)(v6 + 72) != (uint32_t)v5) {
                if (*(uint32_u *)(v6 + 84) != v1 || *(uint32_u *)(v6 + 88) != (uint32_t)v5) {
                    sub_140323580(&g_1476666b8);
                    v8 = *(uint32_u *)&g_1476666b8;
                    for (;;) {
                    continue_b52:
                        if ((v8 & 0x10000ff) == 0) {
                            v9 = *(uint32_u *)&g_1476666b8;
                            v10 = v8 == v9;
                            *(uint32_u *)&g_1476666b8 = v10 ? v8 | 0x1000000 : v9;
                            if (v10) {
                                sub_140633e40(*(uint32_u *)&g_147665d90, local_68, (v5 << 32) | v1, __noarg);
                                v11 = *(uint64_u *)&local_68[32];
                                v7 = (void *)v7 + ((uint32_t)(*(uint32_u *)(v6 + 80) < *(uint32_u *)(v6 + 64)) << 4);
                                *(uint32_u *)((void *)v7 + 8) = v1;
                                *(uint32_u *)((void *)v7 + 12) = v11;
                                v7->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                                v7->f0x0_8 = (uint8_t)sub_140634180(local_68);
                                sub_140465670(&g_1476666b8);
                                return v7->f0x0_8;
                            }
                            v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                        } else {
                            v12 = v8;
                            v13 = *(uint32_u *)&g_1476666b8;
                            v14 = v8 == v13;
                            *(uint32_u *)&g_1476666b8 = v14 ? v8 + 0x10000 : v13;
                            if (v8 != v13) {
                                v8 = v14 ? v12 : (uint64_t)v13;
                                continue;
                            }
                            v15 = *(uint64_u *)&g_1476666c8;
                            v16 = ((uint32_t)*(uint64_u *)&g_1476666c8 >> 7) & 0xffffff;
                            v17 = v16;
                            while (v17 != 0) {
                                if (v15 < 4294967296) {
                                    pause();
                                    v15 = *(uint64_u *)&g_1476666c8;
                                } else {
                                    v18 = *(uint64_u *)&g_1476666c8;
                                    v19 = v15 == v18;
                                    *(uint64_u *)&g_1476666c8 = v19 ? v15 + -4294967296 : v18;
                                    v20 = v19 ? v15 : v18;
                                    if (v15 == v20) {
                                        v8 = v12;
                                        goto continue_b52;
                                    }
                                    v15 = v20;
                                }
                                v17 = v17 - 1;
                            }
                            v21 = *(uint64_u *)&g_1476666c8;
                            do {
                                *(uint64_u *)local_68 = v21;
                                for (; v21 <= 4294967295; v21 = *(uint64_u *)local_68) {
                                    if ((uint8_t)sub_140006180(&g_1476666c8, 1, local_68) != 0) {
                                        v8 = v12;
                                        goto continue_b52;
                                    }
                                }
                                v22 = *(uint64_u *)&g_1476666c8;
                                v23 = v21 == v22;
                                *(uint64_u *)&g_1476666c8 = v23 ? v21 + -4294967296 : v22;
                                v21 = v23 ? v21 : v22;
                            } while (*(uint64_u *)local_68 != (uint64_t)v21);
                            v8 = v12;
                        }
                    }
                }
                v7 = (struct s_145350030_32 *)(v6 + 76);
            }
            v24 = *(uint32_u *)&g_1476666b8 - 1;
            *(uint32_u *)&g_1476666b8 = v24;
            if ((uint8_t)v24 != 0) {
                v7->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                return v7->f0x0_8;
            }
            if ((v24 & 0xff0000) == 0) {
                if ((v24 & 0xff00) == 0) {
                    v7->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                    return v7->f0x0_8;
                }
                v25 = *(uint32_u *)&g_1476666b8;
                for (;;) {
                    v26 = *(uint32_u *)&g_1476666b8;
                    v27 = v25 == v26;
                    *(uint32_u *)&g_1476666b8 = v27 ? v25 & 0xffff00ff : v26;
                    v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                    if (v25 != v26) {
                        v25 = v28;
                    } else {
                        break;
                    }
                }
                v29 = (v28 >> 8) & 0xff;
                if (v29 == 0) {
                    v7->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                    return v7->f0x0_8;
                }
                v30 = *(uint64_u *)&g_1476666c0;
                *(uint64_u *)local_68 = v30;
                for (;;) {
                    if (v30 < 0) {
                        if ((uint8_t)sub_1400062d0(&g_1476666c0, v29, local_68) != 0) break;
                        v30 = *(uint64_u *)local_68;
                    } else {
                        v31 = *(uint64_u *)&g_1476666c0;
                        v32 = v30 == v31;
                        *(uint64_u *)&g_1476666c0 = v32 ? v30 + ((uint64_t)v29 << 32) : (uint64_t)v31;
                        v30 = v32 ? v30 : v31;
                        if (*(uint64_u *)local_68 == (uint64_t)v30) break;
                        *(uint64_u *)local_68 = v30;
                    }
                }
            } else {
                v33 = v24;
                do {
                    if (((uint32_t)v33 & 0xff0000) == 0) {
                        v7->f0x4_32 = *(uint32_u *)&g_14a9437ac;
                        return v7->f0x0_8;
                    }
                    v34 = *(uint32_u *)&g_1476666b8;
                    v35 = (uint32_t)v33 == v34;
                    *(uint32_u *)&g_1476666b8 = v35 ? (uint32_t)(v33 - 0x10000) : v34;
                    v36 = (uint32_t)v33 != v34;
                    if (v36) {
                        v33 = v35 ? (uint64_t)(uint32_t)v33 : (uint64_t)v34;
                    } else {
                        v37 = *(uint64_u *)&g_1476666c8;
                        for (;;) {
                            *(uint64_u *)local_68 = v37;
                            for (;;) {
                                if (v37 > -1) {
                                    v38 = *(uint64_u *)&g_1476666c8;
                                    v39 = v37 == v38;
                                    *(uint64_u *)&g_1476666c8 = v39 ? v37 + 4294967296 : v38;
                                    v37 = v39 ? v37 : v38;
                                    if (*(uint64_u *)local_68 == (uint64_t)v37) goto break_b37;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1476666c8, 1, local_68) != 0) goto break_b37;
                                v37 = *(uint64_u *)local_68;
                            }
                        }
                    }
                break_b37:;
                } while (v36);
            }
            v7->f0x4_32 = *(uint32_u *)&g_14a9437ac;
            return v7->f0x0_8;
        }
        v40 = v2;
        v41 = *(uint32_u *)&g_1476666b8;
        v42 = v2 == v41;
        *(uint32_u *)&g_1476666b8 = v42 ? v2 + 256 : v41;
        if (v2 != v41) {
            v2 = v42 ? v40 : (uint64_t)v41;
            continue;
        }
        v43 = *(uint64_u *)&g_1476666c0;
        v44 = ((uint32_t)*(uint64_u *)&g_1476666c0 >> 7) & 0xffffff;
        v45 = v44;
        while (v45 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = *(uint64_u *)&g_1476666c0;
            } else {
                v46 = *(uint64_u *)&g_1476666c0;
                v47 = v43 == v46;
                *(uint64_u *)&g_1476666c0 = v47 ? v43 + -4294967296 : v46;
                v48 = v47 ? v43 : v46;
                if (v43 == v48) {
                    v2 = v40;
                    goto continue_b2;
                }
                v43 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_1476666c0;
        do {
            *(uint64_u *)local_68 = v49;
            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_68) {
                if ((uint8_t)sub_140006180(&g_1476666c0, 1, local_68) != 0) {
                    v2 = v40;
                    goto continue_b2;
                }
            }
            v50 = *(uint64_u *)&g_1476666c0;
            v51 = v49 == v50;
            *(uint64_u *)&g_1476666c0 = v51 ? v49 + -4294967296 : v50;
            v49 = v51 ? v49 : v50;
        } while (*(uint64_u *)local_68 != (uint64_t)v49);
        v2 = v40;
    }
}
