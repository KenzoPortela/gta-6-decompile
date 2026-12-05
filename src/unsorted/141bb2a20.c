#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb2a20.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1401d85a0.h"
#include "unsorted/140e4e9d0.h"
#include "unsorted/1419ecd00.h"
#include "unsorted/1428c8700.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450f2b70.h"
#include "unsorted/145647140.h"

int16_t sub_141bb2a20(uint64_t a1, struct s_141bb2a20_1 *a2, struct s_141bb2a20_2 *a3)
{
    uint16_t v1, v4;
    void *v2, *v3, *v7;
    uint64_t v5, v6, v8, v9;

    v1 = a2->f0x8_16;
    v2 = (void *)a3->f0x0_64;
    if (a3->f0xa_16 >= v1) {
        v3 = v2;
    } else {
        v4 = a3->f0x8_16;
        v5 = (uint32_t)v1 << 5;
        v3 = (void *)sub_144d9c140(8, v5);
        v6 = (uint32_t)v4 << 5;
        memcpy(v3, v2, v6);
        if (v4 != v1) {
            v7 = v3 + v6;
            v8 = v5 - v6;
            do {
                if (v7 != NULL) {
                    *(uint128_u *)(v7 + 16) = 0;
                }
                v7 = v7 + 32;
                v8 = v8 - 32;
            } while (v8 != 0);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a3->f0xa_16 = v1;
        a3->f0x0_64 = (uint64_t)v3;
    }
    a3->f0x8_16 = v1;
    if (v1 != 0) {
        v9 = 0;
        do {
            *(uint128_u *)(v3 + 16 + v9) = 0;
            v9 = v9 + 32;
        } while ((uint32_t)v1 << 5 != v9);
    }
    sub_141bb2b50(32, a2->f0x0_64, a2->f0x8_16, 0, 0, v3 + 16, 32, v3 + 24, 32, v3, 32, 16);
    return a2->f0x8_16;
}

void sub_141bb2b50(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v20, v25, v26, v27, v32, v33,
        v38;
    void *v15, *v17, *v18, *v19, *v21, *v22, *v28, *v29, *v34, *v35;
    uint32_t v16;
    struct s_141bb2b50_33 *v23;
    bool v24, v31, v37;
    struct s_141bb2b50_34 *v30;
    struct s_141bb2b50_32 *v36;
    uint8_t local_2a8[128];
    uint8_t local_228[448];
    uint8_t local_68[40];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    *(uint64_u *)&local_68[32] = a4;
    __chkstk();
    *(ptr_u *)&local_228[440] = (void *)local_2a8 - (((a3 << 3) + 15) & 0xfffffffffffffff0);
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)&local_68[8] = sub_1419ecd00();
    v1 = a3 / 5;
    v2 = v1 < 5 ? v1 : 5;
    v3 = v2 + (v2 == 0);
    v4 = a3 / v3;
    v5 = v3 * 112;
    *(uint64_u *)&local_68[24] = a3;
    *(uint64_u *)&local_68[16] = a2;
    *(uint64_u *)&local_228[432] = v5 - 112;
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(uint64_u *)&local_228[432];
        v9 = *(uint64_u *)&local_228[440];
        v10 = (uint64_t)local_228 + v6;
        v11 = v10 - 128;
        *(uint64_u *)(v10 - 96) = a2;
        *(uint64_u *)(v10 - 88) = v8 == v6 ? a3 - (v3 - 1) * v4 : v4;
        *(ptr_u *)(v10 - 80) = local_68;
        *(uint64_u *)(v10 - 72) = v7;
        *(uint64_u *)(v10 - 64) = v9;
        *(ptr_u *)v11 = (void *)sub_1428c9cd0;
        *(uint32_u *)(v10 - 120) = 0;
        *(uint16_u *)(v10 - 116) = 4096;
        *(uint32_u *)local_68 = *(uint32_u *)local_68 + 1;
        sub_1450f6bb0(v11);
        v6 = v6 + 112;
        a2 = a2 + (v4 << 3);
        v7 = v7 + v4;
    } while (v5 != v6);
    v12 = *(uint64_u *)&local_68[24];
    v13 = a9;
    v14 = a7;
    v15 = *(ptr_u *)&local_228[440];
    if (*(uint32_u *)local_68 != 0) {
        v16 = *(uint32_u *)local_68;
        *(uint32_u *)local_68 = v16 + 0x80000000;
        if (v16 != 0) {
            sub_1401784d0(*(uint64_u *)&local_68[8]);
        }
        *(uint32_u *)local_68 = 0;
    }
    sub_1428c9a20(*(uint64_u *)&local_68[16], v15, v12);
    v17 = (void *)a10;
    v18 = (void *)a8;
    v19 = (void *)a6;
    if (v12 == 0) {
        CloseHandle(*(uint64_u *)&local_68[8]);
        return;
    }
    if (v19 == NULL) {
        v20 = 0;
        v21 = *(ptr_u *)&local_68[32];
        for (;;) {
            v22 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v20 << 3));
            if (v22 == NULL) goto continue_b31;
            v23 = (struct s_141bb2b50_33 *)sub_140e4e9d0(v22);
            v24 = v23 == NULL;
            if (!v24) {
                memcpy(v17, (void *)v23 + 56, a12);
            }
            v25 = a8;
            if (*(uint64_u *)&local_68[32] != 0) {
                *(uint64_u *)v21 = -(int32_t)v24 | (uint64_t)v23;
            }
            v13 = a9;
            if (v25 == 0) goto continue_b31;
            if (v24) {
                v26 = 0;
            } else {
                v26 = v23->f0x10_64;
            }
            *(uint64_u *)v18 = v26;
        continue_b31:
            v20 = v20 + 1;
            if (v12 == v20) {
                CloseHandle(*(uint64_u *)&local_68[8]);
                return;
            }
            v17 = v17 + a11;
            v21 = v21 + a5;
            v18 = v18 + v13;
        }
    }
    if (v18 == NULL) {
        v27 = 0;
        v28 = *(ptr_u *)&local_68[32];
        for (;;) {
            v29 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v27 << 3));
            if (v29 == NULL) goto continue_b42;
            v30 = (struct s_141bb2b50_34 *)sub_140e4e9d0(v29);
            v31 = v30 == NULL;
            if (!v31) {
                memcpy(v17, (void *)v30 + 56, a12);
            }
            if (*(uint64_u *)&local_68[32] != 0) {
                *(uint64_u *)v28 = -(int32_t)v31 | (uint64_t)v30;
            }
            if (v31) {
                v32 = 0;
            } else {
                v32 = v30->f0x8_64;
            }
            v12 = *(uint64_u *)&local_68[24];
            *(uint64_u *)v19 = v32;
        continue_b42:
            v27 = v27 + 1;
            if (v12 == v27) {
                CloseHandle(*(uint64_u *)&local_68[8]);
                return;
            }
            v19 = v19 + v14;
            v17 = v17 + a11;
            v28 = v28 + a5;
        }
    }
    v33 = 0;
    v34 = *(ptr_u *)&local_68[32];
    do {
        v35 = *(ptr_u *)(*(uint64_u *)&local_68[16] + (v33 << 3));
        if (v35 == NULL) goto continue_b19;
        v36 = (struct s_141bb2b50_32 *)sub_140e4e9d0(v35);
        v37 = v36 == NULL;
        if (!v37) {
            memcpy(v17, (void *)v36 + 56, a12);
        }
        if (*(uint64_u *)&local_68[32] != 0) {
            *(uint64_u *)v34 = -(int32_t)v37 | (uint64_t)v36;
        }
        if (v37) {
            *(uint64_u *)v19 = 0;
            v38 = 0;
        } else {
            *(uint64_u *)v19 = v36->f0x8_64;
            v38 = v36->f0x10_64;
        }
        v14 = a7;
        v12 = *(uint64_u *)&local_68[24];
        *(uint64_u *)v18 = v38;
    continue_b19:
        v33 = v33 + 1;
        v19 = v19 + v14;
        v18 = v18 + v13;
        v17 = v17 + a11;
        v34 = v34 + a5;
    } while (v12 != v33);
    CloseHandle(*(uint64_u *)&local_68[8]);
    return;
}
