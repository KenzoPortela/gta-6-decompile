#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143ed3040.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/143ed3230.h"
#include "unsorted/144d9a260.h"

void sub_143ed3040(uint64_t a1, struct s_143ed3040_1 *a2)
{
    uint16_t v1, v4, v7, v10, v13, v17, v20, v23;
    uint64_t v2, v3, v8, v9, v11, v12, v15, v21, v22, v25;
    struct s_143ed3040_32 *v5, *v6;
    void *v14, *v16, *v24, *v26;
    struct s_143ed3040_33 *v18, *v19;

    v1 = a2->f0x4a_16;
    if (v1 != 0) {
        v2 = a2->f0x40_64;
        v3 = 0;
        do {
            sub_143ed3230(v2 + v3);
            v3 = v3 + 440;
        } while ((uint64_t)v1 * 440 != v3);
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    v4 = a2->f0x3a_16;
    if (v4 != 0) {
        v5 = (struct s_143ed3040_32 *)a2->f0x30_64;
        v6 = v5;
        do {
            v7 = v6->f0x2a_16;
            if (v7 != 0) {
                v8 = v6->f0x20_64;
                v9 = 0;
                do {
                    sub_1403c9020(v8 + v9);
                    v9 = v9 + 16;
                } while ((uint32_t)v7 << 4 != v9);
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
            }
            v10 = v6->f0x1a_16;
            if (v10 == 0) goto continue_b17;
            v11 = v6->f0x10_64;
            v12 = 0;
            do {
                sub_1403c9020(v11 + v12);
                v12 = v12 + 16;
            } while ((uint32_t)v10 << 4 != v12);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        continue_b17:
            sub_1403c9020(v6);
            v6 = (void *)v6 + 48;
        } while ((uint64_t)v6 != (uint64_t)v4 * 48 + (uint64_t)v5);
        if (v5 != NULL) {
            sub_144d9c130(v5);
        }
    }
    v13 = a2->f0x2a_16;
    if (v13 != 0) {
        v14 = (void *)a2->f0x20_64;
        v15 = 0;
        do {
            v16 = v14 + v15;
            VCALL(v16, 0)(v16, 0);
            v15 = v15 + 728;
        } while ((uint64_t)v13 * 728 != v15);
        if (v14 != NULL) {
            sub_144d9c130(v14);
        }
    }
    v17 = a2->f0x1a_16;
    if (v17 != 0) {
        v18 = (struct s_143ed3040_33 *)a2->f0x10_64;
        v19 = v18;
        do {
            v20 = v19->f0x1a_16;
            if (v20 == 0) goto continue_b32;
            v21 = v19->f0x10_64;
            v22 = 0;
            do {
                sub_1403c9020(v21 + v22);
                v22 = v22 + 16;
            } while ((uint32_t)v20 << 4 != v22);
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
        continue_b32:
            sub_1403c9020(v19);
            v19 = (void *)v19 + 32;
        } while ((uint64_t)v19 != ((uint32_t)v17 << 5) + (uint64_t)v18);
        if (v18 != NULL) {
            sub_144d9c130(v18);
        }
    }
    v23 = a2->f0xa_16;
    if (v23 == 0) {
        return;
    }
    v24 = (void *)a2->f0x0_64;
    v25 = 0;
    do {
        v26 = v24 + v25;
        VCALL(v26, 0)(v26, 0);
        v25 = v25 + 728;
    } while ((uint64_t)v23 * 728 != v25);
    if (v24 != NULL) {
        sub_144d9c130(v24); return;
    }
    return;
}
