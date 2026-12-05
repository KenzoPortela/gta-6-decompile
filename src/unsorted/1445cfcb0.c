#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1445cfcb0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140151c40.h"
#include "unsorted/140180fe0.h"
#include "unsorted/1401ca7b0.h"
#include "unsorted/140283e20.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/1411a44d0.h"
#include "unsorted/141283170.h"
#include "unsorted/141ab6bc0.h"
#include "unsorted/14503d800.h"
#include "unsorted/1451889f0.h"

void sub_1445cfcb0(struct s_1445cfcb0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1445cfcb0_32 *v3;
    void *v4;

    v1 = a1->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0xd8_64 + v2);
        if (v3 == NULL) goto continue_b6;
        v4 = (void *)VCALL(v3, 67)(v3);
        if (v4 == NULL) goto continue_b6;
        if (((uint32_t)VCALL(v4, 2)(v4)   & 0xff00) == 0x8200) {
            sub_1445cfd30(a2, v3);
        }
    continue_b6:
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_1445cfd30(void *a1, struct s_1445cfd30_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v9, v11, v12, v14, v17, v19, v21, v24, v25, v26, v27, v28, v29, v31, v32, v33,
        v34, v35, v37, v39, v41, v43, v45, v47, v49;
    void *v3, *v16, *v30, *v36, *v38, *v40, *v44, *v46, *v48, *v50, *v51;
    float v5, v8;
    uint32_t v6;
    struct s_1445cfd30_32 *v7;
    int32_t v10, v22;
    bool v13;
    struct s_1445cfd30_33 *v15, *v20;
    uint16_t v18;
    struct s_1445cfd30_34 *v23;
    struct s_145189ef0_0 *v42;
    uint8_t local_11c[4];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[160];

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = a2->f0xc8_64;
    local_118 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1 + 24;
        local_110 = (uint64_t)a2;
        *(uint32_u *)local_11c = (rax & 0xffffffffffffff00) | 1;
        v4 = 0;
        v5 = 0.0f;
        v2 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(a2->f0xc0_64 + (v4 << 3));
            v8 = (float)(int32_t)v7->f0xc_32;
            if ((*(uint8_t *)local_11c & 1) == 0) {
                if (v5 == v8) {
                    sub_141ab6bc0(v3, 10);
                    goto L_b11;
                }
            }
            if ((*(uint8_t *)local_11c & 1) != 0) {
                v5 = v8;
            }
        L_b11:
            v9 = sub_141284050(v7);
            v10 = v7->f0x0_32;
            v11 = v7->f0x1c_8;
            v12 = v7->f0x4_32;
            *(uint128_u *)&local_108[24] = 0;
            v13 = v10 < 0;
            v14 = v13 ? (uint64_t)v7 + 30 : (uint64_t)v7 + 42;
            *(uint64_u *)&local_108[40] = 0;
            *(uint64_u *)&local_108[48] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[56] = 0;
            *(uint64_u *)&local_108[64] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[136] = 0;
            *(uint64_u *)&local_108[152] = 0;
            *(v256_u *)&local_108[72] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_108[104] = 0;
            *(uint128_u *)&local_108[112] = 0;
            *(uint32_u *)&local_108[128] = 0;
            *(uint64_u *)local_108 = v14;
            *(uint64_u *)&local_108[8] = v14 + ((v13 ? v11 : v12) << 3);
            *(uint64_u *)&local_108[16] = v9;
            sub_1402871a0(local_108);
            v15 = *(ptr_u *)&local_108[136];
            if (v15 != NULL) {
                v16 = (void *)v15->f0x30_64;
                if (v16 == NULL) {
                    sub_14503e5c0(v15);
                } else {
                    v17 = *(uint64_u *)local_108;
                    *(uint32_u *)local_11c = 0;
                    if (v17 == 0) {
                        sub_14503e5c0(v15);
                    } else if (v17 >= *(uint64_u *)&local_108[8]) {
                        sub_14503e5c0(v15);
                    } else {
                        do {
                            v18 = *(uint16_u *)v17;
                            v19 = VCALL(v16, 17)(v16, v18 == 0xffff ? 0xffffffff : (uint32_t)v18);
                            if ((uint32_t)v19 != -1) {
                                sub_141ab6bc0(v3, (uint32_t)v19);
                                v2 = v2 + 1;
                            }
                            sub_140286fe0(local_108);
                            v17 = *(uint64_u *)local_108;
                        } while (v17 != 0 && v17 < *(uint64_u *)&local_108[8]);
                        v20 = *(ptr_u *)&local_108[136];
                        *(uint32_u *)local_11c = 0;
                        if (v20 != NULL) {
                            sub_14503e5c0(v20);
                        }
                    }
                }
            }
            a2 = (struct s_1445cfd30_1 *)local_110;
            v21 = a2->f0xc8_64;
            v22 = v6 + (v4 < v21);
            if (v22 < 0) break;
            if (v21 <= (uint32_t)v22) break;
            v4 = (uint32_t)v22;
            v6 = v22;
        }
    }
    v23 = (struct s_1445cfd30_34 *)local_118;
    v24 = v23->f0x8_64;
    v25 = v24 + 1;
    if (v24 != -1) {
        v26 = v23->f0x10_64;
        if (v26 < v25) {
            v27 = (v25 >> 2) + v25;
            if (v26 != v27) {
                if (v27 == 0) {
                    v28 = v23->f0x0_64;
                    if (v28 == 0) {
                        v29 = 0;
                        v23->f0x10_64 = v29;
                    } else {
                        v30 = *(ptr_u *)&g_14abcc310;
                        VCALL(v30, 12)(v30, v28);
                        v31 = 0;
                        v32 = 0;
                        v23->f0x0_64 = v31;
                        v23->f0x10_64 = v32;
                    }
                } else {
                    v33 = v23->f0x0_64;
                    v34 = (v27 + 3) & 0xfffffffffffffffc;
                    v35 = v34 << 4;
                    if (v33 == 0) {
                        v36 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_108 = 2;
                        v37 = VCALL(v36, 14)(v36, v23, v35, local_108);
                        v23->f0x0_64 = v37;
                        v23->f0x10_64 = v34;
                    } else {
                        v38 = *(ptr_u *)&g_14abcc310;
                        v39 = VCALL(v38, 11)(v38, v33, v35);
                        v23->f0x0_64 = v39;
                        v23->f0x10_64 = v34;
                    }
                }
            }
        }
    } else {
        v40 = (void *)(v23->f0x0_64 - 32);
        v41 = 0xffffffffffffffff;
        do {
            v42 = *(ptr_u *)v40;
            if (v42 != NULL) {
                sub_145189ef0(v42);
            }
            v40 = v40 - 16;
            v41 = v41 - 1;
        } while (v41 != 0);
        if (v23->f0x10_64 >> 1 > v25) {
            v43 = v23->f0x0_64;
            if (v24 == -1) {
                if (v43 == 0) {
                    v23->f0x10_64 = 0;
                } else {
                    v44 = *(ptr_u *)&g_14abcc310;
                    VCALL(v44, 12)(v44, v43);
                    v45 = 0;
                    v23->f0x0_64 = v45;
                    v23->f0x10_64 = 0;
                }
            } else if (v43 == 0) {
                v46 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_108 = 2;
                v47 = VCALL(v46, 14)(v46, v23, 0, local_108);
                v23->f0x0_64 = v47;
                v23->f0x10_64 = 0;
            } else {
                v48 = *(ptr_u *)&g_14abcc310;
                v49 = VCALL(v48, 11)(v48, v43, 0);
                v23->f0x0_64 = v49;
                v23->f0x10_64 = 0;
            }
        }
    }
    v23->f0x8_64 = v25;
    v50 = (void *)v23->f0x0_64;
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v51 = v50 + (v25 << 4);
    *(ptr_u *)(v51 - 16) = a2;
    *(uint64_u *)(v51 - 8) = v2;
    sub_145189ef0(a2);
    return;
}
