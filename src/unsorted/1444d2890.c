#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1444d2890.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1420f4640.h"
#include "unsorted/144f61f00.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"
#include "unsorted/1459d9130.h"
#include "unsorted/145a75b80.h"

int8_t sub_1444d2890(uint32_t a1, struct s_1444d2890_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v16, v17, v22, v26, v27, v32, v37, v38;
    void *v2, *v6, *v20, *v23, *v30, *v33, *v35;
    uint128_t v3, v7;
    uint64_t v12, v14, v18, v19, v21, v24, v28, v29, v31, v36;
    bool v13;
    struct s_1444d2890_32 *v15;
    struct s_1444d2890_33 *v25;
    struct s_1451a42f0_0 *v34;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    v1 = *(uint32_u *)&g_149e24d68;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e24d70;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 1168;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 72) != a1) goto continue_1444d2901;
                v11 = (v5 << 4) | v10;
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 1168 + (uint64_t)(v10 & 0xf) * 72;
                v13 = v11 == -1;
                v14 = v13 ? 0 : (v13 ? 0 : v12 + 16) + 8;
                if (v13) {
                    return 0;
                }
                a2->f0x0_32 = a1;
                a2->f0x4_32 = *(uint32_u *)(v12 + 28);
                sub_144f61f00(&local_44);
                v15 = (struct s_1444d2890_32 *)sub_144f61f30(local_44);
                local_50 = 0x9b6a9021207212c9;
                v16 = v15->f0x248_32;
                if (v16 != 0) {
                    v17 = v16 - 1;
                    v18 = v15->f0x250_64;
                    v19 = v17 & 0x207212c9;
                    v20 = (void *)(v18 + (v19 << 4));
                    v21 = *(uint64_u *)v20;
                    if (v21 != 0x9b6a9021207212c9 && v21 != 0) {
                        do {
                            v19 = (uint32_t)(((v19 << 4) + (v18 + 16) - v18) >> 4) & v17;
                            v20 = (void *)(v18 + (v19 << 4));
                            v21 = *(uint64_u *)v20;
                        } while (v21 != 0 && v21 != 0x9b6a9021207212c9);
                    }
                    if (v21 != 0) {
                        v22 = ((uint64_t)v20 - v18) >> 4;
                        for (;;) {
                            if (v16 == v22) break;
                            v23 = (void *)(v18 + ((uint64_t)v22 << 4));
                            if (*(uint64_u *)v23 == 0) goto continue_1444d2a20;
                            if (v22 == v16) break;
                            if (*(uint64_u *)(v23 + 8) != 0) goto L_b29;
                            return 0;
                        continue_1444d2a20:
                            v22 = v22 + 1;
                        }
                    }
                }
                v24 = sub_140c275f0(v15->f0x270_64, 0x9b6a9021207212c9);
                if (v24 == 0) {
                    return 0;
                }
                sub_140c27880((void *)v15 + 584, local_40, &local_50);
                if (*(uint8_t *)&local_40[16] == 1) {
                    *(uint64_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v24;
                }
            L_b29:
                if ((uint8_t)sub_145a75b80(v14 + 8, (void *)a2 + 8) == 0) {
                    return 0;
                }
                sub_144f61f00(&local_44);
                v25 = (struct s_1444d2890_33 *)sub_144f61f30(local_44);
                local_50 = 0x63343faae50fc31b;
                v26 = v25->f0x248_32;
                if (v26 != 0) {
                    v27 = v26 - 1;
                    v28 = v25->f0x250_64;
                    v29 = v27 & 0xe50fc31b;
                    v30 = (void *)(v28 + (v29 << 4));
                    v31 = *(uint64_u *)v30;
                    if (v31 != 0 && v31 != 0x63343faae50fc31b) {
                        do {
                            v29 = (uint32_t)(((v29 << 4) + (v28 + 16) - v28) >> 4) & v27;
                            v30 = (void *)(v28 + (v29 << 4));
                            v31 = *(uint64_u *)v30;
                        } while (v31 != 0x63343faae50fc31b && v31 != 0);
                    }
                    if (v31 != 0) {
                        v32 = ((uint64_t)v30 - v28) >> 4;
                        for (;;) {
                            if (v26 == v32) break;
                            v33 = (void *)(v28 + ((uint64_t)v32 << 4));
                            if (*(uint64_u *)v33 == 0) goto continue_1444d2b54;
                            if (v32 == v26) break;
                            v34 = *(ptr_u *)(v33 + 8);
                            if (v34 != NULL) goto L_b47;
                            return 0;
                        continue_1444d2b54:
                            v32 = v32 + 1;
                        }
                    }
                }
                v34 = (struct s_1451a42f0_0 *)sub_140c275f0(v25->f0x270_64, 0x63343faae50fc31b);
                if (v34 == NULL) {
                    return 0;
                }
                sub_140c27880((void *)v25 + 584, local_40, &local_50);
                if (*(uint8_t *)&local_40[16] == 1) {
                    *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v34;
                }
            L_b47:
                v35 = (void *)(v14 + 32);
                v36 = sub_140aeb590(0, *(uint16_u *)v35, v34);
                *(uint64_u *)local_40 = v36;
                sub_1459d9130(*(uint64_u *)(v14 + 24), *(uint16_u *)v35, local_40);
                a2->f0x10_64 = v36;
                a2->f0x18_64 = *(uint64_u *)(v14 + 40);
                a2->f0x20_32 = *(uint32_u *)(v14 + 48);
                a2->f0x24_8 = *(uint8_t *)(v14 + 52);
                v37 = *(uint32_u *)(v14 + 56);
                a2->f0x28_32 = v37;
                return 1;
            continue_1444d2901:
                v38 = (v9 - 1) & v9;
                v9 = v38;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) break;
        v4 = v5 + 1;
    }
    return 0;
}
