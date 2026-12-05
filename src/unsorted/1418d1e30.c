#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418d1e30.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140551300.h"
#include "unsorted/1411e24b0.h"
#include "unsorted/1418d1ff0.h"
#include "unsorted/141a19200.h"
#include "unsorted/143076740.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1457d7b30.h"

void sub_1418d1e30(void *a1, uint16_t a2, struct s_1418d1ff0_1 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v16, v17, v19;
    uint32_t v3, v5, v6, v7, v11, v13, v14, v18;
    struct s_1418d1e30_32 *v4;
    void *v8, *v9, *v10, *v15;
    struct s_1418d1e30_33 *v12;
    uint32_t local_58;
    uint32_t local_50;
    uint8_t local_48;

    v1 = a5;
    if (a2 == 0) {
        return;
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
                        if (v1 != 0) {
                            sub_143076d80(v9);
                        }
                        v10 = v9 + 348;
                        v11 = *(uint32_u *)v10;
                        if (v11 != 0x1ffff) {
                            v12 = *(ptr_u *)&g_14abbe2e8;
                            v13 = v11 & 0x1ffff;
                            v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
                            if ((~v14 & v12->f0x30_32) == 0) {
                                if ((v14 & 0x7fe0000) == (v11 & 0xfffe0000)) {
                                    v15 = (void *)v12->f0x0_64;
                                    if (v15 != NULL) {
                                        if ((uint8_t)sub_144fa4c80(v15 + v13 * v12->f0x8_32, 23) != 0) {
                                            sub_1411e24b0(v9, 0);
                                            local_48 = 0;
                                            local_50 = 0;
                                            local_58 = 0;
                                            v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                                            sub_141a19200(v9, a3, v16, 0, local_58, local_50, local_48);
                                            goto L_b11;
                                        }
                                    }
                                }
                            }
                        }
                        if ((uint8_t)a4 == 0 || *(uint32_u *)(v9 + 368) != 7) {
                            v17 = *(uint64_u *)(v9 + 520);
                            if ((v17 >> 9) & 1) {
                                v18 = *(uint32_u *)v10;
                                v19 = (uint32_t)sub_1457d7b30(v18, v17);
                                local_48 = 0;
                                local_50 = 0;
                                local_58 = 0;
                                sub_141a19200(v9, a3, v19, 0, local_58, local_50, local_48);
                            } else {
                                sub_1418d1ff0(v9, a3, 0, 0);
                            }
                        }
                    }
                }
            }
        }
    L_b11:
        v2 = v2 + 4;
        if ((uint32_t)a2 << 2 == v2) break;
    }
    return;
}
