#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aecfc0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400580f0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/141aed360.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e72170.h"
#include "unsorted/144e7c540.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144f66800.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1451d0920.h"
#include "unsorted/1451fb610.h"
#include "unsorted/145373ee0.h"

uint64_t sub_141aecfc0(struct s_141aecfc0_0 *a1)
{
    uint64_t v1, v4, v12, v14, v16, v17, v19, v20, v22, v23, v25, v26, v30;
    uint32_t v2, v5, v7, v8, v10, v31, v32, v34, v36, v37;
    void *v3, *v9, *v11, *v13, *v15, *v21, *v27, *v28, *v33, *v35, *v38;
    uint8_t v6, v29;
    struct s_141aecfc0_34 *v18;
    struct s_141aecfc0_33 *v24;
    uint64_t local_60;
    uint8_t local_54[12];
    uint64_t local_48;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (void *)sub_144e72530(v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        return (uint64_t)v3;
    }
    v3 = (void *)sub_144dd30b0(v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_144e7c6e0(v3);
    v5 = *(uint32_u *)(*(uint64_u *)(v1 + 32) + 392);
    v3 = (void *)sub_144e7e0f0(sub_144ddb100(0), v5, 76);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v6 = *(uint8_t *)(v3 + 74);
    if (v6 == 0) {
        return (uint64_t)v3;
    }
    v7 = a1->f0x194_32;
    if (v7 < v6) {
        if (a1->f0x190_32 >= v6) {
            v8 = v7;
            v9 = (void *)a1->f0x198_64;
        } else {
            v9 = (void *)sub_144d9c140(4, (uint64_t)v6 << 3);
            v10 = a1->f0x194_32;
            if (v10 != 0) {
                v11 = (void *)a1->f0x198_64;
                v12 = (uint64_t)v10 << 3;
                *(uint64_u *)&local_54[4] = v12;
                local_60 = (uint64_t)v11;
                v13 = v9;
                do {
                    if (v13 != NULL) {
                        sub_1451fb610(v13, v11);
                        *(uint8_t *)(v13 + 4) = *(uint8_t *)(v11 + 4);
                    }
                    v14 = *(uint64_u *)&local_54[4];
                    *(uint64_u *)&local_54[4] = v14 - 8;
                    v13 = v13 + 8;
                    v11 = v11 + 8;
                } while (v14 != 8);
                do {
                    v15 = (void *)local_60;
                    sub_144fefc30(v15);
                    local_60 = (uint64_t)v15 + 8;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
            v16 = a1->f0x198_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a1->f0x198_64 = (uint64_t)v9;
            a1->f0x190_32 = v6;
            v8 = a1->f0x194_32;
        }
        if (v8 != v6) {
            v17 = (uint64_t)v8 << 3;
            v18 = v9 + v17;
            v19 = ((uint64_t)v6 << 3) - v17;
            for (;;) {
                if (v18 != NULL) {
                    v18->f0x0_32 = 0xfffffff;
                    v18->f0x4_8 = 0;
                }
                if (v19 == 8) break;
                v18 = (void *)v18 + 8;
                v19 = v19 - 8;
            }
        }
    } else if (v7 > v6) {
        v20 = (uint64_t)v6 << 3;
        v21 = (void *)(a1->f0x198_64 + v20);
        v22 = ((uint64_t)v7 << 3) - v20;
        do {
            sub_144fefc30(v21);
            v21 = v21 + 8;
            v22 = v22 - 8;
        } while (v22 != 0);
    }
    a1->f0x194_32 = v6;
    if (*(uint8_t *)(v3 + 74) == 0) {
        return (uint64_t)v3;
    }
    v23 = 0;
    v24 = (struct s_141aecfc0_33 *)v3;
    for (;;) {
        v25 = (uint64_t)v3 + 75 + v23 * 5;
        v26 = v23 << 3;
        v27 = (void *)(a1->f0x198_64 + v26);
        v28 = v27 + 4;
        v29 = *(uint8_t *)v28;
        if ((int32_t)v4 <= *(uint8_t *)(v25 + 4)) {
            if (v29 == 0) {
                *(uint8_t *)v28 = 1;
                local_60 = (uint64_t)v24;
                sub_141aed320(&local_48, *(uint32_u *)v25);
                v30 = local_48;
                if ((uint8_t)sub_141aed360(v30) != 0) {
                    v31 = *(uint32_u *)(*(uint64_u *)&g_148002c28 + ((v30 % *(uint32_u *)&g_148002c30) << 2));
                    if (v31 == -1) {
                        v32 = 0x3fffff;
                    } else {
                        v33 = *(ptr_u *)&g_148002c18;
                        v34 = v31;
                        for (;;) {
                            v35 = v33 + ((uint64_t)v34 << 4);
                            if (*(uint64_u *)v35 == v30) break;
                            v36 = *(uint32_u *)(v35 + 12);
                            if (v36 == -1) {
                                v32 = 0x3fffff;
                                goto L_b32;
                            }
                            v34 = v36;
                        }
                        v37 = *(uint32_u *)(v35 + 8);
                        if (v37 == -1) {
                            v32 = 0x3fffff;
                        } else {
                            v32 = ((*(uint32_u *)&g_148002ba4 & 0x3f) << 22) | (v37 & 0x3fffff);
                        }
                    }
                L_b32:
                    if ((uint8_t)sub_1402452b0(v32) != 0) {
                        v38 = (void *)(v26 + a1->f0x198_64);
                        sub_1451d0a60(local_54, v32, *(uint32_u *)&g_148002ba4);
                        sub_144fefc40(v38, *(uint32_u *)local_54, (__clobbered_r8 & 0xffffffffffff0000) | 16);
                    }
                }
                v24 = (struct s_141aecfc0_33 *)local_60;
            }
        } else if (v29 != 0) {
            *(uint8_t *)v28 = 0;
            sub_144fefc30(v27);
        }
        v23 = v23 + 1;
        if (v23 >= v24->f0x4a_8) {
            v3 = (void *)v24;
            break;
        }
    }
    return (uint64_t)v3;
}

void sub_141aed320(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_38[40];

    sub_145373ee0(local_38, "%u", a2);
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(9, local_38,   &v1);
    *(uint64_u *)a1 = v1;
    return;
}
