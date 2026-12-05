#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142cbbef0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/144d9a260.h"

void sub_142cbbef0(uint64_t a1, struct s_142cbbef0_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v16, *v17, *v18, *v21, *v22;
    uint32_t v2, v11, v19;
    uint64_t v3, v5, v12, v13, v15, v20, v23;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x0_32;
    if (v2 != 0) {
        local_78 = (uint64_t)a2;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_70 = v3;
        do {
            v4 = v1 + 16;
            local_68 = (uint64_t)v1;
            local_60 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b23;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    local_58 = (uint64_t)v7;
                    local_50 = v5;
                    v12 = (uint64_t)v11 * 400 + (uint64_t)v9;
                    local_48 = v12;
                    do {
                        v13 = 0;
                        do {
                            v14 = v9 + v13;
                            if (sub_overflow_s8(0, *(uint8_t *)v14)) goto continue_b17;
                            *(uint8_t *)v14 = 128;
                            v15 = (uint64_t)v9 + 16 + v13 * 24;
                            v16 = (void *)(v15 + 16);
                            v17 = *(ptr_u *)v16;
                            v18 = (void *)(v15 + 12);
                            v19 = *(uint32_u *)v18;
                            if (v19 != 0) {
                                v20 = 0;
                                do {
                                    v21 = v17 + v20;
                                    *(uint32_u *)(v21 + 4) = 0;
                                    v22 = v21 + 8;
                                    v23 = *(uint64_u *)v22;
                                    if (v23 != 0) {
                                        sub_144d9c130(v23);
                                    }
                                    *(uint32_u *)v21 = 0;
                                    *(uint64_u *)v22 = 0;
                                    v20 = v20 + 56;
                                } while ((uint64_t)v19 * 56 != v20);
                                v17 = *(ptr_u *)v16;
                            }
                            *(uint32_u *)v18 = 0;
                            if (v17 != NULL) {
                                sub_144d9c130(v17);
                            }
                            *(uint32_u *)(v15 + 8) = 0;
                            *(uint64_u *)v16 = 0;
                        continue_b17:
                            v13 = v13 + 1;
                        } while (v13 != 16);
                        v9 = v9 + 400;
                    } while ((uint64_t)v9 != v12);
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)(v7 + 12) = 0;
                if (v9 != NULL) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v8 = 0;
            continue_b23:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
