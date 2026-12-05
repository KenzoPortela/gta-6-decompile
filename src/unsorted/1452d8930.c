#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452d8930.h"
#include "unsorted/145647140.h"

uint32_t sub_1452d8930(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v3, v12, v14;
    uint64_t v2, v4, v5, v6, v10, v11, v13, v15, v20, v26;
    void *v7, *v9;
    uint16_t v8;
    uint128_t v16, v17, v18, v19, v24, v25;
    v256_t v21, v22, v23;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = a6;
    v2 = a3;
    v3 = v1 != -1 ? v1 : (uint32_t)a2;
    __chkstk();
    v4 = (uint64_t)&local_48 - ((v2 + 15) & 0xfffffffffffffff0);
    memset(v4, 0, v2);
    if (v3 != 0) {
        v5 = a5;
        v6 = 0;
        do {
            v7 = a1 + ((uint64_t)(uint32_t)(v6 + v5) << 4);
            v8 = *(uint16_u *)(v7 + 8);
            if (v8 == 0) goto continue_1452d89c6;
            v9 = *(ptr_u *)v7;
            v10 = 0;
            do {
                v11 = v10 + 12;
                *(uint8_t *)(v4 + *(uint32_u *)(v9 + v10)) = 1;
                v10 = v11;
            } while ((uint64_t)((uint32_t)v8 << 2) * 3 != v10);
        continue_1452d89c6:
            v6 = v6 + 1;
        } while (v6 != v3);
    }
    if (a3 == 0) {
        v12 = 0;
        return a4 < v12 ? a4 : v12;
    }
    if (a3 < 16) {
        v13 = 0;
        v12 = 0;
    } else {
        v14 = a3 & 0xfffffff0;
        v15 = 0;
        v16 = 0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        do {
            v20 = v4 + v15;
            v15 = v15 + 16;
            v21 = v_add32x8(concat256_128(v17, v16), v_zext8to32x8(*(uint64_u *)v20));
            v22 = v_add32x8(concat256_128(v19, v18), v_zext8to32x8(*(uint64_u *)(v20 + 8)));
            v16 = trunc128_256(v21);
            v17 = extract128_256(v21, 128);
            v18 = trunc128_256(v22);
            v19 = extract128_256(v22, 128);
        } while (v14 != v15);
        v23 = v_add32x8(v22, v21);
        v24 = v_add32x4(v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v23, 128), trunc128_256(v23), 1, 3, 5, 7));
        v25 = v_add32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v12 = v_add32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (v14 == a3) {
            return a4 < v12 ? a4 : v12;
        }
        v13 = v14;
    }
    do {
        v26 = v13 + 1;
        v12 = v12 + *(uint8_t *)(v4 + v13);
        v13 = v26;
    } while (v2 != v13);
    return a4 < v12 ? a4 : v12;
}
