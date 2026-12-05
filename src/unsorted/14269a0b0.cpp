#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14269a0b0.h"
#include "unsorted/140007c20.h"
#include "unsorted/14002cd70.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140165f30.h"
#include "unsorted/140167e60.h"
#include "unsorted/140301860.h"
#include "unsorted/1406b9da0.h"
#include "unsorted/142680800.h"
#include "unsorted/1450225d0.h"
#include "unsorted/145647140.h"
#include "unsorted/1456aa0e0.h"

void sub_14269a0b0(void)
{
    ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_14269a0d0(); return;
}

void class_146209258::sub_14269a0d0()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint64_t v1, v3, v4, v9, v16, v20, v21, v22, v23, v24, v25, v26, v28, v30, v32, v33, v34, v35, v36,
        v37, v39, v40, v41, v43, v44, v45, v46, v47, v48, v50, v53, v54, v55, v58, v61, v62, v65, v66,
        v68, v70, v71, v72;
    uint32_t v2, v5, v7, v10, v14, v19, v69;
    int32_t v6, v17, v18;
    struct s_14269a0d0_32 *v8;
    uint8_t v11, v13, v74;
    struct s_14269a0d0_33 *v12;
    uint128_t v15;
    int64_t v27;
    float v29, v31, v38, v42, v49, v51, v52, v56, v57, v59, v60, v67;
    bool v63, v64;
    struct s_14269a0d0_36 *v73;
    uint8_t local_98[44];
    uint8_t local_69[17];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm6;
    *(uint8_t *)local_69 = 0;
    v1 = (uint32_t)this->sub_1406b9df0(local_69);
    v2 = this->f0x44_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        __chkstk();
        v3 = (uint64_t)local_98 - ((uint64_t)v2 << 4);
    }
    v4 = this->f0x48_64;
    *(uint64_u *)&local_98[24] = *(uint64_u *)&g_149fe6500 + 336;
    v5 = this->f0x44_32;
    if (v5 == 0) {
        v6 = 0;
        v7 = 0;
    } else {
        v8 = ((struct s_140007c20_0 *)(*(ptr_u *)v4));
        *(uint64_u *)&local_98[16] = v4;
        v6 = 0;
        v7 = 0;
        v9 = 8;
        for (;;) {
            if (v6 >= (int32_t)v1) break;
            v10 = this->f0x8_32;
            *(uint32_u *)&local_98[40] = v6;
            if ((uint8_t)sub_14268d2c0(v10, v8) != 0) {
                v11 = *(uint8_t *)local_69;
                *(uint64_u *)&local_98[32] = v1;
                v12 = (struct s_14269a0d0_33 *)v8->f0x100_64;
                if (v11 != 1 || (v12->f0x1b9_8 & 0x10) != 0) {
                    if ((uint8_t)((struct class_146208c60 *)(*(uint64_u *)&g_149fe6500))->sub_1456aa0e0(v12) == 0) {
                        v13 = v8->f0x518_8;
                        if ((v13 & 1) == 0) {
                            v8->f0x518_8 = v13 | 1;
                            sub_145022920(v8, 1);
                            *(uint32_u *)&g_149251cf4 = 1;
                        }
                        *(uint32_u *)&local_98[40] = *(uint32_u *)&local_98[40] + 1;
                        v1 = *(uint64_u *)&local_98[32];
                    } else {
                        v14 = *(uint32_u *)(*(uint64_u *)(v12->f0x8_64 + 32) + 20);
                        *(uint128_t *)local_98 = *(uint128_t *)(((char *)((void *)v12)) + 128);
                        v15 = sub_14268d320(v14, local_98, ((void *)(*(uint64_u *)&local_98[24])));
                        v16 = v3 + ((uint64_t)v7 << 4);
                        *(ptr_u *)v16 = v8;
                        *(uint32_u *)(v16 + 8) = v15;
                        v7 = v7 + 1;
                        v1 = *(uint64_u *)&local_98[32];
                    }
                } else {
                    v1 = *(uint64_u *)&local_98[32];
                }
            }
            v8 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)&local_98[16] + v9)));
            if (v8 == NULL) {
                v6 = *(uint32_u *)&local_98[40];
                break;
            }
            v6 = *(uint32_u *)&local_98[40];
            if ((uint64_t)v5 << 3 == v9) break;
            v9 = v9 + 8;
        }
    }
    v17 = (uint32_t)v1 - v6;
    v18 = v17 >= (int32_t)v7 ? v7 : (uint32_t)v17;
    if (v18 < 1) {
        return;
    }
    v19 = v18 - 1;
    if (v19 == v7) {
        v20 = (uint32_t)v18;
    } else {
        v21 = ((uint64_t)v19 << 4) + v3;
        v22 = ((uint64_t)v7 << 4) + v3;
        v23 = v3;
        for (;;) {
            v24 = v22 - v23;
            if ((int64_t)v24 < 513) break;
            v25 = v22 - 16;
            v26 = v23 + (v24 >> 5 << 4);
            v27 = (int64_t)(v25 - v23) >> 4;
            if (v27 < 41) {
                v28 = v26 + 8;
                v29 = *(float_u *)v28;
                v30 = v23 + 8;
                if (!(*(float_u *)v30 > v29)) {
                    v31 = v29;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v26;
                    *(uint128_u *)v26 = *(uint128_u *)v23;
                    *(uint128_u *)v23 = *(uint128_t *)&local_69[1];
                    v31 = *(float_u *)v28;
                }
                if (!(v31 > *(float_u *)(v22 - 8))) {
                    v32 = v26;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_u *)v26;
                    *(uint128_u *)v26 = *(uint128_t *)&local_69[1];
                    if (!(*(float_u *)v30 > *(float_u *)v28)) {
                        v32 = v26;
                    } else {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v26;
                        *(uint128_u *)v26 = *(uint128_u *)v23;
                        *(uint128_u *)v23 = *(uint128_t *)&local_69[1];
                        v32 = v26;
                    }
                }
            } else {
                v33 = v23 + 8;
                v34 = (uint64_t)(v27 + 1) >> 3;
                v35 = v34 << 4;
                v36 = v23 + v35;
                v37 = v36 + 8;
                v38 = *(float_u *)v37;
                if (*(float_u *)v33 > v38) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_u *)v23;
                    *(uint128_u *)v23 = *(uint128_t *)&local_69[1];
                    v38 = *(float_u *)v37;
                }
                v39 = v34 << 5;
                v40 = v39 + v23;
                if (v38 > *(float_u *)(v40 + 8)) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v40;
                    *(uint128_u *)v40 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)&local_69[1];
                    if (*(float_u *)v33 > *(float_u *)v37) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_u *)v23;
                        *(uint128_u *)v23 = *(uint128_t *)&local_69[1];
                    }
                }
                v41 = v26 + 8;
                v42 = *(float_u *)v41;
                v43 = v26 - v35;
                v44 = v43 + 8;
                if (*(float_u *)v44 > v42) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v26;
                    *(uint128_u *)v26 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)&local_69[1];
                    v42 = *(float_u *)v41;
                }
                v45 = v35 + v26;
                if (v42 > *(float_u *)(v45 + 8)) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v45;
                    *(uint128_u *)v45 = *(uint128_u *)v26;
                    *(uint128_u *)v26 = *(uint128_t *)&local_69[1];
                    if (*(float_u *)v44 > *(float_u *)v41) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v26;
                        *(uint128_u *)v26 = *(uint128_u *)v43;
                        *(uint128_u *)v43 = *(uint128_t *)&local_69[1];
                    }
                }
                v46 = v25 - v39;
                v47 = v25 + (-v34 << 4);
                v48 = v47 + 8;
                v49 = *(float_u *)v48;
                v50 = v46 + 8;
                if (*(float_u *)v50 > v49) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v46;
                    *(uint128_u *)v46 = *(uint128_t *)&local_69[1];
                    v49 = *(float_u *)v48;
                }
                if (v49 > *(float_u *)(v22 - 8)) {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v25;
                    *(uint128_u *)v25 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_t *)&local_69[1];
                    if (*(float_u *)v50 > *(float_u *)v48) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v47;
                        *(uint128_u *)v47 = *(uint128_u *)v46;
                        *(uint128_u *)v46 = *(uint128_t *)&local_69[1];
                    }
                }
                v51 = *(float_u *)v41;
                if (!(*(float_u *)v37 > v51)) {
                    v52 = v51;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v26;
                    *(uint128_u *)v26 = *(uint128_u *)v36;
                    *(uint128_u *)v36 = *(uint128_t *)&local_69[1];
                    v52 = *(float_u *)v41;
                }
                if (!(v52 > *(float_u *)v48)) {
                    v32 = v26;
                } else {
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v47;
                    *(uint128_u *)v47 = *(uint128_u *)v26;
                    *(uint128_u *)v26 = *(uint128_t *)&local_69[1];
                    if (!(*(float_u *)v37 > *(float_u *)v41)) {
                        v32 = v26;
                    } else {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v26;
                        *(uint128_u *)v26 = *(uint128_u *)v36;
                        *(uint128_u *)v36 = *(uint128_t *)&local_69[1];
                        v32 = v26;
                    }
                }
            }
            while (v32 > v23) {
                if (f32_lessgreater(*(float_u *)(v32 - 8), *(float_u *)(v32 + 8))) break;
                v32 = v32 - 16;
            }
            v53 = v26 + 16;
            while (v53 < v22) {
                if (f32_lessgreater(*(float_u *)(v53 + 8), *(float_u *)(v32 + 8))) break;
                v53 = v53 + 16;
            }
            v54 = v53;
            v55 = v32;
            for (;;) {
                if (v53 < v22) {
                    v56 = *(float_u *)(v32 + 8);
                    v57 = *(float_u *)(v53 + 8);
                    if (!(v57 > v56)) {
                        if (v56 > v57) goto L_b64;
                        if (v53 != v54) {
                            *(uint128_t *)&local_69[1] = *(uint128_u *)v54;
                            *(uint128_u *)v54 = *(uint128_u *)v53;
                            *(uint128_u *)v53 = *(uint128_t *)&local_69[1];
                        }
                        v54 = v54 + 16;
                    }
                    v53 = v53 + 16;
                    continue;
                }
            L_b64:
                if (v55 <= v23) {
                    v58 = v55;
                } else {
                    do {
                        v59 = *(float_u *)(v32 + 8);
                        v58 = v55 - 16;
                        v60 = *(float_u *)(v55 - 8);
                        if (!(v59 > v60)) {
                            if (v60 > v59) {
                                v58 = v55;
                                goto L_b74;
                            }
                            v61 = v32 - 16;
                            if (v55 == v32) {
                                v32 = v61;
                            } else {
                                *(uint128_t *)&local_69[1] = *(uint128_u *)v61;
                                *(uint128_u *)v61 = *(uint128_u *)v58;
                                *(uint128_u *)v58 = *(uint128_t *)&local_69[1];
                                v32 = v61;
                            }
                        }
                        v55 = v58;
                    } while (v55 > v23);
                }
            L_b74:
                if (v53 == v22 && v58 == v23) break;
                if (v58 == v23) {
                    if (v54 != v53) {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v32;
                        *(uint128_u *)v32 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)&local_69[1];
                    }
                    *(uint128_t *)&local_69[1] = *(uint128_u *)v32;
                    *(uint128_u *)v32 = *(uint128_u *)v53;
                    *(uint128_u *)v53 = *(uint128_t *)&local_69[1];
                    v53 = v53 + 16;
                    v32 = v32 + 16;
                    v54 = v54 + 16;
                    v55 = v58;
                } else {
                    v55 = v58 - 16;
                    if (v53 == v22) {
                        v62 = v32 - 16;
                        if (v58 != v32) {
                            *(uint128_t *)&local_69[1] = *(uint128_u *)v55;
                            *(uint128_u *)v55 = *(uint128_u *)v62;
                            *(uint128_u *)v62 = *(uint128_t *)&local_69[1];
                        }
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v62;
                        v54 = v54 - 16;
                        *(uint128_u *)v62 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = *(uint128_t *)&local_69[1];
                        v32 = v62;
                    } else {
                        *(uint128_t *)&local_69[1] = *(uint128_u *)v53;
                        *(uint128_u *)v53 = *(uint128_u *)v55;
                        *(uint128_u *)v55 = *(uint128_t *)&local_69[1];
                        v53 = v53 + 16;
                    }
                }
            }
            v63 = v32 > v21;
            v22 = v54 > v21 ? (v63 ? v32 : v22) : v22;
            v64 = v54 <= v21;
            v23 = v64 ? v54 : v23;
            if (!v64 && !v63) {
                v20 = (uint32_t)v18;
                goto L_b98;
            }
        }
        if (v23 == v22) {
            v20 = (uint32_t)v18;
        } else {
            v65 = v23 + 16;
            if (v65 == v22) {
                v20 = (uint32_t)v18;
            } else {
                v66 = v23;
                do {
                    v67 = *(float_u *)(v66 + 24);
                    v68 = *(uint64_u *)(v66 + 16);
                    v69 = *(uint32_u *)(v66 + 28);
                    if (!(*(float_u *)(v23 + 8) > v67)) {
                        if (!(*(float_u *)(v65 - 8) > v67)) {
                            v70 = v65;
                        } else {
                            v71 = v65;
                            for (;;) {
                                v70 = v71 - 16;
                                *(uint128_u *)v71 = *(uint128_u *)v70;
                                if (*(float_u *)(v71 - 24) > v67) {
                                    v71 = v70;
                                } else {
                                    break;
                                }
                            }
                        }
                        *(uint64_u *)v70 = v68;
                    } else {
                        sub_140301860(((void *)(v23)), ((void *)(v65)), ((void *)(v66 + 32)));
                        *(uint64_u *)v23 = v68;
                        v70 = v23;
                    }
                    *(float_u *)(v70 + 8) = v67;
                    *(uint32_u *)(v70 + 12) = v69;
                    v72 = v65 + 16;
                    v66 = v65;
                    v65 = v72;
                } while (v65 != v22);
                v20 = (uint32_t)v18;
            }
        }
    }
    do {
    L_b98:
        v73 = ((struct s_140007c20_0 *)(*(ptr_u *)v3));
        v74 = v73->f0x518_8;
        if ((v74 & 1) == 0) {
            v73->f0x518_8 = v74 | 1;
            sub_145022920(v73, 1);
            *(uint32_u *)&g_149251cf4 = 1;
        }
        v3 = v3 + 16;
        v20 = v20 - 1;
    } while (v20 != 0);
    return;
}
