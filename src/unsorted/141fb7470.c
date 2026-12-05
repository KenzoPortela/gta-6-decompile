#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fb7470.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/141277ae0.h"
#include "unsorted/141958b20.h"
#include "unsorted/142967ba0.h"

void sub_141fb7470(struct s_141fb7470_0 *a1, uint8_t a2)
{
    uint32_t v1, v20, v22, v23, v24, v27, v28, v29, v30, v31, v32, v33, v34, v36, v38, v39, v40, v43,
        v44, v45, v46, v47, v48, v49, v50;
    void *v2, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v21, *v37;
    uint64_t v3, v25, v35, v41, v51;
    struct s_141fb7470_33 *v26;
    struct s_141fb7470_32 *v42;

    if (a2 != 0) {
        sub_141278090((void *)a1 + 368);
        v1 = a1->f0x180_32;
        if (v1 == 0) {
            a1->f0x184_32 = 0;
            return;
        }
        v2 = (void *)a1->f0x188_64;
        v3 = 0;
        for (;;) {
            v4 = v2 + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = v4 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = v4 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = v4 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = v4 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = v4 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = v4 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = v4 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = v4 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = v4 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = v4 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = v4 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = v4 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = v4 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = v4 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = v4 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 144;
            if (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) == v3) break;
        }
        a1->f0x184_32 = 0;
    } else {
        v20 = a1->f0x170_32;
        v21 = (void *)a1->f0x178_64;
        v22 = v20 << 4;
        if (v22 != 0) {
            v23 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) break;
                v24 = v23 + 1;
                if (v22 == v24) {
                    v23 = v22;
                    break;
                }
                v23 = v24;
            }
        } else {
            v23 = 0;
        }
        v25 = (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf) * 24;
        if (v25 != (uint64_t)(v20 & 0xfffffff) * 400) {
            v26 = v21 + (v25 + 16);
            v27 = v22;
            v28 = v20;
            for (;;) {
                v29 = v26->f0x10_32;
                if (a1->f0x1d8_32 <= v29 || a1->f0x1e0_32 <= v29) {
                    if (v23 != v27) {
                        for (;;) {
                            v30 = v23 + 1;
                            if (v30 >= v27) {
                                if (v30 == v27) break;
                                v23 = v30;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) {
                                    v23 = v30;
                                    goto L_b41;
                                }
                                v23 = v30;
                            }
                        }
                        v23 = v27;
                    } else {
                        v27 = v23;
                    }
                } else {
                    if (v23 != v27) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) break;
                            v31 = v23 + 1;
                            if (v27 == v31) {
                                v23 = v27;
                                break;
                            }
                            v23 = v31;
                        }
                    }
                    sub_142967ba0((void *)a1 + 368, v23);
                    v32 = a1->f0x170_32;
                    v21 = (void *)a1->f0x178_64;
                    v33 = v32 << 4;
                    if (v23 == v33) {
                        v28 = v32;
                        v27 = v23;
                    } else {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v21 + (uint64_t)(v23 >> 4) * 400 + (v23 & 0xf)))) {
                                v28 = v32;
                                v27 = v33;
                                break;
                            }
                            v34 = v23 + 1;
                            if (v33 == v34) {
                                v27 = v33;
                                v28 = v32;
                                v23 = v27;
                                break;
                            }
                            v23 = v34;
                        }
                    }
                }
            L_b41:
                v35 = (v23 & 0xf) * 24 + (uint64_t)(v23 >> 4) * 400;
                if (v35 == (uint64_t)(v28 & 0xfffffff) * 400) break;
                v26 = v21 + v35 + 16;
            }
        }
        v36 = a1->f0x180_32;
        v37 = (void *)a1->f0x188_64;
        v38 = v36 << 4;
        if (v38 != 0) {
            v39 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) break;
                v40 = v39 + 1;
                if (v38 == v40) {
                    v39 = v38;
                    break;
                }
                v39 = v40;
            }
        } else {
            v39 = 0;
        }
        v41 = (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3);
        if (v41 == (uint64_t)v38 * 9) {
            return;
        }
        v42 = v37 + (v41 + 16);
        v43 = v38;
        v44 = v36;
        for (;;) {
            v45 = v42->f0x4_32;
            if (a1->f0x1d8_32 <= v45 || a1->f0x1e0_32 <= v45) {
                if (v39 == v43) {
                    v43 = v39;
                } else {
                    for (;;) {
                        v46 = v39 + 1;
                        if (v46 >= v43) {
                            if (v46 == v43) break;
                            v39 = v46;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v46 >> 4) * 144 + (v46 & 0xf)))) {
                                v39 = v46;
                                goto L_b21;
                            }
                            v39 = v46;
                        }
                    }
                    v39 = v43;
                }
            } else {
                if (v39 != v43) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) break;
                        v47 = v39 + 1;
                        if (v43 == v47) {
                            v39 = v43;
                            break;
                        }
                        v39 = v47;
                    }
                }
                sub_141958b20((void *)a1 + 384, v39);
                v48 = a1->f0x180_32;
                v37 = (void *)a1->f0x188_64;
                v49 = v48 << 4;
                if (v39 != v49) {
                    do {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v37 + (uint64_t)(v39 >> 4) * 144 + (v39 & 0xf)))) {
                            v43 = v49;
                            v44 = v48;
                            goto L_b21;
                        }
                        v50 = v39 + 1;
                        v39 = v50;
                    } while (v49 != v39);
                    v39 = v49;
                    v43 = v49;
                    v44 = v48;
                } else {
                    v43 = v39;
                    v44 = v48;
                }
            }
        L_b21:
            v51 = (uint64_t)(v39 >> 4) * 144 + ((uint64_t)(v39 & 0xf) << 3);
            if (v51 == (uint64_t)(v44 << 4) * 9) break;
            v42 = v37 + v51 + 16;
        }
    }
    return;
}
