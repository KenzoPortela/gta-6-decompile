#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142acff30.h"
#include "unsorted/140c89510.h"

void sub_142acff30(void)
{
    uint32_t v1, v9;
    void *v2, *v3, *v4, *v6, *v7, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v25, *v26;
    uint64_t v5, v8, v10;

    v1 = *(uint32_u *)&g_147bd59f8;
    if (v1 == 0) {
        *(uint32_u *)&g_147bd59fc = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147bd5a00;
    v3 = v2;
    v4 = v2 + 48;
    do {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v3 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_142ad013e;
            *(uint8_t *)v7 = 128;
            v8 = (uint64_t)v3 + 16 + v5 * 3056 + 16;
            v9 = *(uint32_u *)v8;
            if (v9 != 0) {
                v10 = 0;
                do {
                    v11 = v6 + v10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                        *(uint8_t *)v11 = 128;
                        *(uint64_u *)(v11 + 20) = 11;
                    }
                    v12 = v11 + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                        *(uint8_t *)v12 = 128;
                        *(uint64_u *)(v11 + 208) = 11;
                    }
                    v13 = v11 + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                        *(uint8_t *)v13 = 128;
                        *(uint64_u *)(v11 + 396) = 11;
                    }
                    v14 = v11 + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                        *(uint64_u *)(v11 + 584) = 11;
                    }
                    v15 = v11 + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                        *(uint64_u *)(v11 + 772) = 11;
                    }
                    v16 = v11 + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                        *(uint64_u *)(v11 + 960) = 11;
                    }
                    v17 = v11 + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                        *(uint64_u *)(v11 + 1148) = 11;
                    }
                    v18 = v11 + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                        *(uint64_u *)(v11 + 1336) = 11;
                    }
                    v19 = v11 + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                        *(uint64_u *)(v11 + 1524) = 11;
                    }
                    v20 = v11 + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                        *(uint64_u *)(v11 + 1712) = 11;
                    }
                    v21 = v11 + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                        *(uint64_u *)(v11 + 1900) = 11;
                    }
                    v22 = v11 + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                        *(uint64_u *)(v11 + 2088) = 11;
                    }
                    v23 = v11 + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                        *(uint64_u *)(v11 + 2276) = 11;
                    }
                    v24 = v11 + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                        *(uint64_u *)(v11 + 2464) = 11;
                    }
                    v25 = v11 + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                        *(uint64_u *)(v11 + 2652) = 11;
                    }
                    v26 = v11 + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                        *(uint64_u *)(v11 + 2840) = 11;
                    }
                    v10 = v10 + 3024;
                } while ((uint64_t)v9 * 3024 != v10);
            }
            *(uint64_u *)v8 = 1;
        continue_142ad013e:
            v5 = v5 + 1;
            v6 = v6 + 3056;
        } while (v5 != 16);
        v3 = v3 + 0xbf10;
        v4 = v4 + 0xbf10;
    } while ((uint64_t)v3 != (uint64_t)v1 * 0xbf10 + (uint64_t)v2);
    *(uint32_u *)&g_147bd59fc = 0;
    return;
}
