#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d66670.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140072420.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1401f45a0.h"
#include "unsorted/14020a340.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140810f10.h"
#include "unsorted/142008360.h"
#include "unsorted/142009030.h"
#include "unsorted/143222a00.h"
#include "unsorted/14322d7f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1453ebe50.h"
#include "unsorted/1458fc2f0.h"
#include "unsorted/145ed6360.h"

void sub_141d66670(struct s_141d66670_0 *a1, uint32_t a2)
{
    struct s_141d66670_32 *v1, *v2, *v29;
    uint32_t v3, v5, v10, v16, v17, v18, v20, v26, v27, v34, v37, v39, v41, v48, v49, v52;
    uint64_t v4, v8, v11, v14, v19, v22, v23, v36, v42, v44, v51;
    struct s_141d66670_33 *v6, *v7;
    struct s_141d66670_34 *v9;
    struct s_141d66670_35 *v12;
    void *v13, *v31, *v32, *v40, *v43, *v47, *v50;
    struct s_141d66670_36 *v15;
    struct s_141d66670_37 *v21, *v28;
    struct s_141d66670_38 *v24;
    struct s_141d66670_39 *v25;
    uint16_t v30;
    struct s_141d66670_40 *v33;
    int32_t v35;
    uint8_t v38;
    struct s_141d66670_41 *v45, *v46;
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[64];

    v1 = (struct s_141d66670_32 *)sub_144f97130(24);
    if (v1 != NULL) {
        sub_145ed6360(v1);
    }
    v2 = (struct s_141d66670_32 *)a1->f0x28_64;
    if (v2 != NULL) {
        sub_142008360(v2);
        sub_144d9c130(v2);
    }
    a1->f0x28_64 = (uint64_t)v1;
    v3 = a1->f0x18_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(ptr_u *)(a1->f0x10_64 + (v4 << 3));
            if (v6 == NULL) goto continue_b9;
            do {
                v7 = (struct s_141d66670_33 *)v6->f0x10_64;
                sub_144d9c130(v6);
                v6 = v7;
            } while (v6 != NULL);
            v5 = a1->f0x18_32;
        continue_b9:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    v8 = a1->f0x10_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x10_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x18_32 = 0;
    v9 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_88, 0, 0);
    *(uint64_u *)&local_88[29] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint32_u *)&local_88[37] = 1;
    *(uint8_t *)&local_88[41] = 1;
    *(uint64_u *)&local_88[44] = 0;
    *(uint64_u *)&local_88[56] = 0;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_88[16] = 0xffffffff00000071;
    v10 = v9->f0x4_32 + 1;
    v11 = 0xffffffffffffff40;
    for (;;) {
        if (v10 == 1) {
            v12 = (void *)v9 + 96;
            break;
        }
        v13 = (void *)v9->f0x8_64;
        v14 = v11 + 192;
        if (*(uint32_u *)(v13 + v11 + 336) == 113) {
            v12 = v13 + v14;
            break;
        }
        v10 = v10 - 1;
        v11 = v14;
    }
    sub_1403c9020(local_88);
    sub_1458fc2f0(v12, a1->f0x28_64);
    if (a2 == 32) {
        v15 = *(ptr_u *)&g_14abcd238;
        v16 = v12->f0x94_32;
        v17 = v15->f0x4_32;
        v18 = v16;
        v19 = (uint64_t)(v16 + 1) * 192 - 192;
        for (;;) {
            v20 = v18 + 1;
            if (v20 >= v17) {
                v21 = (void *)v15 + 96;
                break;
            }
            v22 = v15->f0x8_64;
            v23 = v19 + 192;
            if (*(uint32_u *)(v22 + v19 + 336) == v12->f0x90_32) {
                v21 = (struct s_141d66670_37 *)(v22 + v23);
                break;
            }
            v18 = v20;
            v19 = v23;
        }
        for (;;) {
        continue_b29:
            if (v21->f0x94_32 == -1) break;
            v24 = (struct s_141d66670_38 *)sub_144f97130(24);
            sub_145ed6360(v24);
            sub_1458fc2f0(v21, v24);
            sub_142009030(a1, v24->f0x0_64, v24->f0x8_16);
            sub_142008360(v24);
            sub_144d9c130(v24);
            v25 = *(ptr_u *)&g_14abcd238;
            v26 = v25->f0x4_32;
            v27 = v21->f0x94_32 + 1;
            do {
                if (v27 >= v26) {
                    v21 = (void *)v25 + 96;
                    goto continue_b29;
                }
                v28 = (struct s_141d66670_37 *)(v25->f0x8_64 + (uint64_t)v27 * 192);
                v27 = v27 + 1;
            } while (v28->f0x90_32 != v21->f0x90_32);
            v21 = v28;
        }
    }
    v29 = (struct s_141d66670_32 *)a1->f0x28_64;
    if (v29 == NULL) {
        return;
    }
    v30 = v29->f0x8_16;
    if (v30 == 0) {
        return;
    }
    v31 = (void *)v29->f0x0_64;
    v32 = v31;
    do {
        v33 = *(ptr_u *)v32;
        v34 = a1->f0x18_32;
        if (v34 == 0) {
            v35 = (uint32_t)sub_1400f6200(10);
            a1->f0x18_32 = v35;
            a1->f0x10_64 = sub_144f97130(v35 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v35 << 3);
            if (v35 != 0) {
                v36 = 0;
                do {
                    *(uint64_u *)(a1->f0x10_64 + (v36 << 3)) = 0;
                    v36 = v36 + 1;
                } while ((uint32_t)v35 != v36);
            }
            a1->f0x27_8 = 1;
            v37 = v35;
            v38 = 0;
        } else {
            v37 = v34;
            v38 = a1->f0x27_8 == 0;
        }
        v39 = a1->f0x20_32 + 1;
        a1->f0x20_32 = v39;
        if (v39 != v37 || v38 != 0) {
            v40 = (void *)a1->f0x10_64;
        } else {
            v41 = (uint32_t)sub_1400f6200(v37);
            v42 = (uint64_t)v41 << 3;
            v40 = (void *)sub_144f97130((int32_t)v41 < 0 ? 0xffffffffffffffff : v42);
            memset(v40, 0, v42);
            v43 = (void *)a1->f0x10_64;
            if (v37 != 0) {
                v44 = 0;
                do {
                    v45 = *(ptr_u *)(v43 + (v44 << 3));
                    while (v45 != NULL) {
                        v46 = (struct s_141d66670_41 *)v45->f0x10_64;
                        v47 = v40 + ((uint64_t)(v45->f0x0_32 % v41) << 3);
                        v45->f0x10_64 = *(uint64_u *)v47;
                        *(ptr_u *)v47 = v45;
                        v45 = v46;
                    }
                    v44 = v44 + 1;
                } while (v44 != v37);
            }
            a1->f0x18_32 = v41;
            if (v43 == NULL) {
                v48 = v41;
            } else {
                sub_144d9c130(v43);
                v48 = a1->f0x18_32;
            }
            a1->f0x10_64 = (uint64_t)v40;
            v37 = v48;
        }
        v49 = v33->f0x8_32;
        v50 = v40 + ((uint64_t)(v49 % v37) << 3);
        v51 = *(uint64_u *)v50;
        v29 = (struct s_141d66670_32 *)sub_144f97130(24);
        if (v29 != NULL) {
            v29->f0x0_32 = v49;
            v29->f0x8_64 = (uint64_t)v33;
            v29->f0x10_64 = v51;
        }
        *(ptr_u *)v50 = v29;
        if (v33->f0x10_32 != 1) goto continue_b56;
        v52 = v33->f0x8_32;
        v29 = (struct s_141d66670_32 *)sub_143225240(a1->f0x4_32, a1->f0x8_64, v52);
        if ((uint8_t)(uint64_t)v29 != 0) goto continue_b56;
        v29 = (struct s_141d66670_32 *)sub_1432342e0(a1, v52);
        if (v29 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1453ebe50)(v29,   &v29);
        }
    continue_b56:
        v32 = v32 + 8;
    } while ((uint64_t)v32 != (uint64_t)v31 + ((uint64_t)v30 << 3));
    return;
}
