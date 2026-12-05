#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e2a860.h"
#include "unsorted/140765e40.h"
#include "unsorted/1412bbaa0.h"
#include "unsorted/1413db550.h"
#include "unsorted/14157bba0.h"
#include "unsorted/143e2a830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"

void class_14655bb40::vf3()
{
    struct class_14655bb40 *v1;
    uint32_t v2, v3, v4, v14, v16, v20, v21, v25;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v17, v19, v22, v26;
    void *v15, *v18, *v23, *v27, *v28, *v29;
    uint128_t v24;
    struct class_146694670 *v30;

    v1 = (struct class_14655bb40 *)sub_144f97130(24);
    if (v1 == NULL) {
        return;
    }
    v1->vt = ((struct class_14655bb40_vtbl *)((void *)&g_14655bb40));
    *(uint128_u *)&v1->f0x8_32 = 0;
    v2 = this->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return;
    }
    if (v2 < 14) {
        v4 = 1;
    } else {
        v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
        v6 = (v5 >> 1) | v5;
        v7 = (v6 >> 2) | v6;
        v8 = (v7 >> 4) | v7;
        v9 = (v8 >> 8) | v8;
        v10 = (v9 >> 16) | v9;
        v4 = (((v10 >> 32) | v10) + 1) >> 4;
    }
    v11 = (uint64_t)v4 * 400;
    v12 = sub_144d9c140(16, v11);
    v1->f0x10_64 = v12;
    if (v12 == 0) {
        __trap("bp");
    }
    v1->f0x8_32 = v4;
    v13 = 0;
    do {
        *(uint64_u *)(v12 + v13) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v12 + v13))) + 8) = 0x8080808080808080;
        v13 = v13 + 400;
    } while (v11 != v13);
    v14 = this->f0xc_32;
    if (v14 == 0) {
        v3 = 0;
        v1->f0xc_32 = v3;
        return;
    }
    v15 = (void *)this->f0x10_64;
    v16 = v14;
    do {
        v17 = 0;
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + v17))) goto continue_b20;
            v18 = (void *)v1->f0x10_64;
            v19 = (uint64_t)v15 + 16 + v17 * 24;
            v20 = *(uint32_u *)v19;
            v21 = v1->f0x8_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 400;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 24;
            *(uint32_u *)(((char *)(v27)) + 16) = *(uint32_u *)v19;
            *(ptr_u *)(((char *)(v27)) + 24) = (void *)&g_14671a010;
            v28 = ((char *)(v27)) + 32;
            *(uint64_u *)v28 = 0;
            v29 = *(ptr_u *)(v19 + 16);
            if (v29 != NULL) {
                v30 = (struct class_146694670 *)sub_144f97130(48);
                if (v30 == NULL) {
                    *(uint64_u *)v28 = 0;
                    v30 = NULL;
                } else {
                    ((struct class_146694670 *)(v30))->ctor();
                    *(ptr_u *)v28 = v30;
                }
                sub_14157bba0(v29, v30);
            }
            v16 = v16 - 1;
        continue_b20:
            v17 = v17 + 1;
        } while (v17 != 16);
        v15 = ((char *)(v15)) + 400;
    } while (v16 != 0);
    v3 = this->f0xc_32;
    v1->f0xc_32 = v3;
    return;
}
