#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1454a7420.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140005030.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401653e0.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140326540.h"
#include "unsorted/140c6f120.h"
#include "unsorted/140c6f140.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144dd2550.h"
#include "unsorted/144dd3140.h"

void sub_1454a7420(struct s_144dd2b90_0 *a1, struct s_1454a7420_1 *a2, struct s_1454a7420_2 *a3)
{
    uint32_t v1, v4, v7, v17, v23, v34, v44;
    void *v2, *v14, *v15, *v18, *v20, *v21, *v24, *v25, *v31, *v32, *v41, *v42;
    uint64_t v3, v5, v8, v9, v10, v11, v13, v19, v26, v27, v28, v30, v36, v37, v38, v40;
    struct s_1454a7420_32 *v6;
    bool v12, v29, v39;
    struct s_1454a7420_33 *v16;
    struct s_1454a7420_34 *v22;
    struct s_1454a7420_35 *v33;
    struct s_1454a7420_36 *v35;
    struct s_1454a7420_37 *v43;
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[48];

    sub_140004b40(&g_1475a47c0);
    *(uint64_u *)local_70 = 0;
    *(uint32_u *)&local_70[8] = 0;
    *(uint64_u *)&local_70[16] = 0;
    *(uint32_u *)&local_70[24] = 0;
    *(uint128_u *)&local_70[32] = 0;
    sub_144dd2b90(a1, local_70);
    v1 = *(uint32_u *)&local_70[24];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_70[16];
        v3 = 0;
        v4 = v1;
        do {
            v5 = (uint64_t)v2 + v3 * 12 + 4;
            if (*(uint8_t *)v5 == 0) goto continue_b3;
            v6 = *(ptr_u *)&g_14759a5f8;
            if (v6->f0xc_32 == v6->f0x10_32) goto continue_b3;
            v7 = a2->f0x4_32;
            if (v7 == a2->f0x0_32) goto continue_b3;
            a2->f0x4_32 = v7 + 1;
            v8 = (uint64_t)a2 + ((uint64_t)v7 << 2) + 8;
            *(uint32_u *)v8 = 0x1ffff;
            v9 = v6->f0x20_64;
            for (;;) {
                if ((uint32_t)v9 == 0x1fffe) {
                    __trap("bp");
                }
                v10 = (uint64_t)(uint32_t)v9 << 2;
                v11 = v6->f0x20_64;
                v12 = v9 == v11;
                v6->f0x20_64 = v12 ? (*(uint32_u *)(v6->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
                if (v9 != v11) {
                    v9 = v12 ? v9 : v11;
                } else {
                    break;
                }
            }
            v6->f0x10_32 = v6->f0x10_32 + 1;
            v13 = v6->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
            v14 = (void *)v6->f0x0_64;
            if (v14 == NULL) {
                __trap("bp");
            }
            v15 = v14 + v6->f0x8_32 * (uint32_t)v9;
            if (v6->f0x18_64 != 0) {
                sub_14004c030(v6, v15);
            }
            sub_140c6f120(v15);
            sub_140c6f140(v15, a1, (uint8_t)v3, *(uint8_t *)v5, 0, 0);
            v16 = *(ptr_u *)&g_14759a5f8;
            v17 = (uint32_t)(((uint64_t)v15 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
            *(uint32_u *)v8 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
            v4 = *(uint32_u *)&local_70[24];
        continue_b3:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    if (*(uint32_u *)&local_70[8] == 0) {
        sub_144d9dab0(&g_1475a47c0); return;
    }
    v18 = *(ptr_u *)local_70;
    v19 = 0;
    do {
        v20 = v18 + v19 * 24;
        v21 = v20 + 10;
        if (*(uint8_t *)v21 == 0 && *(uint8_t *)(v20 + 11) != 12) goto continue_b18;
        v22 = *(ptr_u *)&g_14759a5f8;
        if (v22->f0xc_32 == v22->f0x10_32) goto continue_b18;
        v23 = a3->f0x4_32;
        if (v23 == a3->f0x0_32) goto continue_b18;
        a3->f0x4_32 = v23 + 1;
        v24 = (void *)a3 + ((uint64_t)v23 << 3);
        v25 = v24 + 8;
        *(uint64_u *)v25 = 0x1ffff0001ffff;
        v26 = v22->f0x20_64;
        for (;;) {
            if ((uint32_t)v26 == 0x1fffe) {
                __trap("bp");
            }
            v27 = (uint64_t)(uint32_t)v26 << 2;
            v28 = v22->f0x20_64;
            v29 = v26 == v28;
            v22->f0x20_64 = v29 ? (*(uint32_u *)(v22->f0x28_64 + v27) & 0x1ffff) | (v26 & 0xffffffff00000000) : v28;
            if (v26 != v28) {
                v26 = v29 ? v26 : v28;
            } else {
                break;
            }
        }
        v22->f0x10_32 = v22->f0x10_32 + 1;
        v30 = v22->f0x28_64 + v27;
        *(uint32_u *)v30 = *(uint32_u *)v30 | v22->f0x30_32;
        v31 = (void *)v22->f0x0_64;
        if (v31 == NULL) {
            __trap("bp");
        }
        v32 = v31 + v22->f0x8_32 * (uint32_t)v26;
        if (v22->f0x18_64 != 0) {
            sub_14004c030(v22, v32);
        }
        sub_140c6f120(v32);
        sub_140c6f140(v32, a1, (uint8_t)v19, *(uint8_t *)v21, 1, 1);
        v33 = *(ptr_u *)&g_14759a5f8;
        v34 = (uint32_t)(((uint64_t)v32 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
        *(uint32_u *)v25 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
        sub_144dd3330(*(uint32_u *)v20, &local_74);
        if ((uint8_t)sub_140326540(local_74) == 0) {
            sub_144dd3330(*(uint32_u *)(v20 + 4), &local_78);
            if ((uint8_t)sub_140326540(local_78) == 0) goto continue_b18;
        }
        v35 = *(ptr_u *)&g_14759a5f8;
        if (v35->f0xc_32 == v35->f0x10_32) goto continue_b18;
        v36 = v35->f0x20_64;
        for (;;) {
            if ((uint32_t)v36 == 0x1fffe) {
                __trap("bp");
            }
            v37 = (uint64_t)(uint32_t)v36 << 2;
            v38 = v35->f0x20_64;
            v39 = v36 == v38;
            v35->f0x20_64 = v39 ? (*(uint32_u *)(v35->f0x28_64 + v37) & 0x1ffff) | (v36 & 0xffffffff00000000) : v38;
            if (v36 != v38) {
                v36 = v39 ? v36 : v38;
            } else {
                break;
            }
        }
        v35->f0x10_32 = v35->f0x10_32 + 1;
        v40 = v35->f0x28_64 + v37;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v35->f0x30_32;
        v41 = (void *)v35->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v42 = v41 + v35->f0x8_32 * (uint32_t)v36;
        if (v35->f0x18_64 != 0) {
            sub_14004c030(v35, v42);
        }
        sub_140c6f120(v42);
        sub_140c6f140(v42, a1, (uint8_t)v19, *(uint8_t *)v21, 1, 2);
        v43 = *(ptr_u *)&g_14759a5f8;
        v44 = (uint32_t)(((uint64_t)v42 - v43->f0x0_64) / v43->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v24 + 12) = (*(uint32_u *)(v43->f0x28_64 + ((uint64_t)v44 << 2)) & 0xfffe0000) | v44;
    continue_b18:
        v19 = v19 + 1;
    } while (v19 < *(uint32_u *)&local_70[8]);
    sub_144d9dab0(&g_1475a47c0); return;
}
