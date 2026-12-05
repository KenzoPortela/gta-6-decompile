#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b96d20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140263a30.h"
#include "unsorted/14068bf70.h"
#include "unsorted/1408ea340.h"
#include "unsorted/140b0bec0.h"
#include "unsorted/141cb3580.h"

uint64_t sub_145b96d20(uint64_t a1, struct s_145b96d20_1 *a2, void *a3, struct s_145b96d20_3 *a4)
{
    uint32_t v1, v5, v11, v12, v14, v16, v19, v21;
    uint64_t v2, v4, v6, v8, v9, v10, v13, v15, v18, v20;
    void *v3, *v7, *v17;
    uint8_t local_1c8[36];
    uint32_t local_1a4;
    uint8_t local_1a0[24];
    uint8_t local_188[66];
    uint8_t local_144[8];

    *(ptr_u *)local_1a0 = (void *)&g_146682458;
    *(uint64_u *)&local_1a0[16] = 16;
    *(uint16_u *)&local_188[64] = 256;
    *(uint64_u *)local_144 = 32;
    *(ptr_u *)&local_1a0[8] = a3;
    if (a4 != NULL && (void *)local_144 != a4) {
        v1 = a4->f0x4_32;
        if (v1 != 0) {
            if (v1 >= 33) {
                *(uint32_u *)local_144 = v1;
            }
            v2 = 0;
            do {
                v3 = (void *)a4 + v2;
                v4 = (uint64_t)local_1c8 + v2;
                *(uint32_u *)(v4 + 140) = *(uint32_u *)(v3 + 8);
                *(uint32_u *)(v4 + 144) = *(uint32_u *)(v3 + 12);
                v2 = v2 + 8;
            } while ((uint64_t)v1 << 3 != v2);
            *(uint32_u *)&local_144[4] = v1;
        }
    }
    local_1a4 = 0;
    sub_14068c2c0(a1, local_1a0, &local_1a4);
    v5 = *(uint32_u *)&local_1a0[20];
    if (v5 == 0) {
        v6 = (uint64_t)local_188;
        v7 = NULL;
    } else {
        v8 = (uint64_t)v5 << 2;
        v9 = v8 - 4;
        v10 = 0;
        for (;;) {
            v7 = (void *)sub_14068c1b0(*(uint32_u *)(local_1c8 + v10 + 64));
            if ((uint8_t)(uint64_t)v7 != 0) break;
            v10 = v10 + 4;
            if (v8 == v10) {
                v11 = v5;
                goto L_b12;
            }
        }
        v6 = (uint64_t)local_188 + v10;
        if (v9 == v10) {
            v7 = (void *)(uint64_t)v5;
        } else {
            do {
                v12 = *(uint32_u *)(local_1c8 + v10 + 68);
                if ((uint8_t)sub_14068c1b0(v12) == 0) {
                    *(uint32_u *)v6 = v12;
                    v6 = v6 + 4;
                }
                v10 = v10 + 4;
            } while (v9 != v10);
            v7 = (void *)(uint64_t)*(uint32_u *)&local_1a0[20];
        }
    }
    v13 = (uint64_t)local_1c8 + ((uint64_t)v5 << 2) + 64;
    if (v6 == v13) {
        v11 = (uint32_t)(uint64_t)v7;
    } else {
        v7 = (void *)memmove(v6, v13, ((uint32_t)(uint64_t)v7 - (uint64_t)v5) << 2);
        v14 = *(uint32_u *)&local_1a0[20] - (uint32_t)((v13 - v6) >> 2);
        *(uint32_u *)&local_1a0[20] = v14;
        v11 = v14;
    }
L_b12:
    if (v11 == 0) {
        return (uint64_t)v7;
    }
    v15 = 0;
    for (;;) {
        v16 = a2->f0x4_32;
        v17 = (void *)a2->f0x8_64;
        v18 = (uint64_t)local_1c8 + (v15 << 2) + 64;
        v19 = *(uint32_u *)v18;
        if ((uint8_t)sub_1408eb140(v16, v17, v19) == 0) {
            if (v16 != a2->f0x0_32) {
                v20 = v16;
                v21 = v19;
            } else {
                sub_141cb3580(a2, (v16 < 2 ? 1 : v16 >> 1) + v16);
                v20 = a2->f0x4_32;
                v21 = *(uint32_u *)v18;
                v17 = (void *)a2->f0x8_64;
            }
            a2->f0x4_32 = v20 + 1;
            *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v20 << 2)) = v21;
            v11 = *(uint32_u *)&local_1a0[20];
        }
        v15 = v15 + 1;
        v7 = (void *)(uint64_t)v11;
        if (v15 >= (uint64_t)v7) break;
    }
    return (uint64_t)v7;
}
