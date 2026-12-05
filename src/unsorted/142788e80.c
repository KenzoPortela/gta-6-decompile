#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142788e80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400158e0.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003ef50.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14016a240.h"
#include "unsorted/140229980.h"
#include "unsorted/1405181c0.h"
#include "unsorted/140651480.h"
#include "unsorted/1406da3f0.h"
#include "unsorted/1407e1060.h"
#include "unsorted/140ace090.h"
#include "unsorted/1412bce40.h"
#include "unsorted/1412ffe10.h"
#include "unsorted/141716090.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ebbeb0.h"
#include "unsorted/144eda820.h"
#include "unsorted/144f39a00.h"
#include "unsorted/144f8c4b0.h"
#include "unsorted/144fdde80.h"
#include "unsorted/1450021f0.h"
#include "unsorted/14501d9c0.h"
#include "unsorted/145031140.h"
#include "unsorted/1450efd40.h"
#include "unsorted/1453808f0.h"
#include "unsorted/1453d8250.h"
#include "unsorted/145457460.h"

uint64_t sub_142788e80(struct s_142788e80_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_142788e80_32 *r12;
    struct s_142788e80_33 *v1;
    uint64_t v2, v10, v32, v48, v56;
    struct s_142788e80_34 *v3, *v5;
    struct s_142788e80_35 *v4;
    uint32_t v6, v7, v8, v11, v13, v16, v18, v21, v22, v23, v25, v28, v34, v36, v38, v39, v40, v41, v42,
        v44, v45, v47, v49, v50, v54, v55, v58;
    bool v9;
    void *v12, *v14, *v15, *v20, *v26, *v51, *v52;
    struct s_142788e80_36 *v17;
    uint8_t v19, v24, v35, v37, v46, v57;
    float v27, v53;
    struct s_142788e80_37 *v29;
    struct s_142788e80_32 *v30, *v31, *v43;
    uint128_t v33;
    uint8_t local_a7;
    uint8_t local_a6;
    uint8_t local_a5;
    uint8_t local_a4[4];
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];

    if ((int32_t)a1->f0x23338_32 >= 1) {
        if (a1->f0xc_32 <= 255) {
            v1 = (void *)a1 + 0x23138;
            v2 = 1;
            for (;;) {
                v3 = (struct s_142788e80_34 *)v1->f0x0_64;
                if (v3->f0x30_8 == 4) {
                    v4 = (struct s_142788e80_35 *)v3->f0x20_64;
                    if (v4 != NULL) {
                        if ((v4->f0x54_8 & 4) != 0 && (int32_t)v3->f0xb4_32 < 0) {
                            sub_14501d9c0(a1, v3);
                            v5 = (struct s_142788e80_34 *)v1->f0x0_64;
                            if ((uint8_t)sub_144fdde80(v5->f0x9c_32) == 0) goto L_b8;
                            sub_140651480(*(uint64_u *)&g_14ab56e30, v5, 27, 1, 1, 5);
                            goto L_b8;
                        }
                    }
                }
                sub_141716090(a1, v3, (a3 & 0xffffffffffffff00) | v1->f0x8_8, v1->f0x9_8, 0);
                sub_14501d9c0(a1, v1->f0x0_64);
            L_b8:
                if (v2 >= a1->f0x23338_32) break;
                if (a1->f0xc_32 >= 256) break;
                v1 = (void *)v1 + 16;
                a3 = __clobbered_r8;
                v2 = v2 + 1;
            }
        }
        a1->f0x23338_32 = 0;
    }
    sub_145457460(local_68);
    v6 = (uint32_t)sub_1453808f0(0);
    v7 = *(uint32_u *)&g_149188514 & v6;
    local_9c = v6;
    v8 = *(uint32_u *)&g_149188518;
    local_a7 = 1;
    v9 = (v8 & *(uint32_u *)&g_149188500) != 0;
    if ((uint8_t)sub_144dacd70() == 0 && *(uint8_t *)&g_1497df83b == 0) {
        local_a7 = *(uint8_t *)&g_1497df83d;
    }
    local_a5 = *(uint8_t *)&g_14aaec157;
    v10 = sub_144f8c6a0();
    v11 = a1->f0xc_32;
    local_98 = v10;
    if (v11 == 0) {
        a1->f0x4_32 = a1->f0x4_32 + 1;
        return v10;
    }
    v12 = (void *)a1 + 16;
    local_a0 = 0;
    local_90 = (uint64_t)v12;
    local_a6 = (v7 == 0) & v9;
    *(uint32_u *)local_a4 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    v13 = 0;
    do {
        v14 = (void *)(local_90 + (int64_t)(int32_t)v13 * 352);
        v15 = v14 + 240;
        v16 = *(uint32_u *)v15;
        v17 = (struct s_142788e80_36 *)sub_144dd0bd0(v16);
        if (v17 == NULL) {
            v18 = v16;
            v19 = 0;
            r12 = NULL;
        } else {
            v20 = v14 + 192;
            v21 = *(uint32_u *)v20;
            if (((uint8_t)v21 & 1) != 0) {
                v18 = v16;
                v19 = 0;
                r12 = NULL;
            } else {
                if ((~v21 & 0x600) != 0) {
                    v22 = v21;
                    v19 = 0;
                } else {
                    v23 = v17->f0xb4_32;
                    v19 = v23 >> 31;
                    v24 = !((v21 >> 14) & 1) & ((int32_t)v23 > -1);
                    if ((int16_t)v21 > -1 || v24 != 0) {
                        *(uint32_u *)(v14 + 252) = 0x437a0000;
                        v25 = (v21 & 0xffff7ffe) | ((uint32_t)(v24 ^ 1) << 15);
                        *(uint32_u *)v20 = v25;
                        v22 = v25;
                    } else {
                        v26 = v14 + 252;
                        v27 = *(float_u *)v26 - (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
                        if (0.0f > v27) {
                            *(uint32_u *)v26 = 0;
                            *(uint32_u *)v20 = v21;
                            v18 = v16;
                            r12 = (struct s_142788e80_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            goto L_b28;
                        }
                        *(float_u *)v26 = v27;
                        *(uint32_u *)v20 = v21;
                        if (0.0f >= v27) {
                            v18 = v16;
                            r12 = (struct s_142788e80_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | 1);
                            goto L_b28;
                        }
                        v22 = v21;
                    }
                }
                if ((v22 >> 9) & 1) {
                    v18 = v16;
                    r12 = NULL;
                } else {
                    r12 = (struct s_142788e80_32 *)sub_144dd0bd0(v16);
                    if ((~r12->f0xa4_32 & 0x7ffe) != 0) {
                        v28 = r12->f0xa0_32;
                        v10 = sub_144d9d7a0((uint16_t)v28, v28 >> 16);
                        if ((uint8_t)v10 != 0) goto continue_b35;
                    }
                    if (r12->f0x30_8 == 3) {
                        v29 = (struct s_142788e80_37 *)sub_144e63d10(r12->f0x9c_32);
                        if (v29 != NULL) {
                            v10 = sub_1450021f0(v29->f0x234_32, v29->f0xb30_32);
                            if (v10 != 0) goto continue_b35;
                        }
                    }
                    v30 = (struct s_142788e80_32 *)sub_144f3a220(*(uint32_u *)(v14 + 244));
                    local_88 = *(uint128_t *)((void *)r12 + 112);
                    sub_144dc3790(&local_88, &local_78);
                    if (local_9c == 0) {
                        v31 = v30;
                    } else {
                        v32 = sub_145031140(0);
                        v33 = local_78;
                        v34 = movemask32x4(v_fcmp_ole32x4(v33, *(uint128_u *)(v32 + 16)) & v_fcmp_ole32x4(*(uint128_t *)v32, v33));
                        v35 = ~(uint8_t)v34;
                        if ((v35 & 3) != 0) {
                            v31 = (struct s_142788e80_32 *)(((uint64_t)v34 & 0xffffffffffffff00) | v35);
                        } else {
                            v36 = (v22 >> 16) & 1;
                            v37 = (uint8_t)v36 | local_a7;
                            v31 = (struct s_142788e80_32 *)(((uint64_t)v36 & 0xffffffffffffff00) | v37);
                            if (v37 == 0) {
                                if (local_a6 == 0) {
                                    if (v30 != NULL) {
                                        v38 = v22 | 0x10000;
                                        *(uint32_u *)v20 = v38;
                                        v22 = v38;
                                    } else {
                                        v31 = (struct s_142788e80_32 *)sub_144ebbeb0(r12);
                                        if ((uint8_t)(uint64_t)v31 != 0) {
                                            v39 = v22 | 0x10000;
                                            *(uint32_u *)v20 = v39;
                                            v22 = v39;
                                        }
                                    }
                                } else if (v30 != NULL) {
                                    v40 = v30->f0x9c_32;
                                    v31 = (struct s_142788e80_32 *)sub_1450f21c0(v40);
                                    if ((v22 & 0x140) != 0) {
                                        r12 = (struct s_142788e80_32 *)(uint64_t)v40;
                                        v41 = v22 | 0x10000;
                                        *(uint32_u *)v20 = v41;
                                        v22 = v41;
                                    } else {
                                        if (v31 != NULL) {
                                            v31 = (struct s_142788e80_32 *)sub_144ead4e0(v31->f0x8_64, v31->f0x28_64);
                                            if ((uint8_t)(uint64_t)v31 != 0) {
                                                r12 = (struct s_142788e80_32 *)(uint64_t)v40;
                                                v42 = v22 | 0x10000;
                                                *(uint32_u *)v20 = v42;
                                                v22 = v42;
                                                goto L_b62;
                                            }
                                        }
                                        v31 = (struct s_142788e80_32 *)sub_144eda820(v40);
                                        if (v31 == NULL) {
                                            r12 = (struct s_142788e80_32 *)(uint64_t)v40;
                                        } else {
                                            v43 = (struct s_142788e80_32 *)sub_1453d8250(v31, 0, 0, 1);
                                            if ((uint8_t)(uint64_t)v43 != 0) {
                                                v44 = v22 | 0x10000;
                                                *(uint32_u *)v20 = v44;
                                                v22 = v44;
                                                r12 = v31;
                                                v31 = v43;
                                            } else if ((v31->f0x14_8 & 2) != 0) {
                                                v45 = v22 | 0x10000;
                                                *(uint32_u *)v20 = v45;
                                                v22 = v45;
                                                r12 = v31;
                                                v31 = v43;
                                            } else {
                                                r12 = v31;
                                                v31 = v43;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                L_b62:
                    v46 = !((v22 >> 16) & 1);
                    v10 = ((uint64_t)v31 & 0xffffffffffffff00) | v46;
                    if ((~local_a7 & v46) != 0) {
                        if (local_a0 > 9) goto continue_b35;
                        v47 = a1->f0x4_32;
                        if (*(uint32_u *)(v14 + 224) >= v47) goto continue_b35;
                        local_a0 = local_a0 + 1;
                        *(uint32_u *)local_a4 = 0;
                        v48 = v47;
                    } else {
                        v48 = a1->f0x4_32;
                    }
                    sub_1406da3f0(v48, v14, local_68);
                    sub_1405181c0(v14);
                    v49 = *(uint32_u *)v20;
                    v50 = (v49 & 0xfffeffff) | ((uint32_t)(*(uint32_u *)&g_14abbef44 - *(uint32_u *)(v14 + 228) > 30) << 16);
                    v51 = (void *)local_98;
                    *(uint32_u *)v20 = v50;
                    if (((v30 != v51) & !((v49 >> 13) & 1)) != 0) {
                        if (v30 != NULL) {
                            if ((v49 >> 14) & 1) {
                                v52 = v14 + 252;
                                v53 = *(float_u *)v52 - (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
                                *(float_u *)v52 = v53;
                                if (!(0.0f >= v53)) {
                                    v18 = *(uint32_u *)v15;
                                    r12 = NULL;
                                    goto L_b28;
                                }
                                *(uint32_u *)v52 = 0;
                                v54 = v49 | 0x10000;
                                goto L_b72;
                            }
                            v55 = v50 | ((uint32_t)(uint8_t)sub_144e23920(v30->f0x9c_32) << 14);
                            *(uint32_u *)v20 = v55;
                        }
                        v18 = *(uint32_u *)v15;
                        r12 = NULL;
                        goto L_b28;
                    }
                    v54 = v49 | 0x10000;
                L_b72:
                    *(uint32_u *)v20 = v54;
                    v18 = *(uint32_u *)v15;
                    r12 = NULL;
                }
            }
        }
    L_b28:
        v56 = sub_144dd0bd0(v18);
        if (v56 != 0) {
            v57 = *(uint16_u *)(v14 + 206) > 1;
            if ((v57 & ((uint8_t)(uint64_t)r12 ^ 1)) != 0) {
                v10 = (v56 & 0xffffffffffffff00) | v57;
                goto continue_b35;
            }
        }
        v10 = sub_1412ffe10(a1, v14);
        v13 = v13 - 1;
        if ((uint8_t)(uint64_t)r12 == 0) goto continue_b35;
        if (v19 == 0) {
            v10 = sub_140ace090(a1, v17);
        } else {
            v10 = sub_144fdde80(v17->f0x9c_32);
            if ((uint8_t)v10 != 0) {
                v10 = sub_140651480(*(uint64_u *)&g_14ab56e30, v17, 27, 1, 1, 5);
            }
        }
    continue_b35:
        v58 = v13 + 1;
        v13 = v58;
    } while (v13 < a1->f0xc_32);
    if ((*(uint8_t *)local_a4 & 1) == 0) {
        return v10;
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v10;
}
