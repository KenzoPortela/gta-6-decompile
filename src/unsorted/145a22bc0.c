#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a22bc0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140040120.h"
#include "unsorted/14045ed90.h"
#include "unsorted/1412d8ae0.h"
#include "unsorted/141ccf8b0.h"
#include "unsorted/141cf9120.h"
#include "unsorted/141df0740.h"
#include "unsorted/143323360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14554dca0.h"

void sub_145a22bc0(struct s_145a22bc0_0 *a1, struct s_145a22bc0_1 *a2)
{
    struct s_145a22bc0_1 *v1;
    uint32_t v2, v17, v31;
    void *v3, *v4, *v9, *v10, *v12, *v14, *v15, *v26, *v27, *v29;
    struct s_145a22bc0_32 *v5;
    int32_t v6, v21, v23;
    uint16_t v7, v11, v16, v24, v25, v30;
    uint64_t v8, v18, v19, v20, v32, v33, v34, v35, v36;
    struct s_145a22bc0_33 *v13;
    bool v22;
    struct s_145a22bc0_34 *v28;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x10_16 != 0) {
        if (a2->f0x10_16 != 0) {
            local_48 = (uint64_t)&a1->f0x8_64;
            v1 = a2;
            v2 = 0;
            for (;;) {
                v3 = (void *)v1->f0x8_64;
                local_50 = (uint64_t)a1;
                v4 = v3 + ((uint64_t)v2 << 4);
                v5 = *(ptr_u *)(v4 + 8);
                if (v5 != NULL) {
                    v6 = (uint32_t)sub_143323360(a1, v5->f0x8_32);
                    if (v6 < 0) {
                        a1->f0x0_8 = 0;
                        v7 = a1->f0x10_16;
                        if (v7 == a1->f0x12_16) {
                            sub_141cf9120((void *)a1 + 8, (uint64_t)v7 + 16, v7);
                            v8 = a1->f0x10_16;
                        } else {
                            v8 = v7;
                        }
                        v9 = (void *)a1->f0x8_64;
                        a1->f0x10_16 = v8 + 1;
                        v10 = v9 + ((uint32_t)(uint16_t)v8 << 4);
                        *(uint32_u *)v10 = *(uint32_u *)v4;
                        *(ptr_u *)(v10 + 8) = v5;
                    } else {
                        v11 = v5->f0x18_16;
                        if (v11 != 0) {
                            v12 = (void *)v5->f0x10_64;
                            v13 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v6 << 4) + 8);
                            v14 = v12;
                            do {
                                v15 = (void *)v13->f0x10_64;
                                v16 = v13->f0x18_16;
                                if (v16 != 0) {
                                    v17 = *(uint32_u *)v14;
                                    v18 = 0;
                                    do {
                                        if (*(uint32_u *)(v15 + v18) == v17) goto continue_b22;
                                        v18 = v18 + 4;
                                    } while ((uint64_t)v16 << 2 != v18);
                                }
                                if (v16 != v13->f0x1a_16) {
                                    v19 = v16;
                                    v20 = v16;
                                } else {
                                    sub_141df0740((void *)v13 + 16, (uint64_t)v16 + 16, v16);
                                    v19 = v13->f0x18_16;
                                    v15 = (void *)v13->f0x10_64;
                                    v20 = v19;
                                }
                                v13->f0x18_16 = (uint32_t)v19 + 1;
                                *(uint32_u *)(v15 + (v20 << 2)) = *(uint32_u *)v14;
                            continue_b22:
                                v14 = v14 + 4;
                            } while ((uint64_t)v14 != (uint64_t)v12 + ((uint64_t)v11 << 2));
                        }
                        VCALL(v5, 0)(v5, 1);
                    }
                }
                v21 = v2 + 1;
                v22 = v21 >= v1->f0x10_16;
                v1 = v22 ? NULL : v1;
                v23 = v22 ? 0 : v21;
                if (v23 != 0) {
                    v2 = v23;
                    continue;
                }
                if (v1 == NULL) break;
                v2 = v23;
            }
        }
        v24 = a2->f0x20_16;
        if (v24 != 0) {
            sub_14045f0d0((void *)a1 + 24, a1->f0x22_16 + (uint32_t)v24, a1->f0x20_16);
            v25 = a2->f0x20_16;
            if (v25 != 0) {
                v26 = (void *)a2->f0x18_64;
                v27 = v26;
                for (;;) {
                    v28 = *(ptr_u *)v27;
                    v29 = (void *)a1->f0x18_64;
                    v30 = a1->f0x20_16;
                    if (v30 != 0) {
                        v31 = v28->f0x8_32;
                        v32 = 0;
                        do {
                            if (*(uint32_u *)(*(uint64_u *)(v29 + v32) + 8) != v31) goto continue_145a22e11;
                            if (v28 == NULL) goto L_b39;
                            VCALL(v28, 0)(v28, 1, v30, v32);
                            goto L_b39;
                        continue_145a22e11:
                            v32 = v32 + 8;
                        } while ((uint64_t)v30 << 3 != v32);
                    }
                    if (v30 != a1->f0x22_16) {
                        v33 = v30;
                        v34 = v30;
                    } else {
                        sub_14045f0d0((void *)a1 + 24, (uint64_t)v30 + 16, v30);
                        v33 = a1->f0x20_16;
                        v29 = (void *)a1->f0x18_64;
                        v34 = v33;
                    }
                    a1->f0x20_16 = (uint32_t)v33 + 1;
                    *(ptr_u *)(v29 + (v34 << 3)) = v28;
                L_b39:
                    v27 = v27 + 8;
                    if ((uint64_t)v27 == (uint64_t)v26 + ((uint64_t)v25 << 3)) break;
                }
            }
        }
    } else {
        a1->f0x0_8 = a2->f0x0_8;
        sub_141cd06a0((void *)a1 + 8, (void *)a2 + 8);
        sub_145a22e90((void *)a1 + 24, (void *)a2 + 24);
    }
    v35 = a2->f0x8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x0_8 = 1;
    v36 = a2->f0x18_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    return;
}

struct s_145a22e90_0 *sub_145a22e90(struct s_145a22e90_0 *a1, struct s_145a22e90_1 *a2)
{
    uint64_t v1;

    if ((void *)a1 == a2) {
        return a1;
    }
    if (a1->f0x8_16 != a2->f0x8_16 && a1->f0xa_16 != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141cd0110(a1, a2);
    return a1;
}
