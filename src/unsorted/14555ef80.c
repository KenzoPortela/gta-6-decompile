#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14555ef80.h"
#include "unsorted/14086f090.h"
#include "unsorted/140b59e40.h"
#include "unsorted/140cba630.h"
#include "unsorted/142475aa0.h"

uint64_t sub_14555ef80(struct s_14555ef80_0 *a1, uint64_t a2)
{
    uint64_t v1, v4, v6, v19;
    uint32_t v2, v3, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    bool v5;
    uint8_t v7, v16;
    uint8_t local_e8[32];
    uint8_t local_c8[128];

    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 1;
    do {
        v5 = (uint8_t)v1 > 51;
        if (v5) {
            if (!((a1->f0x50_64 >> ((uint64_t)(uint8_t)(v1 - 52) & 0x3f)) & 1)) {
                a2 = (uint32_t)a2;
                goto continue_b4;
            }
            v6 = sub_14247a620((uint8_t)v1);
            a2 = (uint32_t)a2;
        } else {
            v7 = *(uint8_t *)((void *)a1 + (uint8_t)v1 + 88);
            if ((a1->f0x56_8 & 0x10) != 0) {
                v6 = sub_14247a600(v7 & 0xf);
                a2 = (uint32_t)a2;
            } else {
                v6 = v7;
            }
        }
        if ((uint8_t)v6 == 0) goto continue_b4;
        v8 = (uint8_t)v1 < 52 ? ((uint8_t)v1 < 28 ? (uint32_t)((uint8_t)v1 >> 2) : 7) : 0;
        v9 = *(uint8_t *)(g_1461e0855 + v8);
        if ((uint8_t)v1 > 27) {
            if (v5) {
                if ((uint8_t)v1 < 76) {
                    v10 = 0;
                } else if ((uint8_t)v1 > 79) {
                    if ((uint8_t)v1 > 83) {
                        v11 = (uint32_t)(uint8_t)v1 - 84;
                        v10 = v11;
                    } else {
                        v12 = (uint32_t)(uint8_t)v1 - 80;
                        v10 = v12;
                    }
                } else {
                    v13 = (uint32_t)(uint8_t)v1 - 76;
                    v10 = v13;
                }
            } else {
                v14 = (uint32_t)(uint8_t)v1 - 28;
                v10 = v14;
            }
        } else {
            v15 = (uint32_t)(uint8_t)v1 & 3;
            v10 = v15;
        }
        v16 = (uint8_t)v8 & 7;
        v17 = v10 & 0xf;
        v18 = (v17 << 26) + ((uint32_t)v16 << 28);
        *(uint32_u *)(local_e8 + ((uint64_t)v3 << 2) + 32) = (uint32_t)((((v2 & 0xf) << 20) | ((((((uint8_t)v8 - 1) & 0xfe) != 0 ? v9 : ((uint8_t)a2 == 0 ? v9 : 24)) & 0x3f) << 7)) + ((uint64_t)v17 << 3)) | (v16 == 7 ? v18 : (v17 < 4 ? v18 : 0x70000000)) | v16;
        a2 = (uint32_t)a2;
        v2 = v2 + 1;
        v3 = v3 + 1;
    continue_b4:
        v1 = *(uint8_t *)(g_1461e0820 + v4);
        v4 = v4 + 1;
    } while (v4 != 53);
    if (v3 != 0) {
        v19 = sub_140b5afd0(local_c8, v3, 0, 1);
    } else {
        v19 = 0;
    }
    return v19;
}
