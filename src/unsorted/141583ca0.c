#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141583ca0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140073530.h"
#include "unsorted/141583e90.h"
#include "unsorted/141583ec0.h"
#include "unsorted/14197a730.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"

int8_t sub_141583ca0(struct s_141583ca0_0 *a1, uint64_t a2)
{
    struct s_141583ca0_32 *v1, *v7;
    void *v2;
    uint32_t v3, v6, v8, v10, v11, v14, v16;
    uint8_t v4;
    uint64_t v5, v12, v13;
    struct s_141583ca0_33 *v9;
    struct s_141583ca0_34 *v15;
    uint8_t local_68[16];
    uint8_t local_58[16];

    sub_140073530(local_68, a1->f0x28_32, a1->f0x2c_32);
    v1 = (struct s_141583ca0_32 *)sub_144da3550(*(uint64_u *)&local_68[8]);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return 1;
    }
    *(uint128_t *)local_58 = 0;
    ((void (*)(FD_ANYARGS))sub_141583ec0)(local_68, 4, local_58,   &v1);
    v2 = *(ptr_u *)&local_58[8];
    v3 = *(uint32_u *)&local_58[4];
    v4 = 1;
    if (v3 != 0) {
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v2 + v5);
            v1 = (struct s_141583ca0_32 *)sub_141583e90(a1->f0x1c_32, a1->f0x20_64, v6);
            if (v1 != NULL) {
                v7 = (struct s_141583ca0_32 *)v1->f0x18_64;
                if (v7 != NULL) {
                    v8 = v7->f0x8_32;
                    if (v8 != 0x1ffff) {
                        v9 = *(ptr_u *)&g_14abbe2e8;
                        v10 = v8 & 0x1ffff;
                        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                        if ((~v11 & v9->f0x30_32) == 0) {
                            if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                                v12 = v9->f0x0_64;
                                if (v12 != 0) {
                                    v13 = v12 + v10 * v9->f0x8_32;
                                    if (v13 == sub_14197b120(local_68, v6)) goto L_b11;
                                }
                            }
                        }
                    }
                }
                if ((v1->f0xfc_32 & 3) == 2) {
                    if (v1->f0xcc_64 == a2) goto L_b11;
                } else {
                    v1 = (struct s_141583ca0_32 *)v1->f0x18_64;
                    if (v1 == NULL) goto L_b11;
                    v14 = v1->f0x8_32;
                    if (v14 != 0x1ffff) {
                        v15 = *(ptr_u *)&g_14abbe2e8;
                        v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v14 & 0x1ffff) << 2));
                        if ((~v16 & v15->f0x30_32) == 0) {
                            if ((v16 & 0x7fe0000) == (v14 & 0xfffe0000)) {
                                if (v15->f0x0_64 != 0) goto L_b16;
                            }
                        }
                    }
                    if (v1->f0x18_32 == 0) goto L_b11;
                L_b16:
                    if ((v1->f0x1c_8 & 1) != 0) goto L_b11;
                }
                v4 = 0;
                break;
            }
        L_b11:
            v5 = v5 + 4;
            if ((uint64_t)v3 << 2 == v5) break;
        }
    }
    if (v2 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2,   &v1);
    }
    if (v4 == 0) {
        return 0;
    }
    return 1;
}
