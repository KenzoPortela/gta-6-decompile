#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412dc480.h"
#include "unsorted/140d475f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"

void sub_1412dc480(uint32_t a1)
{
    void *v1, *v7, *v9, *v10, *v18, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v35, *v36, *v38,
        *v39;
    uint32_t v2, v3, v15, v16, v20, v22, v23, v24, v32, v34;
    uint64_t v4, v5, v6, v8, v11, v12, v13, v14, v17, v37, v40, v41, v42;
    uint128_t v19, v21;

    v1 = *(ptr_u *)&g_147129290;
    v2 = *(uint32_u *)&g_147129288;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 1040;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147129290 = v5;
    *(uint32_u *)&g_147129288 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 1040;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b14;
            v10 = *(ptr_u *)&g_147129290;
            v11 = (uint64_t)v7 + 16 + (v8 << 6);
            v12 = *(uint64_u *)v11;
            v13 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v15 = (v14 >> 33) ^ v14;
            v16 = *(uint32_u *)&g_147129288 - 1;
            v17 = (v15 >> 7) & v16;
            v18 = v10 + v17 * 1040;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v16;
                    v18 = v10 + v17 * 1040;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(v18 + v24) = (uint8_t)v15 & 0x7f;
            v25 = v18 + (v24 << 6);
            *(uint128_u *)(v25 + 16) = *(uint128_u *)v11;
            v26 = (void *)(v11 + 16);
            *(uint32_u *)(v25 + 32) = *(uint32_u *)v26;
            v27 = (void *)(v11 + 8);
            *(uint64_u *)v27 = 0;
            *(uint32_u *)v26 = 0;
            v28 = (void *)(v11 + 24);
            *(uint64_u *)(v25 + 40) = *(uint64_u *)v28;
            v29 = (void *)(v11 + 32);
            *(uint32_u *)(v25 + 48) = *(uint32_u *)v29;
            *(uint64_u *)v28 = 0;
            *(uint32_u *)v29 = 0;
            v30 = v25 + 56;
            *(uint128_u *)v30 = 0;
            v31 = (void *)(v11 + 44);
            v32 = *(uint32_u *)v31;
            v33 = (void *)(v11 + 40);
            v34 = *(uint32_u *)v33;
            if (((v34 != 0) | (v32 == 0)) != 1) {
                v35 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                v36 = v25 + 64;
                *(ptr_u *)v36 = v35;
                if (v35 == NULL) {
                    __trap("bp");
                }
                *(uint32_u *)v30 = v32;
                memcpy(v35, *(uint64_u *)(v11 + 48), (uint64_t)*(uint32_u *)v31 << 3);
                v37 = *(uint64_u *)v36;
                *(uint64_u *)v30 = *(uint64_u *)v33;
                *(uint64_u *)v33 = 0;
                if (v37 != 0) {
                    sub_144d9c130(v37);
                }
            } else {
                *(uint32_u *)v30 = v34;
                *(uint32_u *)(v25 + 60) = v32;
            }
            v38 = v25 + 64;
            *(uint64_u *)v38 = 0;
            v39 = (void *)(v11 + 48);
            *(uint64_u *)v38 = *(uint64_u *)v39;
            *(uint64_u *)v39 = 0;
            *(uint32_u *)v33 = 0;
            *(uint64_u *)(v25 + 72) = *(uint64_u *)(v11 + 56);
            *(uint8_t *)v9 = 128;
            *(uint32_u *)v31 = 0;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint32_u *)v33 = 0;
            *(uint64_u *)v39 = 0;
            if (*(uint16_u *)(v11 + 34) != 0) {
                v41 = *(uint64_u *)v28;
                if (v41 != 0) {
                    sub_144d9c130(v41);
                }
            }
            if (*(uint16_u *)(v11 + 18) == 0) goto continue_b14;
            v42 = *(uint64_u *)v27;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
        continue_b14:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 1040;
    } while ((uint64_t)v7 != (uint64_t)v2 * 1040 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
