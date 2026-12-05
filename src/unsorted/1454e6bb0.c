#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454e6bb0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/141026440.h"
#include "unsorted/144d9a260.h"

void sub_1454e6bb0(struct class_1461fd4e0 *a1, struct s_1454e6bb0_1 *a2)
{
    uint64_t r10;
    uint32_t v1, v6, v8, v14, v19, v24, v25, v27, v31, v34, v35, v36, v37, v38, v39, v40;
    void *v2, *v4, *v21;
    uint64_t v3, v7, v10, v11, v12, v13, v15, v18, v20, v22, v23, v29;
    struct s_1454e6bb0_32 *v5;
    struct s_1454e6bb0_33 *v9, *v16, *v26, *v28, *v30, *v33;
    bool v17;
    struct s_1454e6bb0_34 *v32;

    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) {
                return;
            }
            v4 = v4 + 16;
        }
    }
    if ((uint32_t)v3 == v1) {
        return;
    }
    v5 = v2 + ((uint64_t)(uint32_t)v3 << 4);
    do {
        v6 = a1->f0x38_32;
        if (v6 != 0) {
            v7 = v5->f0x0_64;
            if (v7 != 0) {
                v8 = v6 - 1;
                v9 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
                v10 = v8 & (uint32_t)v7;
                v11 = *(uint64_u *)((void *)v9 + (v10 << 4));
                r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v11 != 0);
                if (v11 != 0 && v11 != v7) {
                    do {
                        v10 = (uint32_t)(((v10 << 4) + ((uint64_t)v9 + 16) - (uint64_t)v9) >> 4) & v8;
                        v12 = v10 << 4;
                        v13 = *(uint64_u *)((void *)v9 + v12);
                        r10 = (v12 & 0xffffffffffffff00) | (uint8_t)(v13 != 0);
                    } while (v13 != 0 && v13 != v7);
                }
                if ((uint8_t)r10 != 0) goto L_b44;
            }
        }
        v14 = v5->f0x8_32;
        v15 = v6;
        for (;;) {
            v16 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
            v17 = (uint32_t)v15 == 0;
            if (!v17) {
                v18 = v5->f0x0_64;
                v19 = v15 - 1;
                v20 = v19 & (uint32_t)v18;
                v21 = (void *)v16 + (v20 << 4);
                v22 = *(uint64_u *)v21;
                if (v22 != v18) {
                    while (v22 != 0) {
                        v20 = (uint32_t)(((uint64_t)v21 - (uint64_t)v16 + 16) >> 4) & v19;
                        v21 = (void *)v16 + (v20 << 4);
                        v22 = *(uint64_u *)v21;
                        if (v22 == v18) goto L_b40;
                    }
                    if (a1->f0x3c_32 != (uint32_t)v15 * 75 / 100) break;
                    goto L_b23;
                }
                for (;;) {
                L_b40:
                    if ((uint32_t)v15 == (uint32_t)v20) break;
                    v23 = (uint32_t)v20;
                    if (*(uint64_u *)((void *)v16 + (v23 << 4)) == 0) goto continue_1454e6dc8;
                    *(uint32_u *)((void *)v16 + ((uint64_t)(uint32_t)v23 << 4) + 8) = v14;
                    goto L_b44;
                continue_1454e6dc8:
                    v20 = (uint32_t)v20 + 1;
                }
                *(uint32_u *)((void *)v16 + ((uint64_t)(uint32_t)v15 << 4) + 8) = v14;
                goto L_b44;
            }
        L_b23:
            v24 = v15 << 1;
            v25 = v24 < 33 ? 32 : v24;
            v26 = (struct s_1454e6bb0_33 *)sub_144d9c140(8, (uint64_t)v25 << 4);
            a1->f0x40_64 = (uint64_t)v26;
            a1->f0x38_32 = v25;
            v27 = v25;
            do {
                v26->f0x0_64 = 0;
                v26 = (void *)v26 + 16;
                v27 = v27 - 1;
            } while (v27 != 0);
            if (v17) {
                r10 = __clobbered_r10;
            } else {
                v28 = v16;
                r10 = __clobbered_r10;
                do {
                    v29 = v28->f0x0_64;
                    if (v29 == 0) goto continue_b33;
                    v30 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
                    v31 = a1->f0x38_32 - 1;
                    r10 = (uint32_t)v29 & v31;
                    v32 = (void *)v30 + (r10 << 4);
                    if (v32->f0x0_64 != 0) {
                        do {
                            r10 = (uint32_t)(((r10 << 4) + ((uint64_t)v30 + 16) - (uint64_t)v30) >> 4) & v31;
                            v32 = (void *)v30 + (r10 << 4);
                        } while (v32->f0x0_64 != 0);
                    }
                    v32->f0x0_64 = v29;
                    v32->f0x8_32 = v28->f0x8_32;
                    v28->f0x0_64 = 0;
                continue_b33:
                    v28 = (void *)v28 + 16;
                } while ((uint64_t)v28 != ((uint64_t)(uint32_t)v15 << 4) + (uint64_t)v16);
            }
            if (v16 != NULL) {
                sub_144d9c130(v16);
                r10 = __clobbered_r10;
            }
            v15 = a1->f0x38_32;
        }
        *(uint64_u *)v21 = v18;
        a1->f0x3c_32 = a1->f0x3c_32 + 1;
        v33 = (struct s_1454e6bb0_33 *)a1->f0x40_64;
        v34 = a1->f0x38_32;
        v35 = (uint32_t)(((uint64_t)v21 - (uint64_t)v33) >> 4);
        if (v34 == v35) {
            v36 = v35;
            *(uint32_u *)((void *)v33 + ((uint64_t)v36 << 4) + 8) = v14;
        } else {
            v37 = v35;
            do {
                if (*(uint64_u *)((void *)v33 + ((uint64_t)v37 << 4)) != 0) {
                    *(uint32_u *)((void *)v33 + ((uint64_t)v37 << 4) + 8) = v14;
                    goto L_b44;
                }
                v38 = v37 + 1;
                v37 = v38;
            } while (v34 != v37);
            v39 = v34;
            *(uint32_u *)((void *)v33 + ((uint64_t)v39 << 4) + 8) = v14;
        }
    L_b44:
        if ((uint32_t)v3 == v1) {
            v40 = v1;
            goto continue_b49;
        }
        v40 = (uint32_t)v3 + 1;
        for (;;) {
            if (v40 >= v1) {
                if (v40 == v1) {
                    v40 = v1;
                    break;
                }
            } else if (*(uint64_u *)(v2 + ((uint64_t)v40 << 4)) != 0) break;
            v40 = v40 + 1;
        }
    continue_b49:
        v3 = v40;
        v5 = v2 + (v3 << 4);
    } while ((uint64_t)v5 != ((uint64_t)a2->f0x0_32 << 4) + a2->f0x8_64);
    return;
}
