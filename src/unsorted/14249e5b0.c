#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14249e5b0.h"
#include "unsorted/141cd9a70.h"
#include "unsorted/144d9a260.h"

void sub_14249e5b0(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v13, *v15, *v16, *v17, *v18, *v19, *v22, *v24, *v25, *v26,
        *v27, *v28, *v31, *v32, *v34;
    uint32_t v2, v11, v20, v29;
    uint64_t v3, v5, v12, v14, v21, v23, v30, v33, v35;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1476139d8;
    v2 = *(uint32_u *)&g_1476139d0;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_90 = v3;
        do {
            v4 = v1 + 16;
            local_98 = (uint64_t)v1;
            local_88 = (uint64_t)v4;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b35;
                *(uint8_t *)v6 = 128;
                v7 = v4 + v5 * 24;
                v8 = v7 + 16;
                v9 = *(ptr_u *)v8;
                v10 = v7 + 8;
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    local_70 = v5;
                    local_78 = (uint64_t)v7;
                    v12 = (uint64_t)v11 * 400 + (uint64_t)v9;
                    local_80 = v12;
                    do {
                        v13 = v9 + 16;
                        local_60 = (uint64_t)v9;
                        local_68 = (uint64_t)v13;
                        v14 = 0;
                        do {
                            v15 = v9 + v14;
                            if (sub_overflow_s8(0, *(uint8_t *)v15)) goto continue_b29;
                            *(uint8_t *)v15 = 128;
                            local_58 = v14;
                            v16 = v13 + v14 * 24;
                            v17 = v16 + 16;
                            v18 = *(ptr_u *)v17;
                            v19 = v16 + 8;
                            v20 = *(uint32_u *)v19;
                            if (v20 != 0) {
                                v21 = (uint64_t)v20 * 1424 + (uint64_t)v18;
                                local_50 = v21;
                                do {
                                    v22 = v18 + 16;
                                    local_48 = (uint64_t)v22;
                                    v23 = 0;
                                    do {
                                        v24 = v18 + v23;
                                        if (sub_overflow_s8(0, *(uint8_t *)v24)) goto continue_b23;
                                        *(uint8_t *)v24 = 128;
                                        v25 = v22 + v23 * 88;
                                        v26 = v25 + 80;
                                        v27 = *(ptr_u *)v26;
                                        v28 = v25 + 76;
                                        v29 = *(uint32_u *)v28;
                                        if (v29 != 0) {
                                            v30 = 0;
                                            do {
                                                v31 = v27 + v30;
                                                *(uint32_u *)(v31 + 28) = 0;
                                                v32 = v31 + 32;
                                                v33 = *(uint64_u *)v32;
                                                if (v33 != 0) {
                                                    sub_144d9c130(v33);
                                                }
                                                *(uint32_u *)(v31 + 24) = 0;
                                                *(uint64_u *)v32 = 0;
                                                *(uint32_u *)(v31 + 12) = 0;
                                                v34 = v31 + 16;
                                                v35 = *(uint64_u *)v34;
                                                if (v35 != 0) {
                                                    sub_144d9c130(v35);
                                                }
                                                *(uint32_u *)(v31 + 8) = 0;
                                                *(uint64_u *)v34 = 0;
                                                v30 = v30 + 56;
                                            } while ((uint64_t)v29 * 56 != v30);
                                            v27 = *(ptr_u *)v26;
                                        }
                                        *(uint32_u *)v28 = 0;
                                        if (v27 != NULL) {
                                            sub_144d9c130(v27);
                                        }
                                        *(uint32_u *)(v25 + 72) = 0;
                                        *(uint64_u *)v26 = 0;
                                    continue_b23:
                                        v23 = v23 + 1;
                                    } while (v23 != 16);
                                    v18 = v18 + 1424;
                                } while ((uint64_t)v18 != v21);
                                v18 = *(ptr_u *)v17;
                            }
                            *(uint32_u *)(v16 + 12) = 0;
                            if (v18 != NULL) {
                                sub_144d9c130(v18);
                            }
                            *(uint32_u *)v19 = 0;
                            *(uint64_u *)v17 = 0;
                        continue_b29:
                            v14 = v14 + 1;
                        } while (v14 != 16);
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
            continue_b35:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_1476139d8;
    }
    *(uint32_u *)&g_1476139d4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476139d0 = 0;
    *(uint64_u *)&g_1476139d8 = 0;
    return;
}
