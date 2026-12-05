#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145daa150.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140d36970.h"
#include "unsorted/141abd610.h"
#include "unsorted/141dccde0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451ad320.h"
#include "unsorted/14526e340.h"
#include "unsorted/145bcf560.h"

int32_t sub_145daa150(void *a1, uint32_t a2, struct s_145daa150_2 *a3, void *a4)
{
    struct s_145daa150_32 *v1;
    uint32_t v2, v13, v16, v18, v23, v25, v26, v27, v33, v35, v39;
    struct s_145daa150_33 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v20, v28, v29, v30, v37;
    struct s_145daa150_34 *v11;
    struct s_145daa150_35 *v12;
    struct s_145daa150_36 *v14;
    void *v15, *v19, *v21, *v24, *v32, *v36, *v38;
    struct s_145daa150_37 *v17;
    struct s_145daa150_38 *v22;
    struct s_145daa150_39 *v31;
    struct s_145daa150_40 *v34;
    uint64_t local_70;
    uint8_t local_68[16];
    uint128_t local_58;

    local_58 = *(uint128_u *)a1;
    v1 = (struct s_145daa150_32 *)sub_140d36970(&local_58);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_145daa150_33 *)sub_140aeb590(0, 0, &g_14abc4420);
        *(ptr_u *)a4 = v3;
        v4 = *(uint64_u *)&g_14abce178;
        if (v4 <= (uint64_t)v3 && v4 + 0x1fffff >= (uint64_t)v3) {
            v5 = *(uint64_u *)&g_14abce1e8;
            v6 = (uint64_t)a4 - v5;
            if (((v6 > 0xffffff) | ((uint64_t)a4 < v5)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
                v3 = *(ptr_u *)a4;
            }
        }
        if (v3 == NULL) {
            return 0;
        }
        v7 = sub_144fc04a0(v1->f0x9c_32);
        if (v7 == 0) {
            return v3->f0x8_32;
        }
        sub_140004b40(&g_1492c73e8);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        *(uint64_u *)local_68 = v8;
        *(uint64_u *)&local_68[8] = v9;
        if (v8 != 0) {
            v10 = sub_14526e340(local_68);
            if (v10 != 0) {
                v11 = (struct s_145daa150_34 *)sub_144e28f80(v7);
                v12 = *(ptr_u *)&g_14abb6918;
                v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
                v14 = (struct s_145daa150_36 *)sub_1451ad320(v11->f0x0_32, v11->f0x8_64, (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13);
                if (v14 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v15 = (void *)v14->f0x8_64;
                v16 = (uint32_t)sub_141abd610(v14->f0x0_32, v15, a2);
                if (v16 == -1) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v17 = *(ptr_u *)(v15 + (uint64_t)(v16 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                if (v17 == NULL) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v18 = v17->f0x4_32;
                if (v18 == 0) {
                    sub_144d9dab0(&g_1492c73e8);
                    v3 = *(ptr_u *)a4;
                    return v3->f0x8_32;
                }
                v19 = (void *)v17->f0x8_64;
                v20 = 0;
                for (;;) {
                    v21 = *(ptr_u *)(v19 + v20);
                    if (v21 != NULL) {
                        sub_145bcf560(a4, v21 + 280);
                    }
                    v20 = v20 + 8;
                    if ((uint64_t)v18 << 3 == v20) {
                        sub_144d9dab0(&g_1492c73e8);
                        v3 = *(ptr_u *)a4;
                        return v3->f0x8_32;
                    }
                }
            }
        }
        v22 = (struct s_145daa150_38 *)sub_144e28f80(v7);
        v23 = v22->f0x0_32;
        v24 = (void *)v22->f0x8_64;
        v25 = v23 << 4;
        if (v25 == 0) {
            v26 = 0;
        } else {
            v26 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 272 + (v26 & 0xf)))) break;
                v27 = v26 + 1;
                if (v25 == v27) {
                    v26 = v25;
                    break;
                }
                v26 = v27;
            }
        }
        v28 = (uint64_t)(v23 & 0xfffffff) * 272;
        local_70 = v28;
        v29 = (uint64_t)(v26 >> 4) * 272 + (uint8_t)(v26 << 4);
        if (v29 != v28) {
            local_70 = local_70 + 16;
            v30 = v29 + 16;
            do {
                v31 = *(ptr_u *)(v24 + v30 + 8);
                if (v31 != NULL) {
                    v32 = (void *)v31->f0x8_64;
                    v33 = (uint32_t)sub_141abd610(v31->f0x0_32, v32, a2);
                    if (v33 != -1) {
                        v34 = *(ptr_u *)(v32 + (uint64_t)(v33 >> 4) * 272 + ((v33 & 0xf) << 4) + 24);
                        if (v34 != NULL) {
                            v35 = v34->f0x4_32;
                            if (v35 != 0) {
                                v36 = (void *)v34->f0x8_64;
                                v37 = 0;
                                do {
                                    v38 = *(ptr_u *)(v36 + v37);
                                    if (v38 != NULL) {
                                        sub_145bcf560(a4, v38 + 280);
                                    }
                                    v37 = v37 + 8;
                                } while ((uint64_t)v35 << 3 != v37);
                            }
                        }
                    }
                }
                if (v26 == v25) {
                    v39 = v25;
                    goto continue_b38;
                }
                v39 = v26 + 1;
                for (;;) {
                    if (v39 >= v25) {
                        if (v39 == v25) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v39 >> 4) * 272 + (v39 & 0xf)))) goto continue_b38;
                    v39 = v39 + 1;
                }
                v39 = v25;
            continue_b38:
                v30 = (uint64_t)(v39 >> 4) * 272 + (uint8_t)(v39 << 4) + 16;
                v26 = v39;
            } while (v30 != local_70);
        }
        sub_144d9dab0(&g_1492c73e8);
        v3 = *(ptr_u *)a4;
        v2 = v3->f0x8_32;
    }
    return v2;
}
