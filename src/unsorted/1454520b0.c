#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454520b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140048420.h"
#include "unsorted/140055660.h"
#include "unsorted/140253860.h"
#include "unsorted/1403365c0.h"
#include "unsorted/140a55830.h"
#include "unsorted/140a55a80.h"
#include "unsorted/144f680e0.h"
#include "unsorted/144fde830.h"
#include "unsorted/14509f520.h"
#include "unsorted/145162130.h"

void sub_1454520b0(struct s_1454520b0_0 *a1, struct s_1454520b0_1 *a2, uint32_t a3)
{
    struct s_1454520b0_32 *v1;
    uint32_t v2, v6, v14, v21, v29, v35, v40;
    void *v3, *v4, *v7, *v10, *v12, *v15, *v18, *v20, *v22, *v23, *v30, *v32, *v34, *v36, *v41;
    struct s_1454520b0_33 *v5, *v13;
    uint64_t v8, v9, v11, v16, v17, v19, v24, v27, v31, v33, v37, v38, v39, v42, v43, v44;
    struct s_1454520b0_34 *v25;
    int32_t v26;
    struct s_1454520b0_35 *v28;
    uint64_t local_48;

    v1 = (struct s_1454520b0_32 *)sub_145162130(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a2 != NULL) {
        if (a2->f0x4_32 != 0) {
            v2 = v1->f0x2c_32;
            if (v2 != 0) {
                v3 = (void *)v1->f0x30_64;
                v4 = v3 + ((uint64_t)v2 << 3);
                if ((uint8_t)a3 == 0) {
                    for (;;) {
                        v5 = *(ptr_u *)v3;
                        v6 = a2->f0x4_32;
                        if (v6 != 0) {
                            v7 = (void *)a2->f0x8_64;
                            v8 = v5->f0xe0_64;
                            v9 = (uint64_t)v6 << 3;
                            v10 = v7;
                            v11 = v9;
                            do {
                                v12 = v10 + 8;
                                if (*(uint64_u *)v10 == v8) {
                                    memmove(v10, v12, v7 + v9 - (uint64_t)v12);
                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                    goto L_b49;
                                }
                                v10 = v12;
                                v11 = v11 - 8;
                            } while (v11 != 0);
                        }
                        sub_140a55ed0(v5, 0);
                        sub_140a55830(v5);
                    L_b49:
                        v3 = v3 + 8;
                        if (v3 == v4) break;
                    }
                } else {
                    do {
                        v13 = *(ptr_u *)v3;
                        v14 = a2->f0x4_32;
                        if (v14 != 0) {
                            v15 = (void *)a2->f0x8_64;
                            v16 = v13->f0xe0_64;
                            v17 = (uint64_t)v14 << 3;
                            v18 = v15;
                            v19 = v17;
                            do {
                                v20 = v18 + 8;
                                if (*(uint64_u *)v18 == v16) {
                                    memmove(v18, v20, v15 + v17 - (uint64_t)v20);
                                    a2->f0x4_32 = a2->f0x4_32 - 1;
                                    goto continue_b11;
                                }
                                v18 = v20;
                                v19 = v19 - 8;
                            } while (v19 != 0);
                        }
                        sub_140a55e30(v1, v13);
                    continue_b11:
                        v3 = v3 + 8;
                    } while (v3 != v4);
                }
            }
            v21 = v1->f0x3c_32;
            if (v21 == 0) goto L_b32;
            v22 = (void *)v1->f0x40_64;
            v23 = v22 + ((uint64_t)v21 << 3);
            local_48 = (uint64_t)v23;
            v24 = __clobbered_rdx;
            for (;;) {
                v25 = *(ptr_u *)v22;
                if ((v25->f0x10d_8 & 2) != 0) {
                    if ((uint8_t)a3 == 0) {
                        sub_140a55a80(v25, v24);
                        v24 = __clobbered_rdx;
                    } else {
                        sub_140a560d0(v25);
                        v24 = __clobbered_rdx;
                    }
                } else {
                    v26 = v25->f0xf4_32 - 1;
                    if (v26 >= 0) {
                        v27 = (uint32_t)v26;
                        for (;;) {
                            v24 = v25->f0xe8_64;
                            v28 = (struct s_1454520b0_35 *)sub_144fdebb0(v25->f0xe4_32, v24, (uint32_t)v27);
                            if (v28 != NULL) {
                                if ((uint8_t)sub_14509f520(v28->f0xf0_32) != 0) {
                                    v29 = a2->f0x4_32;
                                    if (v29 != 0) {
                                        v30 = (void *)a2->f0x8_64;
                                        v31 = (uint64_t)v29 << 3;
                                        v32 = v30;
                                        v33 = v31;
                                        do {
                                            v34 = v32 + 8;
                                            if (*(uint64_u *)v32 == (uint64_t)v28) {
                                                memmove(v32, v34, v30 + v31 - (uint64_t)v34);
                                                a2->f0x4_32 = a2->f0x4_32 - 1;
                                                v24 = __clobbered_rdx;
                                                goto L_b18;
                                            }
                                            v32 = v34;
                                            v33 = v33 - 8;
                                        } while (v33 != 0);
                                    }
                                    sub_140a55ef0(v28, a1, a3);
                                    v24 = __clobbered_rdx;
                                }
                            }
                        L_b18:
                            if ((int32_t)v27 < 1) break;
                            v27 = (uint32_t)(v27 - 1);
                        }
                    }
                }
                v22 = v22 + 8;
                if (v22 == v23) goto L_b32;
            }
        }
    }
    v35 = v1->f0x3c_32;
    if (v35 != 0) {
        v36 = (void *)v1->f0x40_64;
        v37 = (uint64_t)v35 << 3;
        if ((uint8_t)a3 != 0) {
            v38 = 0;
            for (;;) {
                sub_140a560d0(*(uint64_u *)(v36 + v38));
                v38 = v38 + 8;
                if (v37 == v38) break;
            }
        } else {
            v39 = 0;
            for (;;) {
                sub_140a55a80(*(uint64_u *)(v36 + v39), __noarg);
                v39 = v39 + 8;
                if (v37 == v39) break;
            }
        }
    }
    v40 = v1->f0x2c_32;
    if (v40 != 0) {
        v41 = (void *)v1->f0x30_64;
        v42 = (uint64_t)v40 << 3;
        if ((uint8_t)a3 != 0) {
            v43 = 0;
            for (;;) {
                sub_140a55e30(v1, *(uint64_u *)(v41 + v43));
                v43 = v43 + 8;
                if (v42 == v43) break;
            }
        } else {
            v44 = 0;
            do {
                sub_140a55830(*(uint64_u *)(v41 + v44));
                v44 = v44 + 8;
            } while (v42 != v44);
        }
    }
L_b32:
    if ((uint8_t)sub_144f680e0(a1->f0x9c_32) != 0) {
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return;
}
