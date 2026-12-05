#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451d95f0.h"
#include "unsorted/14082d310.h"
#include "unsorted/1451d9750.h"

void sub_1451d95f0(struct s_1451d95f0_0 *a1, void *a2)
{
    void *v1, *v15;
    uint64_t v2, v3, v9, v10, v13, v17, v19;
    uint32_t v4, v5, v6, v7, v8, v11, v14, v16, v18;
    uint8_t v12;

    if ((a1->f0xbd9_8 & 8) != 0) {
        return;
    }
    if (a1->f0x5c4_32 == 0) {
        return;
    }
    v1 = a2 + 8;
    v2 = 0;
    for (;;) {
        v3 = (uint64_t)a1 + 1488 + v2 * 80;
        if ((uint8_t)sub_1451d9750(*(uint64_u *)(v3 + 40)) != 0) {
            v4 = *(uint32_u *)a2;
            if (v4 != 0) {
                v5 = *(uint32_u *)(v3 + 48);
                if (v5 != 0) {
                    v6 = v4 - 1;
                    v7 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
                    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
                    v9 = ((v8 >> 16) ^ v8) & v6;
                    v10 = v9 * 60;
                    v11 = *(uint32_u *)(a2 + v10 + 8);
                    v12 = v11 != 0;
                    if (v11 != 0 && v11 != v5) {
                        do {
                            v9 = ((uint32_t)((v9 * 60 + ((uint64_t)a2 + 68) - (uint64_t)v1) >> 2) * 0xeeeeeeef) & v6;
                            v13 = v9 * 60;
                            v14 = *(uint32_u *)(v1 + v13);
                            v12 = v14 != 0;
                        } while (v14 != 0 && v14 != v5);
                    }
                    if (v12 != 0) {
                        v15 = v1 + v9 * 60;
                        v16 = *(uint32_u *)(v15 + 8);
                        if (v16 != 0) {
                            v17 = 0;
                            do {
                                v18 = *(uint32_u *)(v15 + 4 + (v17 << 2) + 8);
                                v17 = v17 + 1;
                                v19 = ((uint64_t)(v18 >> 5) << 2) + (uint64_t)g_149e52270;
                                *(uint32_u *)v19 = *(uint32_u *)v19 & rol32(0xfffffffe, (uint8_t)v18 & 0x1f);
                            } while (v16 != v17);
                        }
                    }
                }
            }
        }
        v2 = v2 + 1;
        if (v2 >= a1->f0x5c4_32) break;
    }
    return;
}
