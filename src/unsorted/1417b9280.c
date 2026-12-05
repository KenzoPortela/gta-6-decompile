#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417b9280.h"
#include "unsorted/140006180.h"
#include "unsorted/140162ff0.h"
#include "unsorted/140323580.h"

void sub_1417b9280(struct s_1417b9280_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t r10;
    uint32_t v1, v2, v4, v5, v7, v9, v12, v14, v16, v18;
    bool v3, v15, v20, v24;
    uint64_t v6, v8, v11, v13;
    uint8_t v10;
    int64_t v17, v19, v21, v22, v23;
    uint8_t local_58[24];

    if (*(uint32_u *)a3 == 0) {
        *(uint128_t *)a2 = *(uint128_t *)a4;
        return;
    }
    *(ptr_u *)&local_58[16] = a4;
    *(ptr_u *)&local_58[8] = a2;
    v1 = a1->f0x28_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = a1->f0x28_32;
            v3 = v1 == v2;
            a1->f0x28_32 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = a1->f0x50_32;
            if (v4 != 0) {
                v5 = *(uint32_u *)a3;
                if (v5 != 0) {
                    v6 = a1->f0x58_64;
                    v7 = v4 - 1;
                    v8 = v5 & v7;
                    v9 = *(uint32_u *)(v6 + (v8 << 5));
                    if (((v9 == v5) | (v9 == 0)) != 0) {
                        v10 = v9 != 0;
                    } else {
                        do {
                            v8 = (uint32_t)(((v8 << 5) + (v6 + 32) - v6) >> 5) & v7;
                            v11 = v8 << 5;
                            v12 = *(uint32_u *)(v6 + v11);
                            v10 = v12 != 0;
                        } while (v12 != 0 && v12 != v5);
                    }
                    if (v10 != 0) {
                        *(uint128_t *)*(uint64_u *)&local_58[8] = *(uint128_t *)(v6 + (v8 << 5) + 16);
                        sub_140323580((void *)a1 + 40); return;
                    }
                }
            }
            sub_140323580((void *)a1 + 40);
            a4 = *(ptr_u *)&local_58[16];
            a2 = *(ptr_u *)&local_58[8];
            break;
        }
        v13 = v1;
        v14 = a1->f0x28_32;
        v15 = v1 == v14;
        a1->f0x28_32 = v15 ? v1 + 256 : v14;
        if (v1 != v14) {
            v1 = v15 ? v13 : (uint64_t)v14;
            continue;
        }
        v16 = ((uint32_t)a1->f0x30_64 >> 7) & 0xffffff;
        v17 = a1->f0x30_64;
        v18 = v16;
        while (v18 != 0) {
            if (v17 < 4294967296) {
                pause();
                v17 = a1->f0x30_64;
            } else {
                v19 = a1->f0x30_64;
                v20 = v17 == v19;
                a1->f0x30_64 = v20 ? v17 + -4294967296 : v19;
                v21 = v20 ? v17 : v19;
                if (v17 == v21) goto L_b17;
                v17 = v21;
            }
            v18 = v18 - 1;
        }
        v22 = a1->f0x30_64;
        do {
            *(uint64_u *)local_58 = v22;
            for (; v22 <= 4294967295; v22 = *(uint64_u *)local_58, r10 = __clobbered_r10) {
                if ((uint8_t)sub_140006180((void *)a1 + 48, 1, local_58) != 0) {
                    r10 = __clobbered_r10;
                    goto L_b17;
                }
            }
            v23 = a1->f0x30_64;
            v24 = v22 == v23;
            a1->f0x30_64 = v24 ? v22 + -4294967296 : v23;
            v22 = v24 ? v22 : v23;
        } while (*(uint64_u *)local_58 != (uint64_t)v22);
    L_b17:
        v1 = v13;
    }
    *(uint128_t *)a2 = *(uint128_t *)a4;
    return;
}
