#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145402dc0.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/14087f9b0.h"
#include "unsorted/1436dd250.h"

void sub_145402dc0(struct s_145402dc0_0 *a1, struct s_14087fda0_2 *a2)
{
    int32_t v1, v6, v13, v16, v17;
    void *v2, *v10, *v18;
    uint64_t v3, v7, v8, v11, v15, v21;
    struct s_145402dc0_32 *v4;
    uint32_t v5, v9, v20, v22;
    struct s_145402dc0_33 *v12;
    uint8_t v14;
    int64_t v19;
    struct s_145402dc0_34 *v23;
    uint64_t local_60;
    uint64_t local_58;

    v1 = a1->f0x98_32;
    if (v1 >= 1) {
        v2 = (void *)a1->f0x90_64;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + (v3 << 3));
            if (v4 == NULL) goto continue_145402fab;
            local_58 = 0;
            local_60 = 0;
            v5 = 0;
            v6 = v1;
            v7 = 0;
            v8 = 0;
            do {
                v9 = v4->f0x24_32;
                if (v9 != 0) {
                    v10 = (void *)v4->f0x28_64;
                    v11 = 0;
                    for (;;) {
                        v12 = *(ptr_u *)(v10 + v11);
                        if ((int8_t)v12->f0x89_8 < 0) {
                            v5 = v5;
                        } else {
                            v13 = v12->f0x24_32;
                            if (v13 > 448081880) {
                                if (v13 > 1560546380) {
                                    if (v13 != 1560546381 && v13 != 1893105834) {
                                        v14 = 0;
                                        goto L_b9;
                                    }
                                } else if (v13 != 448081881 && v13 != 1436387135) {
                                    v14 = 0;
                                    goto L_b9;
                                }
                                v14 = v7;
                            } else if (v13 == 71653602) {
                                v14 = v8;
                            } else {
                                v14 = 0;
                            }
                        L_b9:
                            v15 = sub_14087fda0(a1, v12, a2, (void *)v4 + 8, (uint8_t)v5 & 1, v14 & 1);
                            if ((uint8_t)v15 != 0) {
                                v16 = v12->f0x24_32;
                                v5 = (v15 & 0xffffffffffffff00) | (((v12->f0xdf_8 & 8) >> 3) | (uint8_t)v5);
                                if (v16 < 1436387135) {
                                    if (v16 == 71653602) {
                                        v7 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | 1;
                                        local_60 = v7;
                                    } else if (v16 == 448081881) {
                                        v8 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | 1;
                                        local_58 = v8;
                                    }
                                } else if (v16 == 1436387135) {
                                    v8 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | 1;
                                    local_58 = v8;
                                } else if (v16 == 1560546381) {
                                    v8 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | 1;
                                    local_58 = v8;
                                } else if (v16 == 1893105834) {
                                    v8 = ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | 1;
                                    local_58 = v8;
                                }
                            } else {
                                sub_14087fd10(v12);
                                v5 = v5;
                            }
                        }
                        v11 = v11 + 8;
                        if ((uint64_t)v9 << 3 == v11) break;
                    }
                    v6 = a1->f0x98_32;
                }
                v4 = (struct s_145402dc0_32 *)v4->f0x38_64;
                if (v4 != NULL) continue;
                v17 = v3 + 1;
                if (v17 >= v6) continue;
                v18 = (void *)a1->f0x90_64;
                v19 = (int64_t)v17 + 1;
                for (;;) {
                    v4 = *(ptr_u *)(v18 + (v19 << 3) - 8);
                    if (v4 != NULL) break;
                    if (v19 < v6) {
                        v19 = v19 + 1;
                    } else {
                        break;
                    }
                }
                v3 = v19 - 1;
            } while (v4 != NULL);
            break;
        continue_145402fab:
            v3 = v3 + 1;
        } while ((uint32_t)v1 != v3);
    }
    v20 = a1->f0xe14_32;
    if (v20 == 0) {
        return;
    }
    v21 = 0;
    v22 = v20;
    for (;;) {
        v23 = *(ptr_u *)(a1->f0xe18_64 + (v21 << 3));
        if (v23->f0x70_32 - 2 >= 5) {
            sub_1436dd660(v23, a2);
            v22 = a1->f0xe14_32;
        }
        v21 = v21 + 1;
        if (v21 >= v22) break;
    }
    return;
}
