#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ef03d0.h"
#include "unsorted/1439569b0.h"

uint64_t sub_143ef03d0(void *a1, struct s_143ef03d0_1 *a2, void *a3, uint16_t a4, uint16_t a5, uint8_t a6)
{
    uint8_t v1;
    uint16_t v2;
    uint64_t v3, v5, v6, v7, v10, v16, v20, v22;
    bool v4;
    void *v8;
    uint32_t v9, v11, v12, v13, v14, v15, v17, v18, v19, v21;

    v1 = a6;
    v2 = a5;
    memset(a2, 0, 512);
    v3 = a4;
    v4 = a4 == 0;
    if (v4) {
        v5 = 0;
    } else {
        v6 = 0;
        do {
            v7 = v6 + 1;
            v8 = (void *)a2 + ((uint64_t)*(uint8_t *)(a3 + v6) << 1);
            *(uint16_u *)v8 = *(uint16_u *)v8 + 1;
            v6 = v7;
        } while (v3 != v6);
        v5 = a2->f0x1fe_16;
    }
    if ((uint16_t)v5 >= v2 || v1 == 255) {
        v9 = 255;
        v10 = 0;
    } else {
        v11 = 254;
        v12 = (uint16_t)v5;
        for (;;) {
            v10 = v12;
            v5 = *(uint16_u *)((void *)a2 + ((uint64_t)v11 << 1));
            v9 = (uint8_t)v11;
            v13 = v10 + v5;
            if (v13 >= v2) break;
            if ((uint8_t)v11 <= v1) break;
            v11 = v11 - 1;
            v12 = v13;
        }
    }
    if (v4) {
        v14 = 0;
    } else {
        v15 = v2 - (uint32_t)v10;
        v3 = v3 - 1;
        v16 = 0;
        v14 = 0;
        v17 = (uint16_t)v15 >= (uint16_t)v5 ? (uint32_t)v5 : v15;
        for (;;) {
            v18 = *(uint8_t *)(a3 + v16);
            if (v9 >= v18) {
                if (v9 == v18 && (uint16_t)v17 != 0) {
                    v19 = (v9 << 16) + v16;
                    v20 = (uint16_t)v14;
                    v14 = v14 + 1;
                    v17 = v17 - 1;
                    *(uint32_u *)(a1 + (v20 << 2)) = v19;
                }
            } else {
                v21 = (v18 << 16) + (uint32_t)v16;
                v22 = (uint16_t)v14;
                v14 = v14 + 1;
                *(uint32_u *)(a1 + (v22 << 2)) = v21;
            }
            if ((uint16_t)v14 < v2) goto continue_143ef04d1;
            if ((uint16_t)v14 >= v2) {
                return v3;
            }
            return memset(a1 + ((uint64_t)(uint16_t)v14 << 2), 0, ((uint64_t)(uint16_t)(v2 + ~v14) << 2) + 4);
        continue_143ef04d1:
            if (v3 != v16) {
                v16 = v16 + 1;
            } else {
                break;
            }
        }
    }
    if ((uint16_t)v14 >= v2) {
        return v3;
    }
    return memset(a1 + ((uint64_t)(uint16_t)v14 << 2), 0, ((uint64_t)(uint16_t)(v2 + ~v14) << 2) + 4);
}
