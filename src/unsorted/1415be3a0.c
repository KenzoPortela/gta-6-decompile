#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1415be3a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140551300.h"
#include "unsorted/1415be500.h"

int32_t sub_1415be3a0(void *a1, uint16_t a2)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v6, v7, v10, v13, v16;
    uint64_t v2;
    struct s_1415be3a0_32 *v4;
    void *v8, *v9;
    bool v11;
    struct s_1415be3a0_34 *v12;
    uint8_t v14;
    struct s_1415be3a0_33 *v15;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == 0) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14ab83d70;
            v5 = v3 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((v3 ^ v6) <= 0x1ffff) {
                v7 = v4->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v4->f0x0_64;
                    if (v8 != NULL) {
                        v9 = v8 + v5 * v4->f0x8_32;
                        v10 = *(uint32_u *)(v9 + 348);
                        v11 = v10 != 0x1ffff;
                        if (v11) {
                            v12 = *(ptr_u *)&g_14abbe2e8;
                            v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                            if ((~v13 & v12->f0x30_32) != 0) {
                                v14 = 0;
                            } else if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) {
                                v14 = 0;
                            } else {
                                v14 = v12->f0x0_64 != 0;
                            }
                        } else {
                            v14 = 0;
                        }
                        if (v14 != 0 || *(uint64_u *)(v9 + 296) != 0 || *(uint32_u *)(v9 + 332) != 0) {
                            if (v11) {
                                v15 = *(ptr_u *)&g_14abbe2e8;
                                v16 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)(v10 & 0x1ffff) << 2));
                                if ((~v16 & v15->f0x30_32) == 0 && (v16 & 0x7fe0000) == (v10 & 0xfffe0000) && v15->f0x0_64 != 0) goto L_b12;
                            }
                            if ((uint8_t)sub_1415be500(v9) == 0) {
                                v1 = 0;
                                break;
                            }
                        }
                    }
                }
            }
        }
    L_b12:
        v2 = v2 + 4;
        if ((uint32_t)a2 << 2 == v2) break;
    }
    return v1;
}
