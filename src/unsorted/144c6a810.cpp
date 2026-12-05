#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c6a810.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/140096e60.h"
#include "unsorted/1403b4dc0.h"
#include "unsorted/14055f9b0.h"
#include "unsorted/140e28840.h"
#include "unsorted/144c6a740.h"
#include "unsorted/144c6ac80.h"
#include "unsorted/144c6ace0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/14503f7e0.h"

void class_1467051f0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c6a810_32 *v1;
    struct s_144c6a810_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v9, v10, v11, v14, v17, v20, v21, v22, v23, v25, v27, v28, v29;
    uint32_t v8, v12, v24;
    struct s_144c6a810_34 *v13;
    void *v15, *v16, *v18, *v19, *v26;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
    uint64_t local_188;
    uint64_t local_180;
    uint8_t local_169[89];
    uint8_t local_101[89];
    uint8_t local_99[89];

    if (a3 != 4) {
        return;
    }
    v1 = (struct s_144c6a810_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c6a810_33 *)sub_140e408b0(((struct s_1407d12a0_32 *)(sub_144f12500(v1->f0x9c_32))));
    v3 = (uint64_t)local_99 & 0xfffffffffffffff0;
    if (v3 != 0) {
        *(ptr_u *)v3 = (void *)sub_144c6ac80;
        *(ptr_u *)(v3 + 16) = this;
    }
    v4 = (uint64_t)local_101 & 0xfffffffffffffff0;
    *(ptr_u *)&local_99[65] = (void *)sub_1403b4dc0;
    *(ptr_u *)&local_99[73] = (void *)sub_144c6ace0;
    *(ptr_u *)&local_99[81] = (void *)sub_140004380;
    if (v4 == 0) {
        v5 = (uint64_t)sub_1403b4dc0;
        v6 = (uint64_t)sub_140004380;
    } else {
        *(uint64_u *)v4 = *(uint64_u *)v3;
        *(uint8_t *)(v4 + 8) = *(uint8_t *)(v3 + 8);
        *(uint8_t *)(v4 + 9) = *(uint8_t *)(v3 + 9);
        *(uint64_u *)(v4 + 16) = *(uint64_u *)(v3 + 16);
        v5 = *(uint64_u *)&local_99[65];
        v6 = *(uint64_u *)&local_99[81];
    }
    *(uint64_u *)&local_101[65] = v5;
    *(ptr_u *)&local_101[73] = (void *)sub_144c6ace0;
    *(uint64_u *)&local_101[81] = v6;
    local_180 = (uint64_t)this;
    v7 = (uint64_t)local_169 & 0xfffffffffffffff0;
    if (v7 != 0) {
        *(uint64_u *)v7 = *(uint64_u *)v4;
        *(uint8_t *)(v7 + 8) = *(uint8_t *)(v4 + 8);
        *(uint8_t *)(v7 + 9) = *(uint8_t *)(v4 + 9);
        *(uint64_u *)(v7 + 16) = *(uint64_u *)(v4 + 16);
        v5 = *(uint64_u *)&local_101[65];
        v6 = *(uint64_u *)&local_101[81];
    }
    *(uint64_u *)&local_169[65] = v5;
    *(ptr_u *)&local_169[73] = (void *)sub_144c6ace0;
    *(uint64_u *)&local_169[81] = v6;
    v8 = v2->f0x34_32;
    if (v8 != v2->f0x30_32) {
        v9 = v8;
        v10 = v2->f0x38_64;
    } else {
        v11 = (v8 > 1 ? v8 >> 1 : 1) + v8;
        local_188 = v11;
        v10 = sub_144d9c140(8, v11 * 112);
        v12 = v2->f0x34_32;
        local_1a0 = (uint64_t)v2;
        if (v12 != 0) {
            v13 = (struct s_144c6a810_34 *)local_1a0;
            v14 = (uint64_t)v12 * 112;
            local_198 = v4;
            local_190 = v3;
            v15 = (void *)v13->f0x38_64;
            v16 = ((char *)(v15)) + 23;
            v17 = 0;
            do {
                v18 = (void *)(v10 + v17);
                if (v18 == NULL) goto continue_b15;
                v19 = ((char *)(v15)) + v17;
                *(uint64_u *)v18 = *(uint64_u *)v19;
                v20 = *(uint64_u *)(((char *)(v19)) + 96);
                if (v20 != 0) {
                    ((fn_t)v20)((v10 + 23 + v17) & 0xfffffffffffffff0, ((uint64_t)v16 + v17) & 0xfffffffffffffff0);
                }
                *(uint64_u *)(((char *)(v18)) + 88) = *(uint64_u *)(((char *)(v19)) + 88);
                *(uint64_u *)(((char *)(v18)) + 96) = v20;
                *(uint64_u *)(((char *)(v18)) + 104) = *(uint64_u *)(((char *)(v19)) + 104);
            continue_b15:
                v17 = v17 + 112;
            } while (v14 != v17);
            v3 = local_190;
            v4 = local_198;
            v21 = 0;
            do {
                v22 = *(uint64_u *)(((char *)(v15)) + v21 + 104);
                if (v22 != 0) {
                    ((fn_t)v22)(((uint64_t)v16 + v21) & 0xfffffffffffffff0);
                }
                v21 = v21 + 112;
            } while (v14 != v21);
        }
        v2 = (struct s_144c6a810_33 *)local_1a0;
        v23 = v2->f0x38_64;
        if (v23 != 0) {
            sub_144d9c130(v23);
        }
        v24 = local_188;
        v2->f0x38_64 = v10;
        v2->f0x30_32 = v24;
        v9 = v2->f0x34_32;
    }
    v2->f0x34_32 = v9 + 1;
    if (v10 == 0) {
        v25 = *(uint64_u *)&local_169[81];
    } else {
        v26 = (void *)(v10 + (uint64_t)(uint32_t)v9 * 112);
        *(uint64_u *)v26 = local_180;
        v27 = *(uint64_u *)&local_169[73];
        if (v27 != 0) {
            ((fn_t)v27)(((uint64_t)v26 + 23) & 0xfffffffffffffff0, v7);
        }
        *(uint64_u *)(((char *)(v26)) + 88) = *(uint64_u *)&local_169[65];
        *(uint64_u *)(((char *)(v26)) + 96) = v27;
        v25 = *(uint64_u *)&local_169[81];
        *(uint64_u *)(((char *)(v26)) + 104) = v25;
    }
    if (v25 != 0) {
        ((fn_t)v25)(v7);
    }
    v28 = *(uint64_u *)&local_101[81];
    if (v28 != 0) {
        ((fn_t)v28)(v4);
    }
    v29 = *(uint64_u *)&local_99[81];
    if (v29 != 0) {
        ((fn_t)v29)(v3);
    }
    return;
}
