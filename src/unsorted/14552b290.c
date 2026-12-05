#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14552b290.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140059f20.h"
#include "unsorted/14011d5f0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1404386e0.h"
#include "unsorted/140661a20.h"
#include "unsorted/1407cc710.h"
#include "unsorted/144e95360.h"
#include "unsorted/1455060a0.h"

uint64_t sub_14552b290(struct s_14552b290_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v10, v14, v20, v21, v22, v24, v27, v29, v30, v31, v33, v36, v37, v38, v40;
    void *v3, *v12, *v13, *v15, *v17, *v18, *v25, *v34, *v41;
    struct s_14552b290_35 *v4, *v16;
    uint32_t v5, v6, v7;
    bool v11, v23, v32, v39;
    struct s_14552b290_33 *v19;
    struct s_144e95ce0_0 *v26;
    struct s_14552b290_34 *v28;
    struct s_14552b290_32 *v35;

    v1 = a1->f0x11d_8;
    if (v1 == a2) {
        return v1;
    }
    if (v1 == 2) {
        v2 = a1->f0x50_64;
        if (v2 == 0) {
            v3 = (void *)a1 + 80;
            *(uint64_u *)v3 = 0;
        } else {
            v4 = *(ptr_u *)&g_148fe1058;
            v5 = (v2 - v4->f0x0_64) / v4->f0x8_32;
            v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
            v8 = v4->f0x20_64;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            v9 = v7 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
                v10 = v4->f0x20_64;
                v11 = v8 == v10;
                v4->f0x20_64 = v11 ? (v8 & 0xffffffff00000000) + v9 + 0x100000000 : v10;
                if (v8 != v10) {
                    v8 = v11 ? v8 : v10;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                v12 = (void *)a1 + 80;
                sub_140189080(v4, v2);
                *(uint64_u *)v12 = 0;
            } else {
                v13 = (void *)a1 + 80;
                *(uint64_u *)v13 = 0;
            }
        }
    } else {
        if (v1 == 4) {
            v14 = a1->f0x50_64;
            if (v14 == 0) {
                v15 = (void *)a1 + 80;
                *(uint64_u *)v15 = 0;
                goto L_b4;
            }
            v16 = *(ptr_u *)&g_148fe1060;
            v17 = (void *)a1 + 80;
        } else {
            if (v1 != 32) goto L_b4;
            v14 = a1->f0x50_64;
            if (v14 == 0) {
                v18 = (void *)a1 + 80;
                *(uint64_u *)v18 = 0;
                goto L_b4;
            }
            v16 = *(ptr_u *)&g_148fe1068;
            v17 = (void *)a1 + 80;
        }
        sub_1455060a0(v16, v14);
        if (v16->f0x18_64 == 0) {
            *(uint64_u *)v17 = 0;
        } else {
            sub_140189080(v16, v14);
            *(uint64_u *)v17 = 0;
        }
    }
L_b4:
    if (a2 == 2) {
        v19 = *(ptr_u *)&g_148fe1058;
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = v19->f0x20_64;
            v23 = v20 == v22;
            v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000) : v22;
            if (v20 != v22) {
                v20 = v23 ? v20 : v22;
            } else {
                break;
            }
        }
        v19->f0x10_32 = v19->f0x10_32 + 1;
        v24 = v19->f0x28_64 + v21;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
        v25 = (void *)v19->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v26 = v25 + v19->f0x8_32 * (uint32_t)v20;
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v26);
        }
        v27 = sub_144e95ce0(v26);
    } else if (a2 != 4) {
        if (a2 != 32) {
            v27 = a2;
            a1->f0x11d_8 = a2;
            return v27;
        }
        v28 = *(ptr_u *)&g_148fe1068;
        v29 = v28->f0x20_64;
        for (;;) {
            if ((uint32_t)v29 == 0x1fffe) {
                __trap("bp");
            }
            v30 = (uint64_t)(uint32_t)v29 << 2;
            v31 = v28->f0x20_64;
            v32 = v29 == v31;
            v28->f0x20_64 = v32 ? (*(uint32_u *)(v28->f0x28_64 + v30) & 0x1ffff) | (v29 & 0xffffffff00000000) : v31;
            if (v29 != v31) {
                v29 = v32 ? v29 : v31;
            } else {
                break;
            }
        }
        v28->f0x10_32 = v28->f0x10_32 + 1;
        v33 = v28->f0x28_64 + v30;
        *(uint32_u *)v33 = *(uint32_u *)v33 | v28->f0x30_32;
        v34 = (void *)v28->f0x0_64;
        if (v34 == NULL) {
            __trap("bp");
        }
        v26 = v34 + v28->f0x8_32 * (uint32_t)v29;
        if (v28->f0x18_64 != 0) {
            sub_14004c030(v28, v26);
        }
        v27 = sub_140438820(v26);
    } else {
        v35 = *(ptr_u *)&g_148fe1060;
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
        v26 = v41 + v35->f0x8_32 * (uint32_t)v36;
        if (v35->f0x18_64 != 0) {
            sub_14004c030(v35, v26);
        }
        v27 = sub_1407cc710(v26);
    }
    a1->f0x50_64 = (uint64_t)v26;
    a1->f0x11d_8 = a2;
    return v27;
}
