#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bae5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140844220.h"
#include "unsorted/14113d760.h"
#include "unsorted/1416e9b70.h"
#include "unsorted/143b92c10.h"
#include "unsorted/1451ad2b0.h"

void sub_141bae5f0(struct class_14652df90 *a1)
{
    uint64_t rbx;
    struct s_141bae5f0_32 *v1;
    uint8_t v2;
    uint16_t v3;
    bool v4, v7, v17;
    void *v5, *v8, *v12, *v15, *v18, *v22, *v27, *v34;
    uint64_t v6, v9, v10, v11, v13, v16, v19, v20, v21;
    uint32_t v14, v23, v30, v32, v33;
    struct s_141bae5f0_33 *v24;
    struct s_141bae5f0_34 *v25;
    int32_t v26, v29;
    int64_t v28;
    struct s_141bae5f0_35 *v31;

    if (a1->f0x2150_32 == 64) {
        return;
    }
    v1 = (struct s_141bae5f0_32 *)a1->f0x6120_64;
    v2 = 1;
    if (v1 == NULL) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v3 = v1->f0x20_16;
        v4 = v1->f0x10_8 == 0;
        if (v4) {
            if (v3 == 0) {
                rbx = 0;
                v2 = 0;
                goto L_b28;
            }
            v5 = (void *)v1->f0x18_64;
            v6 = 0;
            for (;;) {
                v7 = *(uint32_u *)(v5 + v6) == 0xeddf6250;
                rbx = (rbx & 0xffffffffffffff00) | (uint8_t)v7;
                if (v7) break;
                if ((uint64_t)v3 * 12 - 12 != v6) {
                    v6 = v6 + 12;
                } else {
                    break;
                }
            }
        } else if (v3 == 0) {
            rbx = 0;
        } else {
            v8 = (void *)v1->f0x18_64;
            v9 = v3;
            v10 = (uint64_t)v8;
            do {
                v11 = v9 >> 1;
                v12 = (void *)(v10 + ((v11 + (v9 & 0xfffffffffffffffe)) << 2));
                v13 = (uint64_t)v12 + 12;
                v14 = *(uint32_u *)v12;
                v9 = v14 > 0xeddf624f ? v11 : ~v11 + v9;
                v10 = v14 < 0xeddf6250 ? v13 : v10;
            } while ((int64_t)v9 > 0);
            if (v10 == (uint64_t)v8 + (uint64_t)v3 * 12) {
                rbx = 0;
            } else if (*(uint32_u *)v10 == 0xeddf6250) {
                rbx = (v13 & 0xffffffffffffff00) | 1;
            } else {
                rbx = 0;
            }
        }
        if (v4) {
            if (v3 == 0) {
                v2 = 0;
            } else {
                v15 = (void *)v1->f0x18_64;
                v16 = 0;
                for (;;) {
                    v17 = *(uint32_u *)(v15 + v16) == 0xb1091b1d;
                    v2 = v17;
                    if (v17) break;
                    if ((uint64_t)v3 * 12 - 12 == v16) break;
                    v16 = v16 + 12;
                }
            }
        } else if (v3 == 0) {
            v2 = 0;
        } else {
            v18 = (void *)v1->f0x18_64;
            v19 = v3;
            v20 = (uint64_t)v18;
            do {
                v21 = v19 >> 1;
                v22 = (void *)(v20 + ((v21 + (v19 & 0xfffffffffffffffe)) << 2));
                v23 = *(uint32_u *)v22;
                v19 = v23 > 0xb1091b1c ? v21 : ~v21 + v19;
                v20 = v23 < 0xb1091b1d ? (uint64_t)v22 + 12 : v20;
            } while ((int64_t)v19 > 0);
            if (v20 == (uint64_t)v18 + (uint64_t)v3 * 12) {
                v2 = 0;
            } else if (*(uint32_u *)v20 != 0xb1091b1d) {
                v2 = 0;
            }
        }
    }
L_b28:
    v24 = (struct s_141bae5f0_33 *)a1->f0x6140_64;
    if (v24 != NULL) {
        v25 = (struct s_141bae5f0_34 *)sub_1451ad2b0(v24->f0x2a78_32);
        if (v25 != NULL) {
            if ((uint8_t)sub_143b94a20(a1, v25->f0x9c_32, (uint8_t)rbx, v2) == 0) {
                return;
            }
        }
    }
    v26 = a1->f0x74_32;
    if (v26 < 1) {
        return;
    }
    v27 = (void *)a1 + 224;
    v28 = 0;
    v29 = v26;
    do {
        v30 = *(uint32_u *)v27;
        if (v30 == 0x1ffff) goto continue_b39;
        v31 = *(ptr_u *)&g_14abb6918;
        v32 = v30 & 0x1ffff;
        v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
        if ((~v33 & v31->f0x30_32) != 0 || (v33 & 0x7fe0000) != (v30 & 0xfffe0000)) goto continue_b39;
        v34 = (void *)v31->f0x0_64;
        if (v34 == NULL) goto continue_b39;
        if ((uint8_t)sub_143b94a20(a1, *(uint32_u *)(v34 + v32 * v31->f0x8_32 + 156), (uint8_t)rbx, v2) == 0) break;
        v29 = a1->f0x74_32;
    continue_b39:
        v28 = v28 + 1;
        v27 = v27 + 464;
    } while (v28 < v29);
    return;
}
