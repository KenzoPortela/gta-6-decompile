#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417fdf10.h"
#include "unsorted/140003730.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140283d30.h"
#include "unsorted/14041fc70.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405949b0.h"
#include "unsorted/140aa02d0.h"
#include "unsorted/140d078b0.h"
#include "unsorted/140ea7550.h"
#include "unsorted/141125d10.h"
#include "unsorted/145490090.h"

void sub_1417fdf10(uint64_t a1, uint64_t a2, struct s_1417fdf10_2 *a3, struct s_14041fc70_0 *a4, uint32_t a5, uint64_t a6)
{
    sub_1417fdf30(a3->f0x10_64, a4, a5, a6); return;
}

void sub_1417fdf30(struct s_1417fdf30_0 *a1, struct s_14041fc70_0 *a2, uint32_t a3, struct s_141126550_0 *a4)
{
    uint128_t xmm6;
    struct s_1417fdf30_33 *v1;
    struct s_1417fdf30_34 *v2;
    struct s_1417fdf30_35 *v3;
    void *v4, *v12, *v18, *v20, *v25;
    struct s_1417fdf30_36 *v5;
    uint64_t v6, v14, v15, v17, v21, v22, v23, v24;
    uint32_t v7, v10, v27;
    uint8_t v8, v9;
    bool v11;
    struct s_140596900_1 *v13;
    struct s_140596900_1 *v16;
    struct s_1417fdf30_37 *v19;
    struct s_1417fdf30_38 *v26;
    uint8_t local_268[16];
    uint8_t local_258[16];
    uint8_t local_238;

    v1 = *(ptr_u *)(a1->f0x28_64 + 152);
    v2 = (struct s_1417fdf30_34 *)v1->f0x300_64;
    v3 = (struct s_1417fdf30_35 *)v2->f0x10_64;
    if (v3->f0x238_64 == 0) {
        v4 = (void *)v1->f0x38_64;
        VCALL(v4, 1)(v4, 2, "Warning: ExternalInterface.call - handler is not installed.\n");
        sub_14041fc70(a2); return;
    }
    v5 = *(ptr_u *)v1->f0x10_64;
    *(ptr_u *)local_268 = v5;
    v5->f0x18_32 = v5->f0x18_32 + 1;
    if (a3 == 0) {
        v6 = (uint64_t)&local_238;
        v7 = 0;
        v8 = 1;
        v9 = 0;
    } else {
        sub_141126550(a4, &local_238, local_268);
        if (local_238 != 1) goto L_b18;
        v10 = a3 - 1;
        *(ptr_u *)&local_268[8] = a2;
        v11 = v10 > 10;
        if (v11) {
            v12 = *(ptr_u *)&g_14abcc310;
            v6 = VCALL(v12, 14)(v12, a1, ((uint64_t)v10 << 4) + ((uint64_t)v10 << 5), 0);
            if (v6 == 0) {
                v13 = (void *)a4 + 32;
                v14 = v10;
                do {
                    sub_140596900(v2, v13, 0);
                    v13 = (void *)v13 + 32;
                    v14 = v14 - 1;
                } while (v14 != 0);
                v6 = 0;
                v7 = v10;
                a2 = *(ptr_u *)&local_268[8];
                v8 = 0;
                v9 = 1;
                goto L_b9;
            }
        } else {
            if (a3 == 1) {
                v6 = (uint64_t)&local_238;
                a2 = *(ptr_u *)&local_268[8];
                v7 = 0;
                v8 = 1;
                v9 = 0;
                goto L_b9;
            }
            v6 = (uint64_t)&local_238;
        }
        v15 = 0;
        v16 = (void *)a4 + 32;
        do {
            v17 = v6 + v15;
            *(uint128_u *)v17 = v_eq32x4(xmm6, xmm6);
            *(uint64_u *)(v17 + 16) = 0;
            *(uint32_u *)(v17 + 24) = 0;
            sub_140596900(v2, v16, v17);
            v15 = v15 + 48;
            v16 = (void *)v16 + 32;
        } while (((uint64_t)v10 << 4) + ((uint64_t)v10 << 5) != v15);
        v7 = v10;
        a2 = *(ptr_u *)&local_268[8];
        v8 = 0;
        v9 = v11;
    }
L_b9:
    v18 = (void *)v2 + 152;
    *(uint32_u *)local_258 = 0;
    *(uint64_u *)&local_258[8] = 0;
    sub_145490090(v18, local_258);
    v19 = *(ptr_u *)local_268;
    v20 = (void *)v3->f0x238_64;
    if (v19->f0x20_32 == 0) {
        v21 = 0;
    } else {
        v21 = v19->f0x0_64;
    }
    VCALL(v20, 1)(v20, v3, v21, v6, v7);
    sub_145490090(a2, v18);
    if (v8 == 0) {
        v22 = v6;
        v23 = v7;
        do {
            v24 = v22 + 24;
            if ((*(uint8_t *)v24 & 0x40) != 0) {
                sub_140eaec00(v22, *(uint64_u *)(v22 + 32));
                *(uint64_u *)(v22 + 16) = 0;
            }
            *(uint32_u *)v24 = 0;
            v22 = v22 + 48;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    if (v9 != 0) {
        v25 = *(ptr_u *)&g_14abcc310;
        VCALL(v25, 12)(v25, v6);
    }
L_b18:
    v26 = *(ptr_u *)local_268;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_140d0a190(v26, __noarg);
    }
    return;
}
