#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a48750.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003bf10.h"
#include "unsorted/14004c030.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400b4580.h"
#include "unsorted/140152eb0.h"
#include "unsorted/140465670.h"
#include "unsorted/140890e50.h"
#include "unsorted/140c9b750.h"
#include "unsorted/140e42930.h"
#include "unsorted/141267580.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dd9c70.h"
#include "unsorted/144e98dd0.h"

void *sub_141a48750(struct s_141a48750_0 *a1, struct s_141a48750_1 *a2, struct s_141a48750_2 *a3, uint64_t a4, uint8_t a5, uint32_t a6)
{
    struct s_141a48750_32 *v1;
    bool v2, v9, v14, v40, v45, v49;
    void *v3, *v4, *v5, *v16, *v17, *v23, *v26, *v35;
    uint32_t v6, v8, v18, v21, v22, v24, v27, v28, v31, v33, v36, v37, v39, v41, v43;
    uint64_t v7, v11, v12, v13, v15, v25, v29, v34, v38;
    struct s_141a48750_33 *v10;
    uint8_t v19;
    struct s_141a48750_34 *v20;
    struct s_141a48750_35 *v30;
    struct s_141a48750_36 *v32;
    int64_t v42, v44, v46, v47, v48;
    uint8_t local_50[12];
    uint32_t local_44;

    if (a3 == NULL) {
        return NULL;
    }
    if (a3->f0x20_8 < 2) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_149e72050;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return NULL;
    }
    v2 = a2 == NULL;
    if (!v2 && a2->f0x30_8 == 4) {
        v3 = (void *)a2->f0x20_64;
        if (v3 != NULL) {
            a4 = (uint32_t)a4;
            if ((uint8_t)VCALL(v3, 16)(v3, &g_149e714b0)   != 0) {
                v4 = (void *)VCALL(a2, 44)(a2, __noarg, __noarg, a4);
                if (v4 != NULL) {
                    v5 = *(ptr_u *)v4;
                    if (sub_144dd9c70(VTCALL(v5, 44)(v4, v5, __noarg, a4), 0x9828b01f) != 0) {
                        return NULL;
                    }
                }
            }
        }
    }
    *(uint32_u *)&local_50[8] = a4;
    v6 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        v7 = v6;
        if ((v6 & 0x10000ff) == 0) {
            v8 = *(uint32_u *)&g_149e713e8;
            v9 = v6 == v8;
            *(uint32_u *)&g_149e713e8 = v9 ? v6 | 0x1000000 : v8;
            if (v6 != v8) {
                v6 = v9 ? v7 : (uint64_t)v8;
                continue;
            }
            v10 = *(ptr_u *)&g_149e72050;
            v11 = v10->f0x20_64;
            for (;;) {
                if ((uint32_t)v11 == 0xfffffe) break;
                v12 = (uint64_t)(uint32_t)v11 << 2;
                v13 = v10->f0x20_64;
                v14 = v11 == v13;
                v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000) : v13;
                if (v11 == v13) {
                    v10->f0x10_32 = v10->f0x10_32 + 1;
                    v15 = v10->f0x28_64 + v12;
                    *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                    v16 = (void *)v10->f0x0_64;
                    if (v16 == NULL) break;
                    v17 = v16 + v10->f0x8_32 * (uint32_t)v11;
                    if (v10->f0x18_64 != 0) {
                        sub_14004c030(v10, v17);
                    }
                    sub_1412690a0(v17);
                    sub_141269160(v17, a3, 2, *(uint32_u *)&local_50[8]);
                    if (v2) {
                        v18 = 0x1ffff;
                    } else {
                        v19 = a2->f0x30_8;
                        v20 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3));
                        v21 = (uint32_t)(((uint64_t)a2 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
                    }
                    v22 = a6;
                    *(uint32_u *)(v17 + 204) = v18;
                    *(uint32_u *)(v17 + 232) = v22;
                    sub_140e42930(v17);
                    v23 = v17 + 260;
                    *(uint8_t *)v23 = (*(uint8_t *)v23 & 0xfd) | (a5 << 1);
                    v24 = a1->f0x71ac_32;
                    if (v24 != a1->f0x71a8_32) {
                        v25 = v24;
                        v26 = (void *)a1->f0x71b0_64;
                    } else {
                        v27 = (v24 > 1 ? v24 >> 1 : 1) + v24;
                        v26 = (void *)sub_144d9c140(8, (uint64_t)v27 << 3);
                        v28 = a1->f0x71ac_32;
                        if (v28 != 0) {
                            memcpy(v26, a1->f0x71b0_64, (uint64_t)v28 << 3);
                        }
                        v29 = a1->f0x71b0_64;
                        if (v29 != 0) {
                            sub_144d9c130(v29);
                        }
                        a1->f0x71b0_64 = (uint64_t)v26;
                        a1->f0x71a8_32 = v27;
                        v25 = a1->f0x71ac_32;
                    }
                    a1->f0x71ac_32 = v25 + 1;
                    *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = v17;
                    if ((uint64_t)v17 != a1->f0x7b88_64 && (uint64_t)v17 != a1->f0x7b80_64) {
                        v30 = *(ptr_u *)&g_149e72050;
                        v31 = ((uint64_t)v17 - v30->f0x0_64) / v30->f0x8_32;
                        sub_144e98dd0(&g_149e71490, v31, 1);
                    }
                    v32 = *(ptr_u *)(v17 + 32);
                    if (v32 == NULL) {
                        sub_140465670(&g_149e713e8);
                        return v17;
                    }
                    sub_144dd3330(v32->f0x30_32, &local_44);
                    if (local_44 + 2 < 3) {
                        sub_140465670(&g_149e713e8);
                        return v17;
                    }
                    v33 = a1->f0x71dc_32;
                    if (v33 != a1->f0x71d8_32) {
                        v34 = v33;
                        v35 = (void *)a1->f0x71e0_64;
                    } else {
                        v36 = (v33 > 1 ? v33 >> 1 : 1) + v33;
                        v35 = (void *)sub_144d9c140(8, (uint64_t)v36 << 3);
                        v37 = a1->f0x71dc_32;
                        if (v37 != 0) {
                            memcpy(v35, a1->f0x71e0_64, (uint64_t)v37 << 3);
                        }
                        v38 = a1->f0x71e0_64;
                        if (v38 != 0) {
                            sub_144d9c130(v38);
                        }
                        a1->f0x71e0_64 = (uint64_t)v35;
                        a1->f0x71d8_32 = v36;
                        v34 = a1->f0x71dc_32;
                    }
                    a1->f0x71dc_32 = v34 + 1;
                    *(ptr_u *)(v35 + ((uint64_t)(uint32_t)v34 << 3)) = v17;
                    sub_140465670(&g_149e713e8);
                    return v17;
                }
                v11 = v14 ? v11 : v13;
            }
            __trap("bp");
        }
        v39 = *(uint32_u *)&g_149e713e8;
        v40 = v6 == v39;
        *(uint32_u *)&g_149e713e8 = v40 ? v6 + 0x10000 : v39;
        if (v6 != v39) {
            v6 = v40 ? v7 : (uint64_t)v39;
            continue;
        }
        v41 = ((uint32_t)*(uint64_u *)&g_149e713f8 >> 7) & 0xffffff;
        v42 = *(uint64_u *)&g_149e713f8;
        v43 = v41;
        while (v43 != 0) {
            if (v42 < 4294967296) {
                pause();
                v42 = *(uint64_u *)&g_149e713f8;
            } else {
                v44 = *(uint64_u *)&g_149e713f8;
                v45 = v42 == v44;
                *(uint64_u *)&g_149e713f8 = v45 ? v42 + -4294967296 : v44;
                v46 = v45 ? v42 : v44;
                if (v42 == v46) goto L_b26;
                v42 = v46;
            }
            v43 = v43 - 1;
        }
        v47 = *(uint64_u *)&g_149e713f8;
        do {
            *(uint64_u *)local_50 = v47;
            for (; v47 <= 4294967295; v47 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(&g_149e713f8, 1, local_50) != 0) goto L_b26;
            }
            v48 = *(uint64_u *)&g_149e713f8;
            v49 = v47 == v48;
            *(uint64_u *)&g_149e713f8 = v49 ? v47 + -4294967296 : v48;
            v47 = v49 ? v47 : v48;
        } while (*(uint64_u *)local_50 != (uint64_t)v47);
    L_b26:
        v6 = v7;
    }
}
