#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14547a040.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140140e40.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/140b43710.h"
#include "unsorted/144d9dab0.h"

void sub_14547a040(struct s_14547a040_0 *a1, struct s_140b43710_0 *a2, struct s_1401ef860_0 *a3, uint64_t a4)
{
    void *v1, *v3, *v10, *v12, *v23, *v25, *v32, *v33;
    uint32_t v2, v4, v5, v6, v11, v13, v14, v15, v21, v22, v24, v26, v27, v28, v34, v35, v36, v41, v42;
    uint64_t v7, v8, v9, v16, v17, v19, v20, v29, v30, v31, v37, v38, v40;
    struct s_1401ef860_0 *v18;
    struct s_1401ef860_0 *v39;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;

    v1 = (void *)a1 + 328;
    sub_140004b40(v1);
    v2 = a1->f0x40_32;
    v3 = (void *)a1->f0x48_64;
    v4 = v2 << 4;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    } else {
        v5 = 0;
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 != v7) {
        v9 = v8 + 16;
        for (;;) {
            v10 = v3 + v9;
            v11 = *(uint32_u *)(v10 + 8);
            v12 = *(ptr_u *)(v10 + 16);
            local_70 = (uint64_t)v12;
            v13 = v11 << 4;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v14 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v14 >> 4) * 80 + (v14 & 0xf)))) break;
                    v15 = v14 + 1;
                    if (v13 == v15) {
                        v14 = v13;
                        break;
                    }
                    v14 = v15;
                }
            }
            v16 = (uint64_t)v13 * 5;
            v17 = (uint64_t)(v14 >> 4) * 80 + ((uint64_t)(v14 & 0xf) << 2);
            if (v17 != v16) {
                v18 = *(ptr_u *)v10;
                v19 = v16 + 16;
                local_60 = (uint64_t)v18;
                local_68 = v19;
                v20 = v17 + 16;
                do {
                    sub_140b43710(a2, *(uint32_u *)(v12 + v20), v18, a3, a4, 18, 0);
                    if (v14 == v13) {
                        v21 = v13;
                        goto continue_b51;
                    }
                    v21 = v14 + 1;
                    for (;;) {
                        if (v21 >= v13) {
                            if (v21 == v13) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v21 >> 4) * 80 + (v21 & 0xf)))) goto continue_b51;
                        v21 = v21 + 1;
                    }
                    v21 = v13;
                continue_b51:
                    v20 = (uint64_t)(v21 >> 4) * 80 + ((uint64_t)(v21 & 0xf) << 2) + 16;
                    v14 = v21;
                } while (v20 != v19);
            }
            if (v5 != v4) {
                v22 = v5 + 1;
                for (;;) {
                    if (v22 >= v4) {
                        if (v22 == v4) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf)))) goto L_b47;
                    v22 = v22 + 1;
                }
                v22 = v4;
            } else {
                v22 = v4;
            }
        L_b47:
            v9 = (uint64_t)(v22 >> 4) * 400 + (v22 & 0xf) * 24 + 16;
            if (v9 == v7 + 16) break;
            v5 = v22;
        }
    }
    sub_144d9dab0(v1);
    v23 = (void *)a1 + 264;
    sub_140004b40(v23);
    v24 = a1->f0x20_32;
    v25 = (void *)a1->f0x28_64;
    v26 = v24 << 4;
    if (v26 == 0) {
        v27 = 0;
    } else {
        v27 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf)))) break;
            v28 = v27 + 1;
            if (v26 == v28) {
                v27 = v26;
                break;
            }
            v27 = v28;
        }
    }
    v29 = (uint64_t)(v24 & 0xfffffff) * 400;
    v30 = (uint64_t)(v27 >> 4) * 400 + (v27 & 0xf) * 24;
    if (v30 == v29) {
        sub_144d9dab0(v23); return;
    }
    v31 = v30 + 16;
    for (;;) {
        v32 = v25 + v31;
        v33 = *(ptr_u *)(v32 + 16);
        v34 = *(uint32_u *)(v32 + 8) << 4;
        if (v34 == 0) {
            v35 = 0;
        } else {
            v35 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v35 >> 4) * 80 + (v35 & 0xf)))) break;
                v36 = v35 + 1;
                if (v34 == v36) {
                    v35 = v34;
                    break;
                }
                v35 = v36;
            }
        }
        v37 = (uint64_t)v34 * 5;
        v38 = (uint64_t)(v35 >> 4) * 80 + ((uint64_t)(v35 & 0xf) << 2);
        if (v38 != v37) {
            v39 = *(ptr_u *)v32;
            v40 = v38 + 16;
            do {
                sub_140b43710(a2, *(uint32_u *)(v33 + v40), v39, a3, a4, 18, 0);
                if (v35 == v34) {
                    v41 = v34;
                    goto continue_b22;
                }
                v41 = v35 + 1;
                for (;;) {
                    if (v41 >= v34) {
                        if (v41 == v34) {
                            v41 = v34;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v33 + (uint64_t)(v41 >> 4) * 80 + (v41 & 0xf)))) break;
                    v41 = v41 + 1;
                }
            continue_b22:
                v40 = (uint64_t)(v41 >> 4) * 80 + ((uint64_t)(v41 & 0xf) << 2) + 16;
                v35 = v41;
            } while (v40 != v37 + 16);
        }
        if (v27 == v26) {
            v42 = v26;
        } else {
            v42 = v27 + 1;
            for (;;) {
                if (v42 >= v26) {
                    if (v42 == v26) {
                        v42 = v26;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v25 + (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf)))) break;
                v42 = v42 + 1;
            }
        }
        v31 = (uint64_t)(v42 >> 4) * 400 + (v42 & 0xf) * 24 + 16;
        if (v31 == v29 + 16) break;
        v27 = v42;
    }
    sub_144d9dab0(v23); return;
}
