#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141da5b00.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/142511040.h"

void sub_141da5b00(uint32_t a1, struct s_141da5b00_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v6, v10, v12, v13, v19, v22, v23, v24;
    uint8_t v2, v5;
    uint128_t v3;
    uint64_t v4, v7, v8, v15, v16, v21, v26, v27;
    void *v9, *v14, *v20, *v25;
    struct s_141da5b00_35 *v11;
    struct s_141da5b00_32 *v17;
    struct s_141da5b00_33 *v18;
    uint128_t local_68;

    if (a1 == 0) {
        return;
    }
    v1 = a5;
    v2 = !(as_f32(a6) > 500.0f);
    if (v1 == 8) {
        v3 = 0x3e99999a;
    } else {
        v3 = 0;
    }
    if (v1 == 9) {
        v3 = 0x3f000000;
    }
    v4 = (uint64_t)a1 * 232 + (uint64_t)a2;
    v5 = (v1 != 7) | v2;
    if (as_f32((uint32_t)v3) > 0.0f) {
        do {
            v6 = a2->f0x4_32;
            if (v6 == 0) goto continue_b37;
            v7 = 0;
            v8 = v6;
            do {
                v9 = (void *)a2->f0x8_64;
                v10 = *(uint32_u *)(v9 + (v7 << 2));
                if (v10 == 0x1ffff) goto continue_b33;
                v11 = *(ptr_u *)&g_14abbe2e8;
                v12 = v10 & 0x1ffff;
                v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b33;
                v14 = (void *)v11->f0x0_64;
                if (v14 == NULL) goto continue_b33;
                v15 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a4 << 4);
                if (*(uint16_u *)(v15 + 8) != (uint16_t)(a4 >> 16)) {
                    v16 = 0;
                } else {
                    v16 = *(uint64_u *)v15;
                }
                if (v16 != *(uint64_u *)(v14 + v12 * v11->f0x8_32 + 56)) goto continue_b33;
                if (v5 == 0 && *(int8_t *)(a2->f0x50_64 + 92) <= -1) {
                    a2->f0xe0_8 = 1;
                    a2->f0xe2_8 = 1;
                } else {
                    local_68 = *(uint128_t *)a3;
                    sub_142511040(v8, v9, &local_68, v3);
                    v8 = a2->f0x4_32;
                }
            continue_b33:
                v7 = v7 + 1;
            } while (v7 < (uint32_t)v8);
        continue_b37:
            a2 = (void *)a2 + 232;
        } while ((uint64_t)a2 != v4);
    } else {
        v17 = *(ptr_u *)&g_14abbe2e8;
        v18 = *(ptr_u *)&g_14abbf348;
        do {
            v19 = a2->f0x4_32;
            if (v19 == 0) goto continue_141da5c20;
            v20 = (void *)a2->f0x8_64;
            v21 = 0;
            do {
                v22 = *(uint32_u *)(v20 + (v21 << 2));
                if (v22 == 0x1ffff) goto continue_141da5c18;
                v23 = v22 & 0x1ffff;
                v24 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v23 << 2));
                if ((~v24 & v17->f0x30_32) != 0 || (v24 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_141da5c18;
                v25 = (void *)v17->f0x0_64;
                if (v25 == NULL) goto continue_141da5c18;
                v26 = v18->f0x28_64 + ((uint32_t)(uint16_t)a4 << 4);
                if (*(uint16_u *)(v26 + 8) != (uint16_t)(a4 >> 16)) {
                    v27 = 0;
                } else {
                    v27 = *(uint64_u *)v26;
                }
                if (((v27 != *(uint64_u *)(v25 + v23 * v17->f0x8_32 + 56)) | v5) == 0 && *(int8_t *)(a2->f0x50_64 + 92) <= -1) {
                    a2->f0xe0_8 = 1;
                    a2->f0xe2_8 = 1;
                }
            continue_141da5c18:
                v21 = v21 + 1;
            } while (v19 != v21);
        continue_141da5c20:
            a2 = (void *)a2 + 232;
        } while ((uint64_t)a2 != v4);
    }
    return;
}
