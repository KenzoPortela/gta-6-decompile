#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455c19c0.h"
#include "unsorted/143824eb0.h"

void sub_1455c19c0(struct s_1455c19c0_0 *a1)
{
    uint32_t v1, v8;
    void *v2, *v3, *v5, *v6, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25;
    uint64_t v4, v7, v9;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1 + 16;
    v3 = (void *)a1 + 79;
    do {
        v4 = 0;
        v5 = v3;
        do {
            v6 = v2 + v4;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_1455c19fe;
            *(uint8_t *)v6 = 128;
            v7 = (uint64_t)v2 + 16 + v4 * 848 + 16;
            v8 = *(uint32_u *)v7;
            if (v8 != 0) {
                v9 = 0;
                do {
                    v10 = v5 + v9;
                    v11 = v10 - 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                    }
                    v12 = v10 - 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                    }
                    v13 = v10 - 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                    }
                    v14 = v10 - 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = v10 - 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = v10 - 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = v10 - 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = v10 - 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = v10 - 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = v10 - 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = v10 - 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = v10 - 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = v10 - 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = v10 - 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = v10 - 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                        *(uint8_t *)v10 = 128;
                    }
                    v9 = v9 + 400;
                } while ((uint64_t)v8 * 400 != v9);
            }
            *(uint64_u *)v7 = 2;
        continue_1455c19fe:
            v4 = v4 + 1;
            v5 = v5 + 848;
        } while (v4 != 16);
        v2 = v2 + 0x3510;
        v3 = v3 + 0x3510;
    } while ((uint64_t)v2 != (uint64_t)a1 + (uint64_t)v1 * 0x3510 + 16);
    a1->f0x4_32 = 0;
    return;
}
