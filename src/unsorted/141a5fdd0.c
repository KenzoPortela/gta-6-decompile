#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a5fdd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404da710.h"
#include "unsorted/140aeb590.h"
#include "unsorted/141338700.h"
#include "unsorted/14188ee20.h"
#include "unsorted/141c02f00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/145258940.h"

int32_t sub_141a5fdd0(void *a1, uint16_t a2, uint8_t a3, void *a4)
{
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    return sub_141a5fdf0(&local_18, a2, a3, a4);
}

int32_t sub_141a5fdf0(void *a1, uint16_t a2, uint8_t a3, void *a4)
{
    uint32_t v1, v5, v6, v9, v10, v11, v12, v15, v19, v21, v23, v25, v30, v31;
    uint64_t v2, v14, v16, v17, v20, v22, v27, v28;
    void *v3, *v7, *v18, *v29;
    uint128_t v4, v8;
    struct s_14188ee20_1 *v13;
    struct s_141a5fdf0_32 *v24;
    struct s_141a5fdf0_33 *v26;
    uint8_t local_68[16];
    uint64_t local_50;
    uint8_t local_48[16];
    uint128_t local_38;

    local_38 = *(uint128_t *)a1;
    sub_145258940(&local_38, &local_50);
    v1 = *(uint32_u *)&g_14a922c08;
    if (v1 == 0) {
        return 0;
    }
    v2 = local_50;
    v3 = *(ptr_u *)&g_14a922c10;
    v4 = (uint8_t)v2 & 0x7f;
    v5 = (uint32_t)v2 >> 7;
    for (;;) {
        v6 = v5 & (v1 - 1);
        v7 = v3 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint64_u *)(v7 + 16 + (v11 << 4)) != v2) goto continue_141a5fee8;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    return 0;
                }
                v13 = *(ptr_u *)(v3 + (uint64_t)(v12 >> 4) * 272 + ((v11 & 0xf) << 4) + 24);
                if (v13 == NULL) {
                    return 0;
                }
                if (a3 == 0) {
                    v14 = *(uint64_u *)&g_14a922f78;
                    *(uint128_t *)local_68 = 0;
                    v15 = (uint32_t)sub_14188ee20(v14, v13, a2, 0, local_68);
                    return v15;
                }
                v16 = *(uint64_u *)&g_14a922f78;
                *(uint128_t *)local_68 = 0;
                *(uint128_t *)local_48 = 0;
                v17 = sub_14188ee20(v16, v13, a2, local_68, local_48);
                v18 = *(ptr_u *)&local_68[8];
                v15 = v17;
                if ((uint8_t)v17 != 0) {
                    v19 = *(uint32_u *)&local_68[4];
                    if (v19 != 0) {
                        v20 = 0;
                        v21 = 0;
                        do {
                            v22 = v20 + 16;
                            v23 = v21 + (*(uint32_u *)(v18 + v20) == 1);
                            v20 = v22;
                            v21 = v23;
                        } while ((uint64_t)v19 << 4 != v20);
                        if (v23 != 0) {
                            sub_144f61f00(local_48);
                            v24 = (struct s_141a5fdf0_32 *)sub_140aeb590(v23, v23, sub_141c03370(sub_144f61f30(*(uint32_u *)local_48), 0xed3bc7484b4a230a, 1));
                            *(ptr_u *)a4 = v24;
                            v18 = *(ptr_u *)&local_68[8];
                            v25 = *(uint32_u *)&local_68[4];
                            if (v25 != 0) {
                                v26 = *(ptr_u *)&g_14a922ec8;
                                v27 = 0;
                                v28 = 0;
                                do {
                                    v29 = v18 + v27;
                                    if (*(uint32_u *)v29 == 1) {
                                        v30 = (*(uint64_u *)(v29 + 8) - v26->f0x0_64) / v26->f0x8_32;
                                        *(uint32_u *)((void *)v24 + (uint32_t)v28 * v24->f0x10_32 + 40) = ror32((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v30 << 2)) & 0x7f000000) | v30, 24);
                                        v28 = (uint32_t)(v28 + 1);
                                    }
                                    v27 = v27 + 16;
                                } while ((uint64_t)v25 << 4 != v27);
                            }
                        }
                    }
                }
                *(uint32_u *)&local_68[4] = 0;
                if (v18 == NULL) {
                    return v15;
                }
                sub_144d9c130(v18);
                return v15;
            continue_141a5fee8:
                v31 = (v10 - 1) & v10;
                v10 = v31;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}
