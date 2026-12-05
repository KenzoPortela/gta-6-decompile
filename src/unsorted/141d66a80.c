#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d66a80.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140040120.h"
#include "unsorted/1401ebae0.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/1409f5a40.h"
#include "unsorted/1411d9b40.h"
#include "unsorted/141d66e30.h"
#include "unsorted/145507240.h"
#include "unsorted/145520620.h"
#include "unsorted/145b40630.h"
#include "unsorted/145b40680.h"

void sub_141d66a80(struct s_141d66a80_0 *a1)
{
    struct s_141d66a80_32 *v1, *v9;
    uint16_t v2, v6, v10, v17, v18, v26;
    void *v3, *v8, *v15, *v19, *v20, *v21, *v22, *v31;
    uint64_t v4, v7, v12, v23, v24, v34, v36, v37, v38;
    uint32_t v5, v27, v29, v32, v33;
    struct s_141d66a80_34 *v11;
    struct s_141d66a80_35 *v13;
    struct s_141d66a80_36 *v14;
    struct s_141d66a80_37 *v16;
    struct s_141d66a80_38 *v25, *v28;
    uint8_t v30, v35;

    v1 = (struct s_141d66a80_32 *)a1->f0x199c0_64;
    v2 = v1->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = 0;
        do {
            v5 = *(uint32_u *)(*(uint64_u *)(v3 + v4) + 52);
            v6 = a1->f0x19b50_16;
            if (v6 == a1->f0x19b52_16) {
                sub_141d66e30((void *)a1 + 0x19b48, (uint64_t)v6 + 16, v6);
                v7 = a1->f0x19b50_16;
            } else {
                v7 = v6;
            }
            v8 = (void *)a1->f0x19b48_64;
            v4 = v4 + 16;
            a1->f0x19b50_16 = v7 + 1;
            *(uint32_u *)(v8 + ((uint64_t)(uint16_t)v7 << 2)) = v5;
        } while ((uint32_t)v2 << 4 != v4);
        v9 = (struct s_141d66a80_32 *)a1->f0x199c0_64;
        v10 = v9->f0x18_16;
        a1->f0x19b60_16 = 0;
        v11 = *(ptr_u *)&g_147bc7e60;
        if (a1->f0x19b62_16 >= v10) {
            if (v10 == 0) {
                return;
            }
        } else {
            sub_145b40680((void *)a1 + 0x19b58, v10);
        }
        v12 = 0;
        for (;;) {
            v13 = *(ptr_u *)(v9->f0x10_64 + (v12 << 4) + 8);
            v14 = (struct s_141d66a80_36 *)sub_1411da0d0(v11->f0x30_64, v11->f0x38_16, *(uint32_u *)(a1->f0x19b48_64 + (v12 << 2)));
            if (v13 == NULL || v14 == NULL) goto continue_b21;
            v15 = (void *)v13->f0x20_64;
            v16 = (struct s_141d66a80_37 *)sub_1401ec990(v15);
            v17 = v16->f0x8_16;
            v18 = a1->f0x19b60_16;
            v19 = (void *)a1->f0x19b58_64;
            a1->f0x19b60_16 = v18 + 1;
            v20 = v19 + (uint64_t)v18 * 40;
            v21 = v20 + 8;
            *(uint32_u *)v20 = *(uint32_u *)v15;
            sub_145520620(v21, v17);
            if (*(uint16_u *)(v20 + 34) >= v17) {
                *(uint16_u *)(v20 + 32) = v17;
                if (v17 == 0) goto continue_b21;
            } else {
                v22 = v20 + 32;
                sub_141d66d90(v20 + 24, v17, *(uint16_u *)v22);
                *(uint16_u *)v22 = v17;
            }
            v23 = 0;
            v24 = __clobbered_r9;
            do {
                v25 = (struct s_141d66a80_38 *)v14->f0x8_64;
                v26 = v14->f0x10_16;
                v27 = *(uint32_u *)(v16->f0x0_64 + (v23 << 2));
                if (v26 == 0) {
                    v28 = v25;
                } else {
                    v28 = v25;
                    v24 = ((uint64_t)v26 << 2) + ((uint64_t)v26 << 4);
                    while (v28->f0x0_32 != v27) {
                        if (v24 == 20) {
                            v29 = 0;
                            v30 = 1;
                            goto L_b24;
                        }
                        v28 = (void *)v28 + 20;
                        v24 = v24 - 20;
                    }
                }
                v31 = (void *)v25 + (uint64_t)v26 * 20;
                if (v28 != v31) {
                    v32 = 0xffffffff;
                    v33 = v27;
                    v34 = v28->f0x8_64;
                    v29 = v28->f0x4_32;
                    v35 = v28->f0x11_8;
                    v30 = v28->f0x12_8;
                    v24 = (v24 & 0xffffffffffffff00) | v28->f0x10_8;
                    goto continue_b20;
                }
                v29 = 0;
                v30 = 1;
            L_b24:
                v32 = 0;
                v33 = 0;
                v34 = 0x41c8000000000000;
                v35 = 0;
                v24 = 0;
            continue_b20:
                v36 = *(uint64_u *)v21 + ((uint64_t)((uint32_t)v23 >> 5) << 2);
                *(uint32_u *)v36 = (*(uint32_u *)v36 & ~((uint32_t)1 << ((uint32_t)v23 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v23 & 0x1f)) & v32);
                v37 = v23 + 1;
                v38 = *(uint64_u *)(v20 + 24) + (v23 << 5);
                *(uint32_u *)v38 = v33;
                *(uint32_u *)(v38 + 4) = 0;
                *(uint64_u *)(v38 + 8) = v34;
                *(uint32_u *)(v38 + 16) = v29;
                *(uint32_u *)(v38 + 20) = 0;
                *(uint8_t *)(v38 + 24) = 0;
                *(uint8_t *)(v38 + 25) = v35;
                *(uint8_t *)(v38 + 26) = v30;
                *(uint8_t *)(v38 + 27) = v24;
                *(uint8_t *)(v38 + 28) = 0;
                v23 = v37;
            } while (v23 != v17);
        continue_b21:
            v12 = v12 + 1;
            if (v12 == v10) {
                return;
            }
        }
    }
    a1->f0x19b60_16 = 0;
    return;
}

void sub_141d66d90(struct s_141d66d90_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v5;
    struct s_141d66d90_32 *v4;

    v1 = (void *)a1->f0x0_64;
    v2 = (void *)sub_145b40630(a2);
    v3 = (uint64_t)a3 << 5;
    memcpy(v2, v1, v3);
    if (a3 != a2) {
        v4 = v2 + v3;
        v5 = ((uint64_t)a2 << 5) - v3;
        do {
            if (v4 != NULL) {
                v4->f0x0_32 = 0;
                v4->f0x4_64 = 0;
                v4->f0xc_32 = 0x41c80000;
                v4->f0x10_64 = 0;
                v4->f0x18_32 = 0x10000;
                v4->f0x1c_8 = 0;
            }
            v4 = (void *)v4 + 32;
            v5 = v5 - 32;
        } while (v5 != 0);
    }
    sub_145507240(v1);
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}
