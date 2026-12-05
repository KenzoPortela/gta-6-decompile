#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14546b330.h"
#include "unsorted/140ad6430.h"
#include "unsorted/140fdaec0.h"
#include "unsorted/141aa94c0.h"
#include "unsorted/141e07720.h"
#include "unsorted/142aa4720.h"
#include "unsorted/144d9a260.h"

void sub_14546b330(struct s_14546b330_0 *a1)
{
    int64_t rax;
    int64_t v1, v35;
    uint64_t v2, v7, v8, v9, v12, v16, v18, v19, v21, v26, v31, v32, v33, v36, v38;
    struct s_14546b330_32 *v3, *v13;
    uint8_t v4, v6, v14;
    uint16_t v5;
    void *v10, *v20, *v22, *v23, *v25, *v29, *v30;
    uint32_t v11, v15, v17, v28;
    int32_t v24, v34;
    struct s_14546b330_34 *v27;
    struct s_14546b330_33 *v37, *v39;
    uint32_t local_9c;
    uint8_t local_98[24];
    uint8_t local_78[20];

    *(uint8_t *)&local_98[23] = 0;
    *(uint32_u *)&local_98[16] = 0;
    *(uint128_t *)local_98 = 0;
    if ((int32_t)a1->f0xb78_32 < 1) {
        return;
    }
    v1 = 0;
    do {
        v2 = (uint64_t)a1 + (v1 << 3) + 2648;
        v3 = *(ptr_u *)v2;
        v4 = v3->f0x21b_8;
        if ((v4 & 2) == 0 || v3->f0x19c_32 != 5) goto continue_b3;
        v5 = v3->f0x40_16;
        if (v5 < 2) {
            v6 = v4;
            v3->f0x21b_8 = v6 & 0xfd;
        } else {
            v7 = 0;
            v8 = v5;
            v9 = 0;
            do {
                v10 = (void *)(v3->f0x38_64 + v7 * 144 + 108);
                for (;;) {
                    v11 = *(uint32_u *)v10;
                    v12 = sub_141aa9b50(v11);
                    if ((uint8_t)v12 != 0) break;
                    v7 = v7 + 1;
                    if (v7 >= (uint16_t)v8) {
                        if (((uint8_t)v9 & 1) != 0) goto continue_b3;
                        v13 = *(ptr_u *)v2;
                        v14 = v13->f0x21b_8;
                        v13->f0x21b_8 = v14 & 0xfd;
                        goto continue_b3;
                    }
                    v10 = v10 + 144;
                }
                local_9c = v11;
                if (v11 == 0) goto continue_b53;
                v15 = *(uint32_u *)&local_98[8];
                if (v15 != 0) {
                    v9 = *(uint64_u *)(*(uint64_u *)local_98 + ((uint64_t)(v11 % v15) << 3));
                    for (; v9 != 0; v9 = *(uint64_u *)(v9 + 32)) {
                        if (v11 != *(uint32_u *)v9) continue;
                        v16 = v9 + 12;
                        v17 = *(uint32_u *)v16;
                        v18 = v9 + 8;
                        if (v17 != *(uint32_u *)v18) {
                            v19 = v17;
                        } else {
                            sub_140fdaec0(v18, (v17 > 1 ? v17 >> 1 : 1) + v17);
                            v19 = *(uint32_u *)v16;
                        }
                        v20 = *(ptr_u *)(v9 + 16);
                        *(uint32_u *)v16 = v19 + 1;
                        *(uint64_u *)(v20 + ((uint64_t)(uint32_t)v19 << 3)) = *(uint64_u *)v2;
                        v21 = v9 + 24;
                        *(uint32_u *)v21 = *(uint32_u *)v21 + 1;
                        goto continue_b53;
                    }
                }
                v22 = (void *)sub_144d9c140(8, 8);
                *(uint64_u *)v22 = *(uint64_u *)v2;
                *(uint128_t *)local_78 = 0;
                sub_141e07720(local_78, 1);
                v23 = *(ptr_u *)&local_78[8];
                *(uint64_u *)v23 = *(uint64_u *)v22;
                *(uint32_u *)&local_78[4] = 1;
                *(uint32_u *)&local_78[16] = 1;
                sub_142aa6160(local_98, &local_9c, local_78);
                sub_144d9c130(v23);
                sub_144d9c130(v22);
                v9 = (uint64_t)local_78;
            continue_b53:
                v8 = v3->f0x40_16;
                v7 = v7 + 1;
                v9 = (v9 & 0xffffffffffffff00) | 1;
            } while (v7 < v8);
        }
    continue_b3:
        rax = (int32_t)a1->f0xb78_32;
        v1 = v1 + 1;
    } while (v1 < rax);
    v24 = *(uint32_u *)&local_98[8];
    v25 = *(ptr_u *)local_98;
    if (v24 > 0) {
        v26 = 0;
        for (;;) {
            v27 = *(ptr_u *)(v25 + (v26 << 3));
            if (v27 != NULL) {
                for (;;) {
                    *(uint128_t *)local_78 = 0;
                    v28 = v27->f0xc_32;
                    if (v28 == 0) {
                        v29 = NULL;
                    } else {
                        v30 = (void *)v27->f0x10_64;
                        sub_141e07720(local_78, v28);
                        v29 = *(ptr_u *)&local_78[8];
                        memcpy(v29, v30, (uint64_t)v28 << 3);
                        if (v28 == v27->f0x18_32) {
                            v31 = 0;
                            do {
                                v32 = v31 + 1;
                                v33 = *(uint64_u *)(v29 + (v31 << 3)) + 539;
                                *(uint8_t *)v33 = *(uint8_t *)v33 & 0xfd;
                                v31 = v32;
                            } while (v28 != v31);
                        }
                    }
                    v27 = (struct s_14546b330_34 *)v27->f0x20_64;
                    if (v27 == NULL) {
                        v34 = v26 + 1;
                        if (v34 < v24) {
                            v35 = (int64_t)v34 + 1;
                            for (;;) {
                                v27 = *(ptr_u *)(v25 + (v35 << 3) - 8);
                                if (v27 != NULL) break;
                                if (v35 < (int64_t)(uint64_t)(uint32_t)v24) {
                                    v35 = v35 + 1;
                                } else {
                                    break;
                                }
                            }
                            v26 = v35 - 1;
                        }
                    }
                    if (v29 != NULL) {
                        sub_144d9c130(v29);
                    }
                    if (v27 == NULL) goto break_b5;
                }
            }
            v26 = v26 + 1;
            if ((uint32_t)v24 == v26) break;
        }
    }
break_b5:
    if (v24 == 0) {
        if (v25 == NULL) {
            return;
        }
        sub_144d9c130(v25); return;
    }
    v36 = 0;
    do {
        v37 = *(ptr_u *)(v25 + (v36 << 3));
        if (v37 == NULL) goto continue_b8;
        do {
            v38 = v37->f0x10_64;
            v39 = (struct s_14546b330_33 *)v37->f0x20_64;
            v37->f0xc_32 = 0;
            if (v38 != 0) {
                sub_144d9c130(v38);
            }
            sub_144d9c130(v37);
            v37 = v39;
        } while (v37 != NULL);
    continue_b8:
        v36 = v36 + 1;
    } while (v36 < (uint32_t)v24);
    if (v25 != NULL) {
        sub_144d9c130(v25); return;
    }
    return;
}
