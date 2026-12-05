#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141deb400.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140bb2c30.h"
#include "unsorted/142057b90.h"
#include "unsorted/1437ab0d0.h"
#include "unsorted/144d9a260.h"

void sub_141deb400(struct s_141deb400_0 *a1, struct s_141deb400_1 *a2)
{
    uint16_t v1, v6, v26, v33;
    struct s_141deb400_1 *v2;
    uint32_t v3, v10, v17;
    void *v4, *v9, *v16, *v18, *v23, *v24, *v25, *v27, *v29;
    uint64_t v5, v8, v12, v13, v15, v19, v20, v22, v28;
    struct s_141deb400_32 *v7, *v11, *v14, *v21, *v34;
    int32_t v30, v32;
    bool v31;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a2->f0x10_16;
    local_58 = (uint64_t)a2;
    if (v1 != 0) {
        v2 = a2;
        v3 = 0;
        do {
            v4 = (void *)v2->f0x8_64;
            v5 = v3;
            v6 = a1->f0x10_16;
            v7 = (struct s_141deb400_32 *)a1->f0x8_64;
            v8 = v5 * 24;
            v9 = v4 + v8;
            v10 = *(uint32_u *)v9;
            if (a1->f0x0_8 == 0) {
                if (v6 == 0) goto L_b15;
                v11 = v7;
                v12 = 0;
                while (v11->f0x0_32 != v10) {
                    v12 = v12 + 1;
                    if (v6 == v12) goto L_b15;
                    v11 = (void *)v11 + 24;
                }
            } else {
                if (v6 == 0) goto L_b15;
                v13 = v6;
                v14 = v7;
                do {
                    v15 = v13 >> 1;
                    v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
                    v17 = *(uint32_u *)v16;
                    v13 = v17 >= v10 ? v15 : ~v15 + v13;
                    v14 = (struct s_141deb400_32 *)(v17 < v10 ? (uint64_t)v16 + 24 : (uint64_t)v14);
                } while ((int64_t)v13 > 0);
                if ((uint64_t)v14 == (uint64_t)v7 + (uint64_t)v6 * 24 || v14->f0x0_32 != v10) goto L_b15;
                v12 = ((uint64_t)v14 - (uint64_t)v7) / 24;
            }
            if ((uint32_t)v12 != -1) {
                v18 = (void *)v7 + (uint64_t)(uint32_t)v12 * 24 + 8;
                goto continue_b30;
            }
        L_b15:
            a1->f0x0_8 = 0;
            if (v6 != a1->f0x12_16) {
                v19 = v6;
            } else {
                v20 = (uint64_t)v6 << 3;
                local_50 = (uint64_t)v4;
                local_48 = v5 * 3;
                v21 = (struct s_141deb400_32 *)sub_144d9c140(8, (v20 + 128) * 3);
                if (v6 != 0) {
                    v22 = 0;
                    do {
                        v23 = (void *)v21 + v22;
                        if (v23 != NULL) {
                            v24 = (void *)v7 + v22;
                            *(uint64_u *)(v23 + 16) = *(uint64_u *)(v24 + 16);
                            *(uint128_u *)v23 = *(uint128_u *)v24;
                        }
                        v22 = v22 + 24;
                    } while (v20 + ((uint64_t)v6 << 4) != v22);
                }
                v25 = (void *)v21 + (uint64_t)v6 * 24;
                if (v21 != NULL) {
                    *(uint32_u *)v25 = 0;
                    sub_140438820(v25 + 8);
                }
                *(uint32_u *)(v25 + 24) = 0;
                sub_140438820(v25 + 32);
                *(uint32_u *)(v25 + 48) = 0;
                sub_140438820(v25 + 56);
                *(uint32_u *)(v25 + 72) = 0;
                sub_140438820(v25 + 80);
                *(uint32_u *)(v25 + 96) = 0;
                sub_140438820(v25 + 104);
                *(uint32_u *)(v25 + 120) = 0;
                sub_140438820(v25 + 128);
                *(uint32_u *)(v25 + 144) = 0;
                sub_140438820(v25 + 152);
                *(uint32_u *)(v25 + 168) = 0;
                sub_140438820(v25 + 176);
                *(uint32_u *)(v25 + 192) = 0;
                sub_140438820(v25 + 200);
                *(uint32_u *)(v25 + 216) = 0;
                sub_140438820(v25 + 224);
                *(uint32_u *)(v25 + 240) = 0;
                sub_140438820(v25 + 248);
                *(uint32_u *)(v25 + 264) = 0;
                sub_140438820(v25 + 272);
                *(uint32_u *)(v25 + 288) = 0;
                sub_140438820(v25 + 296);
                *(uint32_u *)(v25 + 312) = 0;
                sub_140438820(v25 + 320);
                *(uint32_u *)(v25 + 336) = 0;
                sub_140438820(v25 + 344);
                *(uint32_u *)(v25 + 360) = 0;
                sub_140438820(v25 + 368);
                v26 = a1->f0x12_16;
                if (v26 != 0) {
                    v27 = (void *)v7 + 8;
                    v28 = (uint64_t)((uint32_t)v26 << 3) * 3;
                    do {
                        sub_142057b90(v27);
                        v27 = v27 + 24;
                        v28 = v28 - 24;
                    } while (v28 != 0);
                }
                if (v7 != NULL) {
                    sub_144d9c130(v7);
                }
                a1->f0x12_16 = v6 + 16;
                a1->f0x8_64 = (uint64_t)v21;
                v19 = a1->f0x10_16;
                v7 = v21;
            }
            a1->f0x10_16 = v19 + 1;
            v29 = (void *)v7 + (uint64_t)(uint16_t)v19 * 24;
            *(uint32_u *)v29 = *(uint32_u *)v9;
            v4 = (void *)v2->f0x8_64;
            v18 = v29 + 8;
        continue_b30:
            v30 = v3 + 1;
            *(uint128_u *)v18 = *(uint128_u *)(v4 + v8 + 8);
            v31 = v30 >= v2->f0x10_16;
            v32 = v31 ? 0 : v30;
            v2 = v31 ? NULL : v2;
            v3 = v32;
        } while (((v2 != NULL) | (v3 != 0)) != 0);
    }
    a2->f0x10_16 = 0;
    a2->f0x0_8 = 1;
    if (a1->f0x0_8 == 0) {
        v33 = a1->f0x10_16;
        if (v33 != 0) {
            v34 = (struct s_141deb400_32 *)a1->f0x8_64;
            sub_1437ab0d0(v34, (void *)v34 + (uint64_t)v33 * 24, v33);
        }
        a1->f0x0_8 = 1;
    }
    return;
}
