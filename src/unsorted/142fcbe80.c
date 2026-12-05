#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142fcbe80.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400ff260.h"
#include "unsorted/14038d530.h"
#include "unsorted/14043fba0.h"
#include "unsorted/1407710a0.h"
#include "unsorted/140844220.h"
#include "unsorted/14115bb90.h"
#include "unsorted/142bd2790.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144f97b70.h"
#include "unsorted/145145d00.h"

void sub_142fcbe80(struct s_142fcbe80_0 *a1, struct s_140846be0_1 *a2, uint32_t a3)
{
    void *v1, *v5, *v18, *v26;
    struct s_142fcbe80_32 *v2;
    struct s_142fcbe80_33 *v3;
    uint64_t v4, v15, v16, v19, v24, v27;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v20;
    struct s_142fcbe80_34 *v13;
    struct s_140846be0_0 *v14;
    uint16_t v17, v25;
    uint32_t v21, v22, v23;
    uint8_t local_7d[21];
    uint8_t local_68[16];
    uint8_t local_58[20];

    v1 = (void *)sub_144d9fa40(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = (struct s_142fcbe80_33 *)sub_1400ff260(v2->f0x208_64, v2->f0x210_16, a3);
    if (v3 == NULL) {
        return;
    }
    if (sub_145146ef0(v1, 0x6b1d95a2, 1, 1) != 0) {
        return;
    }
    if (sub_145146ef0(v1, 0x90e79db2, 1, 1) != 0) {
        return;
    }
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v5 = v1 + v4;
    v6 = *(uint8_t *)(v5 + 24);
    if (v6 != 30) {
        v7 = v6;
    } else {
        v8 = *(uint8_t *)(v5 + 25);
        if (v8 != 30) {
            v7 = v8;
        } else {
            v9 = *(uint8_t *)(v5 + 26);
            if (v9 != 30) {
                v7 = v9;
            } else {
                v10 = *(uint8_t *)(v5 + 27);
                if (v10 != 30) {
                    v7 = v10;
                } else {
                    v11 = *(uint8_t *)(v5 + 28);
                    if (v11 != 30) {
                        v7 = v11;
                    } else {
                        v12 = *(uint8_t *)(v5 + 29);
                        if (v12 == 30) {
                            return;
                        }
                        v7 = v12;
                    }
                }
            }
        }
    }
    v13 = *(ptr_u *)(v1 + ((uint64_t)v7 << 3) + 160);
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_140846be0_0 *)v13->f0xd8_64;
    if (v14 == NULL) {
        return;
    }
    if (v3->f0x18_16 != 0) {
        *(uint32_u *)&local_7d[1] = 0;
        *(ptr_u *)&local_7d[13] = a2;
        *(ptr_u *)&local_7d[5] = v14;
        v15 = 0;
        do {
            *(ptr_u *)&local_68[8] = local_58;
            *(uint64_u *)local_68 = 3;
            *(uint32_u *)&local_58[16] = 0;
            v16 = v3->f0x10_64 + (v15 << 4);
            v17 = *(uint16_u *)(v16 + 8);
            if (v17 != 0) {
                v18 = *(ptr_u *)v16;
                v19 = 0;
                v20 = 1;
                do {
                    v21 = *(uint32_u *)(v18 + v19);
                    if ((v20 & 1) != 0 && (v21 == 0x3ded7a4f || v21 == 0xb886f000)) {
                        v20 = 0;
                    }
                    sub_14115bb90(local_68, v21);
                    v19 = v19 + 4;
                } while ((uint32_t)v17 << 2 != v19);
                a2 = *(ptr_u *)&local_7d[13];
                v14 = *(ptr_u *)&local_7d[5];
                if ((v20 & 1) == 0) goto L_b26;
            }
            v22 = *(uint32_u *)&local_7d[1];
            if (v22 != 0) {
                v23 = v22;
            } else {
                sub_144f97b70(v1, local_7d);
                v23 = 2 - (uint32_t)(*(uint8_t *)local_7d == 0);
            }
            *(uint32_u *)&local_7d[1] = v23;
            sub_14115bb90(local_68, *(uint32_u *)(g_1465c345c + ((uint64_t)v23 << 2)));
        L_b26:
            if (*(uint32_u *)&local_68[4] != 0) {
                sub_140846be0(v14, a2, local_68, 0, 0, 0);
            }
            *(uint32_u *)&local_68[4] = 0;
            v24 = *(uint64_u *)&local_68[8];
            if (((v24 == 0) | ((uint64_t)local_58 == v24)) == 0) {
                sub_144d9c130(v24);
            }
            v15 = v15 + 1;
        } while (v15 < v3->f0x18_16);
    }
    v25 = v3->f0x28_16;
    if (v25 != 0) {
        v26 = (void *)v3->f0x20_64;
        v27 = 0;
        do {
            sub_142bd2790(v14, a2, *(uint32_u *)(v26 + v27));
            v27 = v27 + 4;
        } while ((uint32_t)v25 << 2 != v27);
    }
    return;
}
